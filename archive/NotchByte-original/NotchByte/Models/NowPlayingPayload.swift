import Foundation

struct NowPlayingPayload: Decodable, Sendable {
    var bundleIdentifier: String?
    var parentApplicationBundleIdentifier: String?
    var title: String?
    var artist: String?
    var album: String?
    var playing: Bool?
    var durationMicros: Double?
    var elapsedTimeMicros: Double?
    var timestampEpochMicros: Double?
    var playbackRate: Double?
    var artworkData: String?
    var prohibitsSkip: Bool?
    var supportsFastForward15Seconds: Bool?
    var supportsRewind15Seconds: Bool?
    var uniqueIdentifier: RemoteIdentifier?
    var contentItemIdentifier: String?

    var isActive: Bool { !(bundleIdentifier ?? "").isEmpty }
    var duration: Double { max(0, (durationMicros ?? 0) / 1_000_000) }
    var identity: String {
        [bundleIdentifier, contentItemIdentifier ?? uniqueIdentifier?.value, title, artist].compactMap { $0 }.joined(separator: "|")
    }
    func position(at now: Date, receivedAt: Date) -> Double {
        let stamp = timestampEpochMicros.map { Date(timeIntervalSince1970: $0 / 1_000_000) } ?? receivedAt
        // A missing timestamp is anchored to receipt, never to the Unix epoch.
        let delta = playing == true ? max(0, now.timeIntervalSince(stamp)) * max(0, playbackRate ?? 1) : 0
        let value = max(0, (elapsedTimeMicros ?? 0) / 1_000_000 + delta)
        return duration > 0 ? min(duration, value) : value
    }
}

struct NowPlayingEnvelope: Decodable {
    let type: String
    let diff: Bool
    let payload: NowPlayingPayload
}

struct JSONLineBuffer {
    private var buffer = Data()
    static let limit = 16 * 1024 * 1024
    enum Failure: Error { case oversized }

    mutating func append(_ bytes: Data) throws -> [Data] {
        guard buffer.count + bytes.count <= Self.limit else { buffer.removeAll(); throw Failure.oversized }
        buffer.append(bytes)
        var lines: [Data] = []
        while let end = buffer.firstIndex(of: 10) {
            if end > buffer.startIndex { lines.append(Data(buffer[..<end])) }
            buffer.removeSubrange(...end)
        }
        return lines
    }
}

// MediaRemote uses both numeric and textual identifiers, depending on the player.
struct RemoteIdentifier: Decodable, Sendable {
    let value: String
    init(from decoder: Decoder) throws {
        let container = try decoder.singleValueContainer()
        if let text = try? container.decode(String.self) { value = text }
        else if let number = try? container.decode(Int64.self) { value = String(number) }
        else { value = String(try container.decode(Double.self)) }
    }
}
