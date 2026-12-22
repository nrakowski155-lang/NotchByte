import Accelerate
import CoreAudio
import AudioToolbox
import SwiftUI

// A single serial audio callback owns the analysis buffers.
final class BandMeter {
    static let edges = [30, 75, 185, 460, 1150, 2900, 7200, 18000]
    static let count = edges.count - 1
    static let hop = 512
    static let halfWindow = n / 2
    private static let n = 2048
    private let fft = try? vDSP.DiscreteFourierTransform(count: n, direction: .forward, transformType: .complexComplex, ofType: Float.self)
    private let window = vDSP.window(ofType: Float.self, usingSequence: .hanningNormalized, count: n, isHalfWindow: false)
    private var history = [Float](repeating: 0, count: n)
    private var input = [Float](repeating: 0, count: n)
    private let zero = [Float](repeating: 0, count: n)
    private var real = [Float](repeating: 0, count: n)
    private var imag = [Float](repeating: 0, count: n)
    private var cursor = 0
    private let cuts: [Int]

    init(rate: Double) {
        cuts = Self.edges.map { min(Self.n/2, Int(ceil(Double($0 * Self.n) / rate))) }
    }

    func append(_ sample: Float) -> [CGFloat]? {
        history[cursor] = sample
        cursor += 1
        guard cursor == Self.n else { return nil }
        // 75% overlap keeps transients at window boundaries audible to the meter.
        vDSP.multiply(history, window, result: &input)
        cursor = Self.n - Self.hop
        for i in 0..<cursor { history[i] = history[i + Self.hop] }
        guard let fft else { return nil }
        fft.transform(inputReal: input, inputImaginary: zero, outputReal: &real, outputImaginary: &imag)
        return (0..<Self.count).map { band in
            var power: Float = 0
            for i in cuts[band]..<cuts[band+1] {
                power += real[i]*real[i] + imag[i]*imag[i]
            }
            // Sum energy across each logarithmic band. Compensate the
            // normalized Hann window and gently lift quiet upper harmonics.
            let db = 10 * log10f(max(1e-12, power * 4 / Float(Self.n * Self.n)))
            let presence = Float(band) * 1.5 * min(1, max(0, (-db - 12) / 22))
            return CGFloat(max(0, min(1, (db + presence + 62) / 62)))
        }
    }
}

struct SpectrumEnvelope {
    private(set) var levels = [CGFloat](repeating: 0, count: BandMeter.count)

    mutating func update(_ targets: [CGFloat], elapsed: Double) {
        for i in levels.indices {
            let delta = targets[i] - levels[i]
            let time = delta > 0 ? 0.013 : 0.175
            levels[i] += delta * CGFloat(1 - exp(-elapsed / time))
            if levels[i] < 0.005 { levels[i] = 0 }
        }
    }

    // Subtract the time already spent collecting the window and animating the rise.
    static func delay(latency: Double, age: Double) -> Double {
        max(0, min(0.35, latency) - max(0, age) - 0.028)
    }
}

private enum OutputTiming {
    static func latency() -> Double {
        func read<T>(_ object: AudioObjectID, _ selector: AudioObjectPropertySelector,
                     _ scope: AudioObjectPropertyScope, _ fallback: T) -> T {
            var address = AudioObjectPropertyAddress(mSelector: selector, mScope: scope, mElement: 0)
            var size = UInt32(MemoryLayout<T>.size)
            var result = fallback
            let status = withUnsafeMutableBytes(of: &result) { buffer in
                AudioObjectGetPropertyData(object, &address, 0, nil, &size, buffer.baseAddress!)
            }
            return status == noErr ? result : fallback
        }
        let global = kAudioObjectPropertyScopeGlobal
        let device = read(AudioObjectID(kAudioObjectSystemObject), kAudioHardwarePropertyDefaultOutputDevice, global, UInt32(0))
        guard device != 0 else { return 0 }
        let rate = read(device, kAudioDevicePropertyNominalSampleRate, global, 0.0)
        guard rate > 0 else { return 0 }
        let frames = read(device, kAudioDevicePropertyLatency, kAudioObjectPropertyScopeOutput, UInt32(0))
        return Double(frames) / rate
    }
}

@available(macOS 14.2, *)
private final class OutputTap {
    private var tap: AudioObjectID = 0
    private var device: AudioObjectID = 0
    private var proc: AudioDeviceIOProcID?
    private let queue = DispatchQueue(label: "app.notchbyte.spectrum")
    func start(_ emit: @escaping @Sendable ([CGFloat], Double, Double) -> Void) -> Bool {
        let description = CATapDescription(stereoGlobalTapButExcludeProcesses: [])
        description.name = "NotchByte"
        description.isPrivate = true
        description.muteBehavior = .unmuted
        guard AudioHardwareCreateProcessTap(description, &tap) == noErr else { return false }
        let config: [String: Any] = [
            kAudioAggregateDeviceNameKey: "NotchByte",
            kAudioAggregateDeviceUIDKey: UUID().uuidString,
            kAudioAggregateDeviceIsPrivateKey: true,
            kAudioAggregateDeviceTapAutoStartKey: true,
            kAudioAggregateDeviceTapListKey: [[kAudioSubTapUIDKey: description.uuid.uuidString,
                                              kAudioSubTapDriftCompensationKey: true]]
        ]
        guard AudioHardwareCreateAggregateDevice(config as CFDictionary, &device) == noErr else { return false }
        var format = AudioStreamBasicDescription()
        var bytes = UInt32(MemoryLayout.size(ofValue: format))
        var address = AudioObjectPropertyAddress(mSelector: kAudioTapPropertyFormat, mScope: kAudioObjectPropertyScopeGlobal, mElement: 0)
        guard AudioObjectGetPropertyData(tap, &address, 0, nil, &bytes, &format) == noErr,
              format.mSampleRate > 0, format.mBitsPerChannel == 32,
              format.mFormatFlags & kAudioFormatFlagIsFloat != 0 else { return false }
        let left = BandMeter(rate: format.mSampleRate)
        let right = BandMeter(rate: format.mSampleRate)
        let rate = format.mSampleRate
        let result = AudioDeviceCreateIOProcIDWithBlock(&proc, device, queue) { _, input, stamp, _, _ in
            let buffers = UnsafeMutableAudioBufferListPointer(UnsafeMutablePointer(mutating: input))
            guard let first = buffers.first, let data = first.mData else { return }
            let stride = max(1, Int(first.mNumberChannels))
            let samples = data.assumingMemoryBound(to: Float.self)
            let second = buffers.count > 1 && buffers[1].mDataByteSize >= first.mDataByteSize
                ? buffers[1].mData?.assumingMemoryBound(to: Float.self) : nil
            for i in 0..<(Int(first.mDataByteSize)/4/stride) {
                let l = left.append(samples[i*stride])
                let r = right.append(second?[i] ?? samples[i*stride + min(1, stride-1)])
                if let l, let r {
                    let step = Double(BandMeter.hop) / rate
                    let windowAge = Double(BandMeter.halfWindow) / rate
                    let center = stamp.pointee.mFlags.contains(.hostTimeValid)
                        ? Double(AudioConvertHostTimeToNanos(stamp.pointee.mHostTime)) * 1e-9 + Double(i + 1) / rate - windowAge
                        : ProcessInfo.processInfo.systemUptime - windowAge
                    emit(zip(l,r).map { max($0,$1) }, center, step)
                }
            }
        }
        return result == noErr && AudioDeviceStart(device, proc) == noErr
    }
    deinit {
        if let proc {
            AudioDeviceStop(device, proc)
            AudioDeviceDestroyIOProcID(device, proc)
        }
        if device != 0 { AudioHardwareDestroyAggregateDevice(device) }
        if tap != 0 { AudioHardwareDestroyProcessTap(tap) }
    }
}

@MainActor
final class ByteSpectrum: ObservableObject {
    static let shared = ByteSpectrum()
    static let silence = [CGFloat](repeating: 0, count: BandMeter.count)
    @Published private(set) var bands = silence
    private var tap: AnyObject?
    private var clients = Set<UUID>()
    private var generation = UUID()
    private var stopTask: Task<Void, Never>?
    private var envelope = SpectrumEnvelope()
    private var latency = 0.0
    private var offset = 0.0
    private var centerTime = 0.0
    private var reported = -Double.infinity
    static let diagnostic = ProcessInfo.processInfo.environment["NOTCHBYTE_DIAGNOSTICS"] == "1"
    func requestOutputAccess() async -> Bool {
        if tap != nil { return true }
        guard #available(macOS 14.2, *) else { return false }
        return await Task.detached {
            let probe = OutputTap()
            return probe.start { _,_,_ in }
        }.value
    }

    func rendered() {
        guard Self.diagnostic, centerTime > reported else { return }
        reported = centerTime
        let elapsed = ProcessInfo.processInfo.systemUptime - centerTime
        FileHandle.standardError.write(Data("NBFRAME \(latency) \(elapsed) \(bands.max() ?? 0)\n".utf8))
    }
    private var lastFrame = -Double.infinity
    private var lastCenter = -Double.infinity
    private var watchdog: Task<Void, Never>?

    func listen(_ id: UUID, active: Bool) {
        if !active {
            guard clients.remove(id) != nil, clients.isEmpty else { return }
            stopTask = Task {
                try? await Task.sleep(for: .milliseconds(300))
                guard !Task.isCancelled, clients.isEmpty else { return }
                generation = UUID()
                watchdog?.cancel()
                tap = nil
                envelope = SpectrumEnvelope()
                bands = Self.silence
            }
            return
        }
        clients.insert(id)
        stopTask?.cancel()
        guard tap == nil, #available(macOS 14.2, *) else { return }
        let capture = OutputTap()
        let token = generation
        latency = OutputTiming.latency()
        offset = UserDefaults.standard.double(forKey:"byteAudioOffset") / 1000
        if capture.start({ [weak self] levels, center, step in
            Task { @MainActor in
                guard let self, self.generation == token else { return }
                let age = ProcessInfo.processInfo.systemUptime - center
                let wait = SpectrumEnvelope.delay(latency: self.latency + self.offset, age: age)
                if wait > 0 { try? await Task.sleep(for: .seconds(wait)) }
                guard self.generation == token, center > self.lastCenter else { return }
                self.lastCenter = center
                self.centerTime = center
                self.lastFrame = ProcessInfo.processInfo.systemUptime
                self.envelope.update(levels, elapsed: step)
                self.bands = self.envelope.levels
            }
        }) {
            tap = capture
            watchdog = Task {
                var nextCheck = ProcessInfo.processInfo.systemUptime + 2
                while !Task.isCancelled {
                    try? await Task.sleep(for: .milliseconds(50))
                    guard !Task.isCancelled else { return }
                    let now = ProcessInfo.processInfo.systemUptime
                    if now >= nextCheck {
                        latency = OutputTiming.latency()
                        offset = UserDefaults.standard.double(forKey:"byteAudioOffset") / 1000
                        nextCheck = now + 2
                    }
                    if now - lastFrame > 0.10 && bands != Self.silence {
                        envelope.update(Self.silence, elapsed: 0.05)
                        bands = envelope.levels
                    }
                }
            }
        }
    }
}

struct ByteWave: View {
    let playing: Bool
    var width: CGFloat = 38
    var tint: Color = .white
    @State private var id = UUID()
    @ObservedObject private var meter = ByteSpectrum.shared
    @AppStorage("byteSetupComplete") private var setupComplete = false
    @AppStorage("byteSpectrum") private var enabled = true
    @Environment(\.displayScale) private var scale
    @Environment(\.accessibilityReduceMotion) private var reduceMotion

    var body: some View {
        let live = playing && enabled && setupComplete
        let count = CGFloat(BandMeter.count)
        let pixels = max(count, (width * scale).rounded())
        let bar = max(1, (pixels / (count * 1.55)).rounded(.down))
        let pitch = (pixels - bar) / (count - 1)
        ZStack(alignment: .leading) {
            ForEach(0..<BandMeter.count, id: \.self) { i in
                let h = live ? meter.bands[i] * min(19 - bar / scale, width / 2) : 0
                Capsule().fill(tint.opacity(0.94))
                    .frame(width: bar / scale, height: bar / scale + h)
                    .offset(x: (CGFloat(i) * pitch).rounded() / scale)
            }
        }.frame(width: width, height: 19, alignment: .leading)
            .animation(reduceMotion ? nil : .spring(response: 0.125, dampingFraction: 0.92, blendDuration: 0.04), value: meter.bands)
            .onChange(of: live, initial: true) { _, on in meter.listen(id, active: on) }
            .onChange(of: meter.bands) { if live && ByteSpectrum.diagnostic { meter.rendered() } }
            .onDisappear { meter.listen(id, active: false) }
            .accessibilityHidden(true).allowsHitTesting(false)
    }
}
