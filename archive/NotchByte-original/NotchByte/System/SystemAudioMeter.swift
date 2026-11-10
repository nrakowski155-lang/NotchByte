import AppKit
import AVFoundation
import Combine
import CoreGraphics
import ScreenCaptureKit

@MainActor
protocol SystemAudioCaptureBackend: AnyObject {
    func start(receive: @escaping @Sendable ([Double]) -> Void,
               stopped: @escaping @Sendable (Error) -> Void) async throws
    func stop() async
}

/// Live system audio, processed in memory. Only audio samples are subscribed to.
@MainActor
final class SystemAudioMeter: ObservableObject {
    enum State: Equatable { case idle, requesting, waitingForPermission, starting, running, restartRequired, failed }
    @Published private(set) var levels = [Double](repeating: 0, count: 4)
    @Published private(set) var state: State = .idle
    @Published private(set) var error: String?
    var isRunning: Bool { state == .running }
    var isStarting: Bool { state == .starting || state == .requesting }
    var needsPermissionAction: Bool { state == .waitingForPermission || state == .restartRequired }
    private let preflight: @MainActor () -> Bool
    private let requestAccess: @MainActor () -> Bool
    private let makeBackend: @MainActor () -> any SystemAudioCaptureBackend
    private let preferences: UserDefaults
    private var backend: (any SystemAudioCaptureBackend)?
    private var subscriptions = Set<AnyCancellable>()
    private var session = UUID()
    @Published private(set) var enabled = false
    private var wasInSettings = false
    private var cleanup: Task<Void, Never>?
    private var decay: Timer?
    private var lastSample = Date.distantPast

    init(preflight: @escaping @MainActor () -> Bool = { CGPreflightScreenCaptureAccess() },
         requestAccess: @escaping @MainActor () -> Bool = {
             NSApp.activate(ignoringOtherApps: true)
             return CGRequestScreenCaptureAccess()
         },
         makeBackend: @escaping @MainActor () -> any SystemAudioCaptureBackend = { ScreenAudioCaptureBackend() },
         preferences: UserDefaults = .standard,
         observeChanges: Bool = true) {
        self.preflight = preflight
        self.requestAccess = requestAccess
        self.makeBackend = makeBackend
        self.preferences = preferences
        if observeChanges {
            NotificationCenter.default.publisher(for: NSApplication.didBecomeActiveNotification)
                .sink { [weak self] _ in self?.refreshPermission() }.store(in: &subscriptions)
            NSWorkspace.shared.notificationCenter.publisher(for: NSWorkspace.didActivateApplicationNotification)
                .sink { [weak self] notification in
                    guard let self, let app = notification.userInfo?[NSWorkspace.applicationUserInfoKey] as? NSRunningApplication else { return }
                    if app.bundleIdentifier == "com.apple.systempreferences" { self.wasInSettings = true }
                    else if self.wasInSettings { self.wasInSettings = false; self.refreshPermission() }
                }.store(in: &subscriptions)
            Timer.publish(every: 1, on: .main, in: .common).autoconnect()
                .sink { [weak self] _ in self?.refreshPermission() }.store(in: &subscriptions)
        }
    }

    /// Fresh installations enable live audio and request access once on first launch.
    /// A deliberate opt-out in Settings is preserved on future launches.
    func startOnLaunch() async {
        if preferences.object(forKey: "systemAudioEnabled") == nil {
            preferences.set(true, forKey: "systemAudioEnabled")
        }
        guard preferences.bool(forKey: "systemAudioEnabled") else { return }
        enabled = true
        await attemptStart(requestPermission: true)
    }

    func restoreIfEnabled() {
        guard preferences.bool(forKey: "systemAudioEnabled") else { return }
        enabled = true
        state = .waitingForPermission
        refreshPermission()
    }

    /// A deliberate click requests the macOS confirmation, rather than only displaying a hint.
    func start() async {
        guard !isStarting, !isRunning, state != .restartRequired else { return }
        enabled = true
        preferences.set(true, forKey: "systemAudioEnabled")
        await attemptStart(requestPermission: true)
    }

    /// Used on focus return and while waiting. Never repeatedly calls the permission-request API.
    func refreshPermission() {
        guard enabled, needsPermissionAction, !isStarting else { return }
        guard state != .restartRequired, preflight() else { return }
        let token = session
        Task {
            guard session == token, state == .waitingForPermission else { return }
            await attemptStart(requestPermission: false)
        }
    }

    private func attemptStart(requestPermission: Bool) async {
        guard enabled, !isStarting, !isRunning else { return }
        let token = session
        error = nil
        if !preflight() {
            // Only a deliberate first activation may ask macOS for access. Neither
            // polling nor returning from Settings may invoke a prompting API.
            var granted = false
            if requestPermission, !preferences.bool(forKey: "screenCaptureWasRequested") {
                state = .requesting
                preferences.set(true, forKey: "screenCaptureWasRequested")
                granted = requestAccess()
                guard token == session, enabled else { return }
            }
            guard granted || preflight() else {
                state = .waitingForPermission
                error = "Aktiviere NotchByte unter Bildschirm- & Systemaudioaufnahme. Die Freigabe wird automatisch geprüft. Ist der Schalter bereits an, starte NotchByte einmal neu."
                return
            }
        }
        state = .starting
        if let cleanup { await cleanup.value }
        guard token == session, enabled else { return }
        let capture = makeBackend()
        backend = capture
        do {
            try await capture.start(receive: { [weak self] values in
                Task { @MainActor in
                    guard let self, self.session == token, self.enabled else { return }
                    self.lastSample = Date()
                    self.levels = zip(self.levels, values).map { old, new in max(new, old * 0.72) }
                }
            }, stopped: { [weak self] error in
                Task { @MainActor in
                    guard let self, self.session == token else { return }
                    if (error as NSError).domain == SCStreamErrorDomain,
                       (error as NSError).code == SCStreamError.Code.userStopped.rawValue {
                        self.stop()
                    } else { self.captureFailed(error) }
                }
            })
            guard token == session, enabled else { await capture.stop(); return }
            state = .running
            error = nil
            startDecay()
        } catch {
            guard token == session, enabled else { await capture.stop(); return }
            captureFailed(error)
        }
    }

    private func captureFailed(_ failure: Error) {
        releaseCapture()
        let nsError = failure as NSError
        if nsError.domain == SCStreamErrorDomain && nsError.code == SCStreamError.Code.userDeclined.rawValue {
            // A rejected stream must not be retried by the next focus/timer event,
            // even when CoreGraphics still reports a cached grant.
            state = .restartRequired
            error = "macOS hat den Aufnahmestart nicht freigegeben. Prüfe den Schalter für NotchByte und starte die App anschließend neu."
        } else {
            state = .failed
            error = "Der Systemton konnte nicht gestartet werden: \(failure.localizedDescription)"
        }
    }

    private func startDecay() {
        decay?.invalidate()
        let timer = Timer(timeInterval: 0.05, repeats: true) { [weak self] _ in
            MainActor.assumeIsolated {
                guard let self, Date().timeIntervalSince(self.lastSample) > 0.12 else { return }
                self.levels = self.levels.map { $0 < 0.005 ? 0 : $0 * 0.65 }
            }
        }
        decay = timer
        RunLoop.main.add(timer, forMode: .common)
    }

    private func releaseCapture() {
        session = UUID() // Old starts and delegate callbacks cannot mutate the next session.
        let previous = backend
        backend = nil
        decay?.invalidate(); decay = nil
        levels = [Double](repeating: 0, count: 4)
        if let previous { cleanup = Task { await previous.stop() } }
    }

    func stop() {
        enabled = false
        preferences.set(false, forKey: "systemAudioEnabled")
        releaseCapture()
        state = .idle
        error = nil
    }

    /// App termination preserves the user's intent for an OS-requested restart.
    func shutdown() { enabled = false; releaseCapture(); state = .idle }

    func openPrivacySettings() {
        guard let url = URL(string: "x-apple.systempreferences:com.apple.preference.security?Privacy_ScreenCapture") else { return }
        wasInSettings = true
        NSWorkspace.shared.open(url)
    }

    func relaunch() {
        preferences.set(true, forKey: "systemAudioEnabled")
        let configuration = NSWorkspace.OpenConfiguration()
        configuration.createsNewApplicationInstance = true
        NSWorkspace.shared.openApplication(at: Bundle.main.bundleURL, configuration: configuration) { [weak self] _, failure in
            Task { @MainActor [weak self] in
                if let failure { self?.error = "Neustart fehlgeschlagen: \(failure.localizedDescription)" }
                else { NSApp.terminate(nil) }
            }
        }
    }
}

@MainActor
private final class ScreenAudioCaptureBackend: SystemAudioCaptureBackend {
    private var stream: SCStream?
    private var output: AudioMeterOutput?
    private var cancelled = false

    func start(receive: @escaping @Sendable ([Double]) -> Void,
               stopped: @escaping @Sendable (Error) -> Void) async throws {
        let content = try await SCShareableContent.excludingDesktopWindows(false, onScreenWindowsOnly: true)
        guard !cancelled else { throw CancellationError() }
        guard let display = content.displays.first else {
            throw NSError(domain: SCStreamErrorDomain, code: SCStreamError.Code.noDisplayList.rawValue,
                          userInfo: [NSLocalizedDescriptionKey: "Kein Bildschirm für die Systemaudioquelle verfügbar."])
        }
        let configuration = SCStreamConfiguration()
        configuration.width = 2; configuration.height = 2
        configuration.minimumFrameInterval = CMTime(seconds: 1, preferredTimescale: 1)
        configuration.capturesAudio = true
        configuration.excludesCurrentProcessAudio = true
        configuration.sampleRate = 48000; configuration.channelCount = 1
        let output = AudioMeterOutput(receive: receive)
        output.onStop = stopped
        let stream = SCStream(filter: SCContentFilter(display: display, excludingWindows: []), configuration: configuration, delegate: output)
        try stream.addStreamOutput(output, type: .audio, sampleHandlerQueue: DispatchQueue(label: "com.notchbyte.audio-meter"))
        self.output = output; self.stream = stream
        try await stream.startCapture()
        if cancelled { try? await stream.stopCapture(); throw CancellationError() }
    }
    func stop() async {
        cancelled = true
        let previous = stream
        stream = nil; output = nil
        if let previous { try? await previous.stopCapture() }
    }
}

private final class AudioMeterOutput: NSObject, SCStreamOutput, SCStreamDelegate, @unchecked Sendable {
    let receive: @Sendable ([Double]) -> Void
    var onStop: (@Sendable (Error) -> Void)?
    private var analyzer = AudioBandAnalyzer()
    private var lastPublish = 0.0
    init(receive: @escaping @Sendable ([Double]) -> Void) { self.receive = receive }

    func stream(_ stream: SCStream, didStopWithError error: Error) { onStop?(error) }

    func stream(_ stream: SCStream, didOutputSampleBuffer sampleBuffer: CMSampleBuffer, of type: SCStreamOutputType) {
        guard type == .audio, sampleBuffer.isValid,
              let description = sampleBuffer.formatDescription else { return }
        let format = AVAudioFormat(cmAudioFormatDescription: description)
        guard format.commonFormat == .pcmFormatFloat32,
              let pcm = AVAudioPCMBuffer(pcmFormat: format, frameCapacity: AVAudioFrameCount(sampleBuffer.numSamples)) else { return }
        pcm.frameLength = pcm.frameCapacity
        guard CMSampleBufferCopyPCMDataIntoAudioBufferList(sampleBuffer, at: 0, frameCount: Int32(pcm.frameLength), into: pcm.mutableAudioBufferList) == noErr,
              let samples = pcm.floatChannelData?[0], pcm.frameLength > 0 else { return }
        let values = analyzer.process(UnsafeBufferPointer(start: samples, count: Int(pcm.frameLength)), sampleRate: format.sampleRate)
        let now = ProcessInfo.processInfo.systemUptime
        guard now - lastPublish >= 1.0 / 30 else { return }
        lastPublish = now
        receive(values)
    }
}
