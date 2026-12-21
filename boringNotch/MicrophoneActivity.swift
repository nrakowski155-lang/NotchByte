import AppKit
import Combine
import CoreAudio

// Observe input stream activity, without opening a recording stream.
enum AudioInputActivity {
    static func runningProcesses() -> Set<pid_t> {
        let objects = ids(kAudioHardwarePropertyProcessObjectList,on:AudioObjectID(kAudioObjectSystemObject))
        var result = Set<pid_t>()
        for object in objects {
            guard property(kAudioProcessPropertyIsRunningInput, on: object) == 1,
                  let pid = property(kAudioProcessPropertyPID, on: object), pid > 0 else { continue }
            // MediaRemoteUIService can keep the running flag without any input device.
            let devices = ids(kAudioProcessPropertyDevices,on:object,scope:kAudioObjectPropertyScopeInput)
            guard devices.contains(where: isMicrophoneInUse) else { continue }
            result.insert(pid_t(bitPattern: pid))
        }
        return result
    }

    static func hasInput(transport:UInt32?, running:Bool, activeStream:Bool) -> Bool {
        guard let transport, running, activeStream else { return false }
        return transport != kAudioDeviceTransportTypeVirtual && transport != kAudioDeviceTransportTypeAggregate
    }

    private static func isMicrophoneInUse(_ device:AudioObjectID) -> Bool {
        let streams = ids(kAudioDevicePropertyStreams,on:device,scope:kAudioObjectPropertyScopeInput)
        return hasInput(transport:property(kAudioDevicePropertyTransportType,on:device),
                        running:property(kAudioDevicePropertyDeviceIsRunningSomewhere,on:device) == 1,
                        activeStream:streams.contains { property(kAudioStreamPropertyIsActive,on:$0) == 1 })
    }

    private static func ids(_ selector:AudioObjectPropertySelector, on object:AudioObjectID,
                            scope:AudioObjectPropertyScope = kAudioObjectPropertyScopeGlobal) -> [AudioObjectID] {
        var address = AudioObjectPropertyAddress(mSelector:selector,mScope:scope,mElement:kAudioObjectPropertyElementMain)
        var size:UInt32 = 0
        guard AudioObjectGetPropertyDataSize(object,&address,0,nil,&size) == noErr, size > 0 else { return [] }
        let stride = MemoryLayout<AudioObjectID>.stride
        var values = [AudioObjectID](repeating:0,count:Int(size)/stride)
        guard AudioObjectGetPropertyData(object,&address,0,nil,&size,&values) == noErr else { return [] }
        return Array(values.prefix(Int(size)/stride))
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
        observer = Timer.publish(every: 0.3, on: .main, in: .common)
            .autoconnect()
            .prepend(Date())
            .receive(on: queue)
            .map { _ in AudioInputActivity.runningProcesses() }
            .receive(on: DispatchQueue.main)
            .map { pids in
                pids.filter { pid in
                    guard pid != getpid() else { return false }
                    let process = NSRunningApplication(processIdentifier:pid)
                    if let id = process?.bundleIdentifier, id.hasPrefix("app.notchbyte.") { return false }
                    return process?.executableURL?.path.hasPrefix(Bundle.main.bundlePath + "/") != true
                }
            }
            .removeDuplicates()
            .sink { [weak self] in self?.processes = $0 }
    }

    var active: Bool { !processes.isEmpty }

    var names: [String] {
        let found = processes.map { pid -> String in
            guard let process = NSRunningApplication(processIdentifier:pid) else { return "Prozess \(pid)" }
            if let path = process.executableURL?.path, let end = path.range(of:".app/") {
                let url = URL(fileURLWithPath:String(path[..<end.lowerBound])+".app")
                let name = url.deletingPathExtension().lastPathComponent
                if !name.isEmpty { return name }
            }
            for name in [process.localizedName,process.bundleIdentifier,process.executableURL?.lastPathComponent] {
                if let name, name.contains(where:{ $0.isLetter || $0.isNumber }) { return name }
            }
            return "Prozess \(pid)"
        }
        return Set(found).sorted()
    }

    var detail: String {
        names.isEmpty ? "Mikrofon aktiv" : "Mikrofon aktiv · " + names.joined(separator:", ")
    }

    func showInputSettings() {
        if let url = URL(string: "x-apple.systempreferences:com.apple.preference.sound?input") {
            NSWorkspace.shared.open(url)
        }
    }
}
