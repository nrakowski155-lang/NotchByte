import Foundation

@main
struct NowPlayingChecks {
    static func main() throws {
        let json = #"{"type":"data","diff":false,"payload":{"bundleIdentifier":"com.apple.WebKit.GPU","parentApplicationBundleIdentifier":"com.example.browser","playing":true,"title":"Browser video","uniqueIdentifier":8442456,"elapsedTimeMicros":10000000,"durationMicros":120000000,"timestampEpochMicros":1000000000,"playbackRate":1}}"#
        var buffer = JSONLineBuffer()
        let bytes = Data((json + "\n").utf8)
        let incomplete = try buffer.append(bytes.prefix(31))
        precondition(incomplete.isEmpty)
        let lines = try buffer.append(bytes.dropFirst(31))
        precondition(lines.count == 1)
        let event = try JSONDecoder().decode(NowPlayingEnvelope.self, from: lines[0])
        precondition(!event.diff && event.payload.isActive)
        precondition(event.payload.uniqueIdentifier?.value == "8442456")
        precondition(event.payload.duration == 120)
        precondition(event.payload.position(at: Date(timeIntervalSince1970: 1005), receivedAt: .distantPast) == 15)
        precondition(event.payload.position(at: Date(timeIntervalSince1970: 2000), receivedAt: .distantPast) == 120)
        var paused = event.payload
        paused.playing = false
        precondition(paused.position(at: Date(timeIntervalSince1970: 2000), receivedAt: .distantPast) == 10)
        var accelerated = event.payload
        accelerated.playbackRate = 2
        precondition(accelerated.position(at: Date(timeIntervalSince1970: 1005), receivedAt: .distantPast) == 20)
        var missingStamp = event.payload
        missingStamp.timestampEpochMicros = nil
        precondition(missingStamp.position(at: Date(timeIntervalSince1970: 1005), receivedAt: Date(timeIntervalSince1970: 1000)) == 15)
        let empty = try JSONDecoder().decode(NowPlayingEnvelope.self, from: Data(#"{"type":"data","diff":false,"payload":{}}"#.utf8))
        precondition(!empty.payload.isActive && empty.payload.duration == 0)
        let stringID = try JSONDecoder().decode(NowPlayingPayload.self, from: Data(#"{"uniqueIdentifier":"podcast-42","elapsedTimeMicros":-5}"#.utf8))
        precondition(stringID.uniqueIdentifier?.value == "podcast-42")
        precondition(stringID.position(at: .now, receivedAt: .now) == 0)
        let multi = try buffer.append(Data((json + "\n" + json + "\n").utf8))
        precondition(multi.count == 2)
        do {
            _ = try buffer.append(Data(repeating: 65, count: JSONLineBuffer.limit + 1))
            preconditionFailure("Oversized frames must be rejected")
        } catch JSONLineBuffer.Failure.oversized { }
        print("NowPlaying: framing, empty state, browser IDs, pause, rate, missing timestamps, duration and buffer limits passed.")
    }
}
