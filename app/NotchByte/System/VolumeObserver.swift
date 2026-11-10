import CoreAudio
import Combine
import Foundation

/// Reads the current output's public CoreAudio properties. No event interception.
@MainActor final class VolumeObserver: ObservableObject {
    @Published private(set) var volume: Double?
    var onChange: ((Double) -> Void)?
    private var ticker: AnyCancellable?
    private var device: AudioDeviceID = 0

    init() {
        sample()
        ticker = Timer.publish(every: 0.2, on: .main, in: .common).autoconnect()
            .sink { [weak self] _ in self?.sample() }
    }
    private func sample() {
        var output: AudioDeviceID = 0
        var address = AudioObjectPropertyAddress(mSelector: kAudioHardwarePropertyDefaultOutputDevice,
            mScope: kAudioObjectPropertyScopeGlobal, mElement: kAudioObjectPropertyElementMain)
        var size = UInt32(MemoryLayout<AudioDeviceID>.size)
        guard AudioObjectGetPropertyData(AudioObjectID(kAudioObjectSystemObject), &address, 0, nil, &size, &output) == noErr,
              output != kAudioObjectUnknown else { volume = nil; return }
        address = AudioObjectPropertyAddress(mSelector: kAudioDevicePropertyVolumeScalar,
            mScope: kAudioDevicePropertyScopeOutput, mElement: kAudioObjectPropertyElementMain)
        var scalar: Float32 = 0
        size = UInt32(MemoryLayout<Float32>.size)
        if !AudioObjectHasProperty(output, &address) { address.mElement = 1 }
        guard AudioObjectHasProperty(output, &address),
              AudioObjectGetPropertyData(output, &address, 0, nil, &size, &scalar) == noErr else {
            volume = nil; device = output; return
        }
        let value = Double(scalar)
        if output == device, let old = volume, abs(old - value) > 0.005 { onChange?(value) }
        if volume != value || device != output { volume = value }
        device = output
    }
    func stop() { ticker?.cancel(); ticker = nil; onChange = nil }
}
