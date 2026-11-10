import AppKit
import ScreenCaptureKit

@MainActor
private final class FakeCapture: SystemAudioCaptureBackend {
    var starts = 0
    var stops = 0
    var failure: Error?
    var hold = false
    var continuation: CheckedContinuation<Void, Error>?
    var stopped: (@Sendable (Error) -> Void)?
    func start(receive: @escaping @Sendable ([Double]) -> Void,
               stopped: @escaping @Sendable (Error) -> Void) async throws {
        starts += 1
        self.stopped = stopped
        if let failure { throw failure }
        if hold { try await withCheckedThrowingContinuation { continuation = $0 } }
    }
    func stop() async { stops += 1 }
}

@MainActor
private final class FakeAuthorization { var granted = false; var requests = 0 }

@main
struct AudioPermissionChecks {
    @MainActor static func main() async {
        let suite = "com.notchbyte.permission-tests.\(UUID())"
        let preferences = UserDefaults(suiteName: suite)!
        defer { preferences.removePersistentDomain(forName: suite) }
        let launchSuite = suite + ".first-run"
        let launchPreferences = UserDefaults(suiteName: launchSuite)!
        defer { launchPreferences.removePersistentDomain(forName: launchSuite) }
        let launchAuthorization = FakeAuthorization()
        let launchCapture = FakeCapture()
        func launchMeter() -> SystemAudioMeter {
            SystemAudioMeter(preflight: { launchAuthorization.granted }, requestAccess: { launchAuthorization.requests += 1; return false },
                             makeBackend: { launchCapture }, preferences: launchPreferences, observeChanges: false)
        }
        let firstLaunch = launchMeter()
        await firstLaunch.startOnLaunch()
        precondition(firstLaunch.enabled && launchAuthorization.requests == 1 && launchCapture.starts == 0, "Fresh installs request once and default to live audio")
        firstLaunch.shutdown()
        let secondLaunch = launchMeter()
        await secondLaunch.startOnLaunch()
        precondition(launchAuthorization.requests == 1 && secondLaunch.state == .waitingForPermission, "Relaunch cannot repeat a pending system request")
        secondLaunch.stop()
        let optedOut = launchMeter()
        await optedOut.startOnLaunch()
        precondition(!optedOut.enabled && launchAuthorization.requests == 1, "An explicit opt-out survives relaunch")
        launchPreferences.set(true, forKey: "systemAudioEnabled")
        launchAuthorization.granted = true
        let allowedLaunch = launchMeter()
        await allowedLaunch.startOnLaunch()
        precondition(allowedLaunch.isRunning && launchCapture.starts == 1 && launchAuthorization.requests == 1, "Granted launch starts live audio without a new request")
        allowedLaunch.shutdown()

        let authorization = FakeAuthorization()
        let fake = FakeCapture()
        fake.failure = NSError(domain: SCStreamErrorDomain, code: SCStreamError.Code.userDeclined.rawValue)
        let meter = SystemAudioMeter(preflight: { authorization.granted }, requestAccess: { authorization.requests += 1; return authorization.granted },
                                     makeBackend: { fake }, preferences: preferences, observeChanges: false)
        await meter.start()
        precondition(authorization.requests == 1 && meter.state == .waitingForPermission && fake.starts == 0)
        await meter.start()
        meter.refreshPermission()
        for _ in 0..<10 { await Task.yield() }
        precondition(authorization.requests == 1 && fake.starts == 0, "Waiting never repeatedly prompts")
        authorization.granted = true
        fake.failure = nil
        meter.refreshPermission()
        for _ in 0..<20 { await Task.yield() }
        precondition(meter.isRunning && fake.starts == 1 && meter.error == nil, "A later grant starts capture automatically")
        await meter.start()
        precondition(fake.starts == 1, "No duplicate running streams")
        meter.stop()
        meter.refreshPermission()
        for _ in 0..<10 { await Task.yield() }
        precondition(!meter.isRunning && fake.starts == 1 && !preferences.bool(forKey: "systemAudioEnabled"), "Stop prevents auto-restart")

        let rejecting = FakeCapture()
        rejecting.failure = NSError(domain: SCStreamErrorDomain, code: SCStreamError.Code.userDeclined.rawValue)
        let cached = SystemAudioMeter(preflight: { true }, requestAccess: { preconditionFailure("Already granted") },
                                      makeBackend: { rejecting }, preferences: preferences, observeChanges: false)
        await cached.start()
        precondition(cached.state == .restartRequired && !cached.isRunning)
        for _ in 0..<10 { cached.refreshPermission() }
        for _ in 0..<10 { await Task.yield() }
        precondition(rejecting.starts == 1, "A restart-required state must not loop capture attempts")
        cached.shutdown()
        precondition(preferences.bool(forKey: "systemAudioEnabled"), "App termination preserves capture intent")

        let authoritative = FakeCapture()
        let focusReturn = SystemAudioMeter(preflight: { false }, requestAccess: { preconditionFailure("A focus return must not request permission") },
                                           makeBackend: { authoritative }, preferences: preferences, observeChanges: false)
        focusReturn.restoreIfEnabled()
        focusReturn.refreshPermission()
        for _ in 0..<20 { await Task.yield() }
        precondition(focusReturn.state == .waitingForPermission && authoritative.starts == 0, "Focus return never probes ScreenCaptureKit without permission")
        focusReturn.shutdown()

        let revoked = FakeAuthorization()
        let denied = FakeCapture()
        denied.failure = NSError(domain: SCStreamErrorDomain, code: SCStreamError.Code.userDeclined.rawValue)
        let racing = SystemAudioMeter(preflight: { revoked.granted }, requestAccess: { false },
                                      makeBackend: { denied }, preferences: preferences, observeChanges: false)
        racing.restoreIfEnabled()
        revoked.granted = true
        for _ in 0..<20 { racing.refreshPermission() }
        for _ in 0..<30 { await Task.yield() }
        await racing.start()
        precondition(denied.starts == 1 && racing.state == .restartRequired, "Queued checks and clicks cannot retry a rejected stream")
        racing.shutdown()

        let delayed = FakeCapture(); delayed.hold = true
        let pending = SystemAudioMeter(preflight: { true }, requestAccess: { true },
                                      makeBackend: { delayed }, preferences: preferences, observeChanges: false)
        let task = Task { await pending.start() }
        while delayed.continuation == nil { await Task.yield() }
        await pending.start()
        precondition(delayed.starts == 1)
        pending.stop()
        delayed.continuation?.resume()
        await task.value
        precondition(pending.state == .idle && !pending.isRunning, "Late completion after Stop is ignored")
        delayed.stopped?(NSError(domain: SCStreamErrorDomain, code: SCStreamError.Code.userDeclined.rawValue))
        for _ in 0..<10 { await Task.yield() }
        precondition(pending.state == .idle, "Old delegate callbacks cannot overwrite a stopped session")
        print("Audio permissions: request, delayed grant, no repeated prompts, retry lifecycle, restart handling and stale callbacks passed.")
    }
}
