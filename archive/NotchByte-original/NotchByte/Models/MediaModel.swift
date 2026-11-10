import AppKit
import Combine

@MainActor
final class MediaModel: ObservableObject {
    enum Connection: Equatable { case starting, ready, failed }
    @Published private(set) var connection: Connection = .starting
    @Published private(set) var payload: NowPlayingPayload?
    @Published private(set) var artwork: NSImage?
    @Published private(set) var sourceName = "Jetzt läuft"
    @Published private(set) var sourceIcon: NSImage?
    @Published private(set) var isBusy = false
    @Published private(set) var error: String?
    private var process: Process?
    private var output: Pipe?
    private var errors: Pipe?
    private var buffer = JSONLineBuffer()
    private var session = UUID()
    private let artworkCache = ArtworkCache()
    private var receivedAt = Date()
    private var sourceURL: URL?
    var canOpenSource: Bool { sourceURL != nil }
    private var startupTimeout: Task<Void, Never>?
    private var watchdog: AnyCancellable?
    private var isPolling = false
    private var lastEvent = Date.distantPast

    init() {
        watchdog = Timer.publish(every: 3, on: .main, in: .common).autoconnect()
            .sink { [weak self] _ in self?.refreshIfQuiet() }
    }

    var hasContent: Bool { payload?.isActive == true }
    var isPlaying: Bool { payload?.playing == true }
    var title: String { payload?.title.flatMap { $0.isEmpty ? nil : $0 } ?? "Wiedergabe" }
    var subtitle: String {
        let artist = payload?.artist ?? ""
        return artist.isEmpty ? sourceName : artist
    }
    var duration: Double { payload?.duration ?? 0 }
    var canSeek: Bool { hasContent && duration > 0 && payload?.prohibitsSkip != true }
    var identity: String { payload?.identity ?? "idle" }
    func position(at date: Date = Date()) -> Double { payload?.position(at: date, receivedAt: receivedAt) ?? 0 }

    private var script: URL? {
        Bundle.main.url(forResource: "mediaremote-adapter", withExtension: "pl") ??
        Bundle.main.url(forResource: "mediaremote-adapter", withExtension: "pl", subdirectory: "Resources")
    }
    private var framework: URL? { Bundle.main.privateFrameworksURL?.appendingPathComponent("MediaRemoteAdapter.framework") }

    func start() {
        stop()
        connection = .starting
        lastEvent = Date()
        error = nil
        guard let script, let framework, FileManager.default.fileExists(atPath: framework.path) else {
            fail("Die Medienanbindung fehlt im App-Paket. Bitte die App neu bauen.")
            return
        }
        let token = session
        let process = Process()
        let output = Pipe()
        let errors = Pipe()
        process.executableURL = URL(fileURLWithPath: "/usr/bin/perl")
        process.arguments = [script.path, framework.path, "stream", "--no-diff", "--micros", "--allow-missing-title", "--debounce=80"]
        process.standardOutput = output
        process.standardError = errors
        self.process = process
        self.output = output
        self.errors = errors
        output.fileHandleForReading.readabilityHandler = { [weak self] handle in
            let data = handle.availableData
            guard !data.isEmpty else { return }
            Task { @MainActor in
                guard let self, self.session == token else { return }
                self.receive(data)
            }
        }
        // Drain diagnostics without logging media titles or accumulating unbounded output.
        errors.fileHandleForReading.readabilityHandler = { handle in _ = handle.availableData }
        process.terminationHandler = { [weak self] process in
            let status = process.terminationStatus
            Task { @MainActor in
                guard let self, self.session == token else { return }
                self.fail("Die Medienanbindung wurde beendet (\(status)). Du kannst sie erneut starten.")
            }
        }
        do {
            try process.run()
            startupTimeout = Task { [weak self] in
                try? await Task.sleep(for: .seconds(8))
                guard !Task.isCancelled, let self, self.session == token, self.connection == .starting else { return }
                self.fail("macOS antwortet gerade nicht auf die Medienabfrage. Bitte erneut versuchen.")
            }
        } catch { fail("Die Medienanbindung konnte nicht gestartet werden: \(error.localizedDescription)") }
    }

    func stop() {
        session = UUID()
        isBusy = false
        isPolling = false
        startupTimeout?.cancel()
        output?.fileHandleForReading.readabilityHandler = nil
        errors?.fileHandleForReading.readabilityHandler = nil
        process?.terminationHandler = nil
        if process?.isRunning == true { process?.terminate() }
        process = nil
        output = nil
        errors = nil
        buffer = JSONLineBuffer()
        payload = nil
        artwork = nil
        sourceIcon = nil
        sourceURL = nil
        sourceName = "Jetzt läuft"
    }

    private func fail(_ message: String) {
        stop()
        connection = .failed
        error = message
    }

    private func receive(_ data: Data) {
        do {
            for line in try buffer.append(data) {
                let event = try JSONDecoder().decode(NowPlayingEnvelope.self, from: line)
                guard event.type == "data", !event.diff else { continue }
                lastEvent = Date()
                apply(event.payload)
            }
        } catch {
            fail("Die Medienquelle hat ungültige Daten geliefert. Bitte die Verbindung neu starten.")
        }
    }

    private func apply(_ value: NowPlayingPayload) {
        startupTimeout?.cancel()
        connection = .ready
        let oldArtwork = payload?.artworkData
        let oldSource = payload?.parentApplicationBundleIdentifier ?? payload?.bundleIdentifier
        let oldIdentity = identity
        receivedAt = Date()
        payload = value.isActive ? value : nil
        if oldIdentity != identity {
            artwork = hasContent ? artworkCache.image(for: identity) : nil
        }
        if let encoded = payload?.artworkData,
           encoded != oldArtwork || oldIdentity != identity,
           let image = artworkCache.store(base64: encoded, key: identity) {
            artwork = image
        }
        if oldSource != (payload?.parentApplicationBundleIdentifier ?? payload?.bundleIdentifier) || !hasContent { updateSource() }
    }

    // Some browser helpers omit source-change notifications. A quiet-stream
    // watchdog reconciles with the same system source; no per-platform scraping.
    private func refreshIfQuiet(force: Bool = false) {
        guard connection != .failed, !isPolling, force || Date().timeIntervalSince(lastEvent) >= 3,
              let script, let framework else { return }
        isPolling = true
        let token = session
        let eventAtStart = lastEvent
        Task {
            let data = await Self.query(script: script, framework: framework)
            guard token == session else { return }
            isPolling = false
            guard lastEvent == eventAtStart, let data else { return }
            if String(data: data, encoding: .utf8)?.trimmingCharacters(in: .whitespacesAndNewlines) == "null" { apply(NowPlayingPayload()) }
            else if let value = try? JSONDecoder().decode(NowPlayingPayload.self, from: data) { apply(value) }
        }
    }

    private nonisolated static func query(script: URL, framework: URL) async -> Data? {
        let process = Process()
        let output = Pipe()
        process.executableURL = URL(fileURLWithPath: "/usr/bin/perl")
        process.arguments = [script.path, framework.path, "get", "--micros", "--allow-missing-title"]
        process.standardOutput = output
        process.standardError = FileHandle.nullDevice
        do {
            try process.run()
            let timeout = Task {
                try? await Task.sleep(for: .seconds(4))
                if !Task.isCancelled, process.isRunning { process.terminate() }
            }
            let data = output.fileHandleForReading.readDataToEndOfFile()
            process.waitUntilExit()
            timeout.cancel()
            guard process.terminationStatus == 0, data.count <= JSONLineBuffer.limit else { return nil }
            return data
        } catch { return nil }
    }

    private func updateSource() {
        let candidates = [payload?.parentApplicationBundleIdentifier, payload?.bundleIdentifier].compactMap { $0 }
        let url = candidates.compactMap { NSWorkspace.shared.urlForApplication(withBundleIdentifier: $0) }.first
        sourceURL = url
        sourceName = url.flatMap { Bundle(url: $0)?.object(forInfoDictionaryKey: "CFBundleDisplayName") as? String }
            ?? url?.deletingPathExtension().lastPathComponent ?? (hasContent ? "Medienwiedergabe" : "Jetzt läuft")
        sourceIcon = url.map { NSWorkspace.shared.icon(forFile: $0.path) }
    }

    func openSource() {
        guard let payload else { return }
        let ids = [payload.parentApplicationBundleIdentifier, payload.bundleIdentifier].compactMap { $0 }
        guard let url = ids.compactMap({ NSWorkspace.shared.urlForApplication(withBundleIdentifier: $0) }).first else { return }
        NSWorkspace.shared.openApplication(at: url, configuration: NSWorkspace.OpenConfiguration())
    }

    func toggle() { send(["send", "2"]) }
    func next() { send(["send", "4"]) }
    func previous() { send(["send", "5"]) }
    func seek(to value: Double, identity: String) {
        guard canSeek, identity == self.identity, value.isFinite else { return }
        let micros = Int64(min(duration, max(0, value)) * 1_000_000)
        send(["seek", String(micros)])
    }

    func dismissError() { error = nil }

    private func send(_ arguments: [String]) {
        guard hasContent, !isBusy, let script, let framework else { return }
        isBusy = true
        error = nil
        let token = session
        Task {
            let success = await Self.runCommand(script: script, framework: framework, arguments: arguments)
            guard token == session else { return }
            isBusy = false
            if !success { error = "Diese Aktion konnte nicht gesendet werden. Manche Quellen unterstützen nicht alle Steuerelemente." }
            else { refreshIfQuiet(force: true) }
        }
    }

    private nonisolated static func runCommand(script: URL, framework: URL, arguments: [String]) async -> Bool {
        await withCheckedContinuation { continuation in
            let process = Process()
            process.executableURL = URL(fileURLWithPath: "/usr/bin/perl")
            process.arguments = [script.path, framework.path] + arguments
            process.standardOutput = FileHandle.nullDevice
            process.standardError = FileHandle.nullDevice
            process.terminationHandler = { process in continuation.resume(returning: process.terminationStatus == 0) }
            do {
                try process.run()
                Task {
                    try? await Task.sleep(for: .seconds(4))
                    if process.isRunning { process.terminate() }
                }
            } catch {
                process.terminationHandler = nil
                continuation.resume(returning: false)
            }
        }
    }
}
