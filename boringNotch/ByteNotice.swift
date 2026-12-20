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
