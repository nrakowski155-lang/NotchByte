import Foundation

struct DisplayChoice: Identifiable, Equatable {
    let id: String
    let name: String
}

/// Keep a disconnected preference intact so reconnecting restores the chosen display.
enum DisplaySelection {
    static func resolve(available: [String], selected: String, all: Bool) -> [String] {
        var seen = Set<String>()
        let displays = available.filter { seen.insert($0).inserted }
        if all { return displays }
        if selected != "primary", displays.contains(selected) { return [selected] }
        return Array(displays.prefix(1))
    }
}
