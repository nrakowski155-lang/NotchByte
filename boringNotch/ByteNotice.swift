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
