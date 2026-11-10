import AppKit
import AVFoundation
import Combine

private final class MirrorCapture: @unchecked Sendable {
    let session = AVCaptureSession()
    private let queue = DispatchQueue(label: "com.notchbyte.mirror")
    func start(completion: @escaping @Sendable (String?) -> Void) {
        queue.async { [self] in
            do {
                if session.inputs.isEmpty {
                    guard let device = AVCaptureDevice.default(for: .video) else { completion("Keine Kamera verfügbar."); return }
                    let input = try AVCaptureDeviceInput(device: device)
                    session.beginConfiguration()
                    session.sessionPreset = .medium
                    guard session.canAddInput(input) else { session.commitConfiguration(); completion("Kamera konnte nicht verbunden werden."); return }
                    session.addInput(input); session.commitConfiguration()
                }
                if !session.isRunning { session.startRunning() }
                completion(session.isRunning ? nil : "Kamera konnte nicht gestartet werden.")
            } catch { completion(error.localizedDescription) }
        }
    }
    func stop() { queue.async { [self] in if session.isRunning { session.stopRunning() } } }
}

@MainActor
final class MirrorModel: ObservableObject {
    @Published private(set) var running = false
    @Published private(set) var starting = false
    @Published private(set) var denied = false
    @Published var error: String?
    private let capture = MirrorCapture()
    private var token = UUID()
    private var ownership = MirrorOwnership()
    var session: AVCaptureSession { capture.session }
    func start(owner: UUID) async {
        guard !Task.isCancelled else { return }
        ownership.acquire(owner)
        guard !running, !starting else { return }
        starting = true; error = nil
        let current = token
        let status = AVCaptureDevice.authorizationStatus(for: .video)
        var allowed = status == .authorized
        if status == .notDetermined { allowed = await AVCaptureDevice.requestAccess(for: .video) }
        guard token == current else { return }
        guard !Task.isCancelled else { release(owner: owner); return }
        guard allowed else { starting = false; denied = true; ownership.clear(); return }
        denied = false
        capture.start { [weak self] error in
            Task { @MainActor in
                guard let self, self.token == current else { return }
                self.starting = false; self.error = error; self.running = error == nil
                if error != nil { self.ownership.clear() }
            }
        }
    }
    func release(owner: UUID) { if ownership.release(owner) { stop() } }
    func stop() { ownership.clear(); token = UUID(); starting = false; running = false; capture.stop() }
    func settings() { NSWorkspace.shared.open(URL(string: "x-apple.systempreferences:com.apple.preference.security?Privacy_Camera")!) }
}
