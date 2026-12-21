import AppKit
import Combine
import Foundation

struct MatrixAgentEvent: Decodable, Identifiable, Equatable, Sendable {
    let source: String
    let session: String
    let event: String
    let project: String
    let timestamp: Date

    var id: String { "\(source):\(session)" }
    var needsApproval: Bool { event == "PermissionRequest" }
    var working: Bool {
        ["UserPromptSubmit", "PreToolUse", "PostToolUse", "PostToolUseFailure", "PermissionDenied"].contains(event)
    }
    var status: String {
        if working { return "Arbeitet" }
        switch event {
        case "PermissionRequest": return "Freigabe nötig"
        case "SessionStart": return "Bereit"
        case "Stop": return "Fertig"
        case "StopFailure": return "Fehler"
        case "Interrupt": return "Unterbrochen"
        case "SessionEnd": return "Beendet"
        default: return "Inaktiv"
        }
    }

    var symbol: String {
        if working { return "ellipsis" }
        switch event {
        case "PermissionRequest": return "hand.raised.fill"
        case "Stop": return "checkmark"
        case "StopFailure": return "exclamationmark.triangle.fill"
        case "Interrupt": return "pause.fill"
        default: return "terminal"
        }
    }

    func priority(at now: Date) -> Int {
        let age = now.timeIntervalSince(timestamp)
        if needsApproval && age < 3600 { return 3 }
        if ["Stop", "StopFailure", "Interrupt"].contains(event), age < 15 { return 2 }
        if working && age < 3600 { return 1 }
        return 0
    }

    static func live(_ sessions:[Self], desktop:[Self], now:Date) -> [Self] {
        var items = sessions.filter { ($0.working || $0.needsApproval) && $0.priority(at:now) > 0 }
        let sources = Set(items.map { $0.source.lowercased() })
        items += desktop.filter { $0.working && !sources.contains($0.source.lowercased()) }
        return items.sorted {
            if $0.needsApproval != $1.needsApproval { return $0.needsApproval }
            if $0.timestamp != $1.timestamp { return $0.timestamp > $1.timestamp }
            return $0.id < $1.id
        }
    }

    @MainActor var client: NSRunningApplication? {
        if session.hasPrefix("app:") {
            return NSRunningApplication.runningApplications(withBundleIdentifier:String(session.dropFirst(4))).first
        }
        guard let bundle = ["Codex": "com.openai.codex", "Claude Code": "com.anthropic.claudefordesktop",
                            "Cursor": "com.todesktop.230313mzl4w4u92"][source] else { return nil }
        return NSRunningApplication.runningApplications(withBundleIdentifier: bundle).first
    }
}

// Read only lifecycle fields from local Codex rollouts. This also covers a
// desktop turn already in progress when the hook configuration was installed.
private struct CodexRollout {
    private struct Entry: Decodable {
        let timestamp: String
        let type: String
        let payload: Payload
        struct Payload: Decodable {
            let id: String?
            let cwd: String?
            let type: String?
        }
    }

    private var offset: UInt64 = 0
    private var session: String?
    private var project = ""
    private(set) var activity: MatrixAgentEvent?

    mutating func update(from file: URL, size: UInt64) throws {
        if size < offset { self = CodexRollout() }
        guard size != offset else { return }
        let handle = try FileHandle(forReadingFrom: file)
        defer { try? handle.close() }
        try handle.seek(toOffset: offset)
        var buffer = Data()
        let decoder = JSONDecoder()
        let format = ISO8601DateFormatter()
        format.formatOptions = [.withInternetDateTime, .withFractionalSeconds]
        while let chunk = try handle.read(upToCount: 131072), !chunk.isEmpty {
            buffer.append(chunk)
            var start = buffer.startIndex
            while let end = buffer[start...].firstIndex(of: 10) {
                let line = buffer[start..<end]
                start = end + 1
                let prefix = String(decoding: line.prefix(230), as: UTF8.self)
                guard prefix.contains("session_meta") || prefix.contains("task_started")
                        || prefix.contains("task_complete") || prefix.contains("turn_aborted")
                        || prefix.contains("turn_failed"),
                      let entry = try? decoder.decode(Entry.self, from: line) else { continue }
                if entry.type == "session_meta" {
                    session = entry.payload.id
                    project = entry.payload.cwd.map { URL(fileURLWithPath: $0).lastPathComponent } ?? ""
                    continue
                }
                guard entry.type == "event_msg", let session,
                      let date = format.date(from: entry.timestamp) ?? ISO8601DateFormatter().date(from: entry.timestamp) else { continue }
                let event: String
                switch entry.payload.type {
                case "task_started": event = "UserPromptSubmit"
                case "task_complete": event = "Stop"
                case "turn_aborted": event = "Interrupt"
                case "turn_failed": event = "StopFailure"
                default: continue
                }
                activity = MatrixAgentEvent(source: "Codex", session: session, event: event,
                                            project: project, timestamp: date)
            }
            // Only commit complete lines. Codex may still be writing the next record.
            offset += UInt64(start - buffer.startIndex)
            buffer.removeSubrange(..<start)
        }
    }
}

actor AgentEventReader {
    private let hooksDirectory: URL
    private let rolloutsDirectory: URL
    private var rollouts: [URL: CodexRollout] = [:]
    private var lastDiscovery = Date.distantPast

    init(hooksDirectory: URL, rolloutsDirectory: URL) {
        self.hooksDirectory = hooksDirectory
        self.rolloutsDirectory = rolloutsDirectory
    }

    func read(at now: Date) -> [MatrixAgentEvent] {
        let cutoff = now.addingTimeInterval(-86400)
        let manager = FileManager.default
        let decoder = JSONDecoder()
        decoder.dateDecodingStrategy = .secondsSince1970
        let files = (try? manager.contentsOfDirectory(at: hooksDirectory, includingPropertiesForKeys: nil)) ?? []
        let hookEvents = files.compactMap { url -> MatrixAgentEvent? in
            guard url.pathExtension == "json", let data = try? Data(contentsOf: url) else { return nil }
            return try? decoder.decode(MatrixAgentEvent.self, from: data)
        }

        if now.timeIntervalSince(lastDiscovery) >= 5 {
            lastDiscovery = now
            let keys: Set<URLResourceKey> = [.contentModificationDateKey, .isRegularFileKey, .isSymbolicLinkKey]
            var recent: [URL: CodexRollout] = [:]
            if let files = manager.enumerator(at: rolloutsDirectory, includingPropertiesForKeys: Array(keys),
                                              options: [.skipsHiddenFiles]) {
                for case let file as URL in files where file.pathExtension == "jsonl" {
                    guard let info = try? file.resourceValues(forKeys: keys),
                          info.isRegularFile == true, info.isSymbolicLink != true,
                          (info.contentModificationDate ?? .distantPast) > cutoff else { continue }
                    recent[file] = rollouts[file] ?? CodexRollout()
                }
            }
            rollouts = recent
        }

        var sessions: [String: MatrixAgentEvent] = [:]
        for file in rollouts.keys {
            guard let size = (try? manager.attributesOfItem(atPath: file.path)[.size]) as? NSNumber else { continue }
            try? rollouts[file]?.update(from: file, size: size.uint64Value)
            if let event = rollouts[file]?.activity { sessions[event.id] = event }
        }
        for event in hookEvents where event.timestamp >= (sessions[event.id]?.timestamp ?? .distantPast) {
            sessions[event.id] = event
        }
        return sessions.values.filter { $0.timestamp > cutoff && $0.timestamp <= now.addingTimeInterval(5) }.map { event in
            if (event.working || event.needsApproval) && event.priority(at: now) == 0 {
                return MatrixAgentEvent(source: event.source, session: event.session, event: "Inactive",
                                        project: event.project, timestamp: event.timestamp)
            }
            return event
        }.sorted {
            let left = $0.priority(at: now), right = $1.priority(at: now)
            if left != right { return left > right }
            return $0.timestamp > $1.timestamp
        }
    }
}

@MainActor
final class MatrixAgentMonitor: ObservableObject {
    static let shared = MatrixAgentMonitor()
    var desktopEvents = [MatrixAgentEvent]()
    @Published private(set) var history: [MatrixAgentEvent] = []
    @Published private(set) var events: [MatrixAgentEvent] = []
    @Published private(set) var activity: MatrixAgentEvent?
    @Published private(set) var activeCount = 0

    private init() {
        let support = FileManager.default.urls(for: .applicationSupportDirectory, in: .userDomainMask)[0]
        let home = getpwuid(getuid()).map { URL(fileURLWithPath: String(cString: $0.pointee.pw_dir)) }
            ?? FileManager.default.homeDirectoryForCurrentUser
        let reader = AgentEventReader(
            hooksDirectory: support.appendingPathComponent("NotchByte/AgentEvents"),
            rolloutsDirectory: home.appendingPathComponent(".codex/sessions")
        )
        Task {
            while !Task.isCancelled {
                let now = Date()
                let enabled = UserDefaults.standard.object(forKey: "byteAgents") as? Bool ?? true
                let recent = enabled ? await reader.read(at: now) : []
                let live = enabled ? MatrixAgentEvent.live(recent,desktop:desktopEvents,now:now) : []
                let log = UserDefaults.standard.bool(forKey:"byteAgentLogs")
                    ? MatrixAgentEvent.journal(history,live:live) : []
                if history != log { history = log }
                if events != live { events = live }
                if activity != live.first { activity = live.first }
                if activeCount != live.count { activeCount = live.count }
                try? await Task.sleep(for: .seconds(1))
            }
        }
    }
}

extension MatrixAgentEvent {
    static func journal(_ previous:[Self], live:[Self]) -> [Self] {
        let ids = Set(live.map(\.id))
        let retained = previous.filter { ids.contains($0.id) }
        let fresh = live.filter { entry in
            guard let last = retained.first(where:{ $0.id == entry.id }) else { return true }
            return entry.event != last.event || (entry.timestamp != last.timestamp && entry.event != "UserPromptSubmit")
        }
        return Array((fresh + retained).prefix(40))
    }
}
