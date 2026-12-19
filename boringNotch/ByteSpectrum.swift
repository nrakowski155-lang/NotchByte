import Accelerate
import CoreAudio
import SwiftUI

// A single serial audio callback owns the analysis buffers.
final class BandMeter {
    static let edges = [30, 65, 110, 180, 300, 490, 800, 1300, 2100, 3400, 5500, 9000, 18000]
    private static let n = 2048
    private let fft = try? vDSP.DiscreteFourierTransform(count: n, direction: .forward, transformType: .complexComplex, ofType: Float.self)
    private let window = vDSP.window(ofType: Float.self, usingSequence: .hanningNormalized, count: n, isHalfWindow: false)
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
        input[cursor] = sample * window[cursor]
        cursor += 1
        guard cursor == Self.n else { return nil }
        cursor = 0
        guard let fft else { return nil }
        fft.transform(inputReal: input, inputImaginary: zero, outputReal: &real, outputImaginary: &imag)
        return (0..<12).map { band in
            var power: Float = 0
            for i in cuts[band]..<cuts[band+1] {
                power = max(power, real[i]*real[i] + imag[i]*imag[i])
            }
            let db = 10 * log10f(max(1e-10, power)) - 20 * log10f(Float(Self.n)/4)
            return CGFloat(max(0, min(1, (db + 68)/64)))
        }
    }
}

@available(macOS 14.2, *)
private final class OutputTap {
    private var tap: AudioObjectID = 0
    private var device: AudioObjectID = 0
    private var proc: AudioDeviceIOProcID?
    private let queue = DispatchQueue(label: "app.notchbyte.spectrum")
    func start(_ emit: @escaping @Sendable ([CGFloat]) -> Void) -> Bool {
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
        let result = AudioDeviceCreateIOProcIDWithBlock(&proc, device, queue) { _, input, _, _, _ in
            let buffers = UnsafeMutableAudioBufferListPointer(UnsafeMutablePointer(mutating: input))
            guard let first = buffers.first, let data = first.mData else { return }
            let stride = max(1, Int(first.mNumberChannels))
            let samples = data.assumingMemoryBound(to: Float.self)
            let second = buffers.count > 1 && buffers[1].mDataByteSize >= first.mDataByteSize
                ? buffers[1].mData?.assumingMemoryBound(to: Float.self) : nil
            for i in 0..<(Int(first.mDataByteSize)/4/stride) {
                let l = left.append(samples[i*stride])
                let r = right.append(second?[i] ?? samples[i*stride + min(1, stride-1)])
                if let l, let r { emit(zip(l,r).map { max($0,$1) }) }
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
    static let silence = [CGFloat](repeating: 0, count: 12)
    @Published private(set) var bands = silence
    private var tap: AnyObject?
    private var clients = Set<UUID>()
    private var generation = UUID()
    private var stopTask: Task<Void, Never>?
    private var lastFrame = Date.distantPast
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
                bands = Self.silence
            }
            return
        }
        clients.insert(id)
        stopTask?.cancel()
        guard tap == nil, #available(macOS 14.2, *) else { return }
        let capture = OutputTap()
        let token = generation
        if capture.start({ [weak self] levels in
            Task { @MainActor in
                guard let self, self.generation == token else { return }
                self.lastFrame = Date()
                self.bands = levels
            }
        }) {
            tap = capture
            watchdog = Task {
                while !Task.isCancelled {
                    try? await Task.sleep(for: .milliseconds(250))
                    if !Task.isCancelled && Date().timeIntervalSince(lastFrame) > 0.25 && bands != Self.silence {
                        bands = Self.silence
                    }
                }
            }
        }
    }
}

struct ByteWave: View {
    let playing: Bool
    var width: CGFloat = 48
    @State private var id = UUID()
    @ObservedObject private var meter = ByteSpectrum.shared
    @AppStorage("byteSpectrum") private var enabled = true
    @Environment(\.accessibilityReduceMotion) private var reduceMotion

    var body: some View {
        let live = playing && enabled
        HStack(spacing: width/30) {
            ForEach(0..<12, id: \.self) { i in
                Capsule().fill(.white.opacity(0.82))
                    .frame(height: 2 + (live ? meter.bands[i] * min(17,width/2) : 0))
            }
        }.frame(width: width, height: 19)
            .animation(reduceMotion ? nil : .linear(duration: 0.065), value: meter.bands)
            .onChange(of: live, initial: true) { _, on in meter.listen(id, active: on) }
            .onDisappear { meter.listen(id, active: false) }
            .accessibilityHidden(true).allowsHitTesting(false)
    }
}
