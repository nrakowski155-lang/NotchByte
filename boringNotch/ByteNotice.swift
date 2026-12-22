import Foundation

struct ByteNotice {
    private(set) var seen: [String: Double]

    mutating func claim(id: String, start: Date, now: Date, minutes: Int) -> Bool {
        let delay = start.timeIntervalSince(now)
        guard minutes > 0, delay > 0, delay <= Double(minutes) * 60 else { return false }
        seen = seen.filter { $0.value > now.timeIntervalSince1970 }
        let key = id + "#" + String(start.timeIntervalSince1970)
        guard seen[key] == nil else { return false }
        seen[key] = start.timeIntervalSince1970
        return true
    }
}

struct ByteAlert: Equatable {
    let source: String
    let count: Int
    var preview = ""
    var isDemo = false
    var mail: Bool { ["mail","outlook","microsoft outlook","spark","airmail","thunderbird","gmail"].contains(source.lowercased()) }
    var label: String {
        if mail { return count == 1 ? "Neue E-Mail" : "\(count) neue E-Mails" }
        return count == 1 ? "Neuer Hinweis" : "\(count) neue Hinweise"
    }
}

struct BadgeChanges {
    private var last = [String:Int]()
    mutating func update(_ counts:[String:Int]) -> [ByteAlert] {
        defer { last = counts }
        return counts.keys.sorted().compactMap { name in
            guard let old = last[name], let count = counts[name], count > old else { return nil }
            return ByteAlert(source:name,count:count-old)
        }
    }
}

enum ByteRetention {
    static func expired(_ date:Date?, seconds:Int, now:Date) -> Bool {
        guard seconds > 0, let date else { return false }
        return now.timeIntervalSince(date) >= Double(seconds)
    }
}

protocol ByteTile: CaseIterable, RawRepresentable, Hashable where RawValue == String, AllCases == [Self] {
    var info: (key:String, title:String, icon:String, enabled:Bool) { get }
}

enum NotchSlot: String, ByteTile {
    case home, media, files, prompt, agents, apps, shortcuts, chat
    var info: (key:String, title:String, icon:String, enabled:Bool) {
        switch self {
        case .home: ("","Home","house.fill",true)
        case .media: ("byteMediaTab","Medien","waveform",true)
        case .files: ("boringShelf","Dateien","tray",true)
        case .prompt: ("bytePrompt","Prompter","text.alignleft",true)
        case .agents: ("byteAgents","Agenten","terminal",true)
        case .chat: ("byteChat","KI-Chat","sparkles",false)
        case .shortcuts: ("byteShortcuts","Kurzbefehle","square.stack.3d.up.fill",false)
        case .apps: ("byteApps","Apps","square.grid.2x2",true)
        }
    }
}

enum HomeTile: String, ByteTile {
    case music, activity, clock, calendar, files, reminders, notes

    var info: (key:String, title:String, icon:String, enabled:Bool) {
        switch self {
        case .music: ("homeMusic","Medien","music.note",true)
        case .activity: ("homeAgents","Agenten","terminal",true)
        case .clock: ("homeClock","Timer","timer",true)
        case .notes: ("homeNotes","Notiz","square.and.pencil",false)
        case .calendar: ("homeCalendar","Kalender","calendar",false)
        case .reminders: ("homeReminders","Aufgaben","checklist",false)
        case .files: ("homeShelf","Dateien","tray",true)
        }
    }

}

extension ByteTile {
    static func placing(_ tile:Self, in active:[Self], enabled:Bool, before:Self?) -> String {
        var list = active.filter { $0 != tile }
        if enabled { list.insert(tile,at:before.flatMap { list.firstIndex(of:$0) } ?? list.count) }
        return list.map(\.rawValue).joined(separator:",")
    }

    static func sorted(_ order: String) -> [Self] {
        var seen = Set<Self>()
        let saved = order.split(separator:",").compactMap { Self(rawValue:String($0)) }
        return (saved + allCases).filter { seen.insert($0).inserted }
    }
}

enum ByteCountdown {
    static func angle(_ remaining:Double) -> Double { 360 * min(1,max(0,remaining)) }
}

struct AppleShortcut: Identifiable, Equatable {
    let id:UUID
    let name:String

    static func parse(_ output:String) -> [Self] {
        var seen = Set<UUID>()
        return output.split(whereSeparator: { $0.isNewline }).compactMap { line in
            guard line.last == ")", let start = line.range(of:" (",options:.backwards),
                  let id = UUID(uuidString:String(line[start.upperBound..<line.index(before:line.endIndex)])),
                  !line[..<start.lowerBound].isEmpty, seen.insert(id).inserted else { return nil }
            return Self(id:id,name:String(line[..<start.lowerBound]))
        }
    }

    var runURL:URL? {
        var parts = URLComponents()
        parts.scheme = "shortcuts"
        parts.host = "run-shortcut"
        parts.queryItems = [URLQueryItem(name:"name",value:name)]
        parts.percentEncodedQuery = parts.percentEncodedQuery?.replacingOccurrences(of:"+",with:"%2B")
        return parts.url
    }
}
