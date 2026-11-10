import AppKit
import Combine
import IOKit.ps
import IOBluetooth
import CoreBluetooth
import Network

@MainActor final class SystemInfoModel: NSObject, ObservableObject, CBCentralManagerDelegate {
    @Published private(set) var battery = "Akku wird geprüft …"
    @Published private(set) var bluetooth = "Bluetooth nicht freigegeben"
    @Published private(set) var network = "Netzwerk wird geprüft …"
    @Published private(set) var bluetoothAllowed = false
    private var central: CBCentralManager?
    private let monitor = NWPathMonitor()
    private var ticker: AnyCancellable?
    override init() {
        super.init()
        refresh()
        ticker = Timer.publish(every: 30, on: .main, in: .common).autoconnect().sink { [weak self] _ in self?.refresh() }
        monitor.pathUpdateHandler = { [weak self] path in
            let label = path.status != .satisfied ? "Offline" : path.usesInterfaceType(.wifi) ? "WLAN verbunden" : path.usesInterfaceType(.wiredEthernet) ? "Ethernet verbunden" : "Netzwerk verbunden"
            Task { @MainActor [weak self] in self?.network = label }
        }
        monitor.start(queue: DispatchQueue(label: "com.notchbyte.network"))
    }
    func refresh() {
        if let info = IOPSCopyPowerSourcesInfo()?.takeRetainedValue(),
           let sources = IOPSCopyPowerSourcesList(info)?.takeRetainedValue() as? [CFTypeRef],
           let source = sources.first,
           let values = IOPSGetPowerSourceDescription(info, source)?.takeUnretainedValue() as? [String: Any] {
            let current = values[kIOPSCurrentCapacityKey] as? Int ?? 0
            let maximum = max(1, values[kIOPSMaxCapacityKey] as? Int ?? 100)
            let plugged = values[kIOPSPowerSourceStateKey] as? String == kIOPSACPowerValue
            let minutes = values[kIOPSTimeToEmptyKey] as? Int ?? 0
            battery = "Akku: \(current * 100 / maximum) % · " + (plugged ? "Netzbetrieb" : minutes > 0 ? "ca. \(minutes / 60):\(String(format: "%02d", minutes % 60)) h" : "Batteriebetrieb")
        } else { battery = "Netzbetrieb · kein Akku" }
        bluetoothAllowed = CBCentralManager.authorization == .allowedAlways
        guard bluetoothAllowed else {
            bluetooth = CBCentralManager.authorization == .notDetermined ? "Bluetooth verbinden" : "Bluetooth-Zugriff verweigert"
            return
        }
        // Paired-device inspection is local; no discovery scan or connection is started.
        let devices = (IOBluetoothDevice.pairedDevices() as? [IOBluetoothDevice] ?? []).filter { $0.isConnected() }
        bluetooth = devices.isEmpty ? "Bluetooth: keine verbundenen Geräte" : "Bluetooth: \(devices.count) · " + devices.compactMap(\.name).joined(separator: ", ")
    }
    func requestBluetooth() {
        if CBCentralManager.authorization == .notDetermined {
            central = CBCentralManager(delegate: self, queue: .main, options: [CBCentralManagerOptionShowPowerAlertKey: false])
        } else { open("bluetooth") }
    }
    nonisolated func centralManagerDidUpdateState(_ central: CBCentralManager) {
        Task { @MainActor [weak self] in self?.refresh() }
    }
    func stop() { monitor.cancel(); ticker?.cancel(); central = nil }
    func open(_ kind: String) {
        let pane = kind == "battery" ? "com.apple.preference.battery" : kind == "bluetooth" ? "com.apple.BluetoothSettings" : "com.apple.Network-Settings.extension"
        NSWorkspace.shared.open(URL(string: "x-apple.systempreferences:\(pane)")!)
    }
}
