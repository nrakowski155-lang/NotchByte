import Foundation
import Combine

enum NookModule: String, CaseIterable, Identifiable, Codable {
    case media, shortcuts, mirror, calendar, notes, tasks, timers, system
    var id: String { rawValue }
    var title: String {
        switch self {
        case .media: "Wiedergabe"
        case .system: "System"
        case .mirror: "Spiegel"
        case .calendar: "Kalender"
        case .notes: "Notizen"
        case .timers: "Timer"
        case .tasks: "Aufgaben"
        case .shortcuts: "Kurzbefehle"
        }
    }
    var symbol: String {
        switch self {
        case .media: "play.rectangle"
        case .system: "bolt.fill"
        case .mirror: "camera"
        case .calendar: "calendar"
        case .notes: "note.text"
        case .timers: "timer"
        case .tasks: "checklist"
        case .shortcuts: "square.stack.3d.up"
        }
    }
    var width: CGFloat { self == .media ? 310 : self == .mirror ? 180 : 240 }
}

@MainActor
final class NookModules: ObservableObject {
    @Published private(set) var order: [NookModule]
    @Published private(set) var enabled: Set<NookModule>
    @Published var focused: NookModule?
    private let preferences: UserDefaults
    var visible: [NookModule] { order.filter { enabled.contains($0) } }
    var displayed: [NookModule] {
        [active]
    }
    var active: NookModule {
        if let focused, enabled.contains(focused) { return focused }
        return visible.first ?? .media
    }
    func place(_ source: NookModule, before target: NookModule) {
        guard source != target, order.contains(source), order.contains(target) else { return }
        order.removeAll { $0 == source }
        order.insert(source, at: order.firstIndex(of: target)!)
        save()
    }
    init(preferences: UserDefaults = .standard) {
        self.preferences = preferences
        var seen = Set<NookModule>()
        let stored = preferences.stringArray(forKey: "nookModuleOrder") ?? []
        order = (stored.compactMap(NookModule.init(rawValue:)) + NookModule.allCases).filter { seen.insert($0).inserted }
        if let stored = preferences.stringArray(forKey: "nookEnabledModules") {
            enabled = Set(stored.compactMap(NookModule.init(rawValue:)))
            if !(preferences.stringArray(forKey: "nookModuleOrder") ?? []).contains("system") { enabled.insert(.system) }
            if enabled.isEmpty { enabled = [.media] }
        } else { enabled = [.media, .shortcuts, .mirror] }
    }
    func setEnabled(_ module: NookModule, _ value: Bool) {
        if value { enabled.insert(module) }
        else if enabled.count > 1 { enabled.remove(module); if focused == module { focused = nil } }
        save()
    }
    func move(_ module: NookModule, by offset: Int) {
        guard let index = order.firstIndex(of: module), order.indices.contains(index + offset) else { return }
        order.swapAt(index, index + offset); save()
    }
    private func save() {
        preferences.set(order.map(\.rawValue), forKey: "nookModuleOrder")
        preferences.set(enabled.map(\.rawValue), forKey: "nookEnabledModules")
    }
}
