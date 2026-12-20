import AppKit
import Combine
import CoreAudio

// Observe input stream activity, without opening a recording stream.
enum AudioInputActivity {
    static func runningProcesses() -> Set<pid_t> {
        var address = AudioObjectPropertyAddress(
            mSelector: kAudioHardwarePropertyProcessObjectList,
            mScope: kAudioObjectPropertyScopeGlobal, mElement: kAudioObjectPropertyElementMain
        )
        let system = AudioObjectID(kAudioObjectSystemObject)
        var size: UInt32 = 0
        guard AudioObjectGetPropertyDataSize(system, &address, 0, nil, &size) == noErr, size > 0 else { return [] }
        var objects = [AudioObjectID](repeating: 0, count: Int(size) / MemoryLayout<AudioObjectID>.size)
        guard AudioObjectGetPropertyData(system, &address, 0, nil, &size, &objects) == noErr else { return [] }
        var result = Set<pid_t>()
        for object in objects {
            guard property(kAudioProcessPropertyIsRunningInput, on: object) == 1,
                  let pid = property(kAudioProcessPropertyPID, on: object), pid > 0 else { continue }
            result.insert(pid_t(bitPattern: pid))
        }
        return result
    }

    private static func property(_ selector: AudioObjectPropertySelector, on object: AudioObjectID) -> UInt32? {
        var address = AudioObjectPropertyAddress(
            mSelector: selector, mScope: kAudioObjectPropertyScopeGlobal, mElement: kAudioObjectPropertyElementMain
        )
        var size = UInt32(MemoryLayout<UInt32>.size)
        var value: UInt32 = 0
        guard AudioObjectGetPropertyData(object, &address, 0, nil, &size, &value) == noErr else { return nil }
        return value
    }
}

@MainActor
final class MicrophoneActivity: ObservableObject {
    static let shared = MicrophoneActivity()
    @Published private(set) var processes = Set<pid_t>()
    private var observer: AnyCancellable?

    private init() {
        let queue = DispatchQueue(label: "app.notchbyte.input", qos: .utility)
        observer = Timer.publish(every: 0.8, on: .main, in: .common)
            .autoconnect()
            .prepend(Date())
            .receive(on: queue)
            .map { _ in AudioInputActivity.runningProcesses() }
            .receive(on: DispatchQueue.main)
            .map { pids in PromptSpeech.usingMicrophone ? pids : pids.subtracting([getpid()]) }
            .removeDuplicates()
            .sink { [weak self] in self?.processes = $0 }
    }

    var active: Bool { !processes.isEmpty }

    var detail: String {
        let names = processes.compactMap { NSRunningApplication(processIdentifier: $0)?.localizedName }
        let inputApps = Set(names).sorted().joined(separator: ", ")
        return inputApps.isEmpty ? "Mikrofon aktiv" : "Mikrofon aktiv · \(inputApps)"
    }

    func showInputSettings() {
        if let url = URL(string: "x-apple.systempreferences:com.apple.preference.sound?input") {
            NSWorkspace.shared.open(url)
        }
    }
}
