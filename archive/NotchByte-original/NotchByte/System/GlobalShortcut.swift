import AppKit
import Carbon
import Combine

/// Carbon hot keys work across apps without Accessibility or Input Monitoring access.
@MainActor final class GlobalShortcut: ObservableObject {
    @Published private(set) var error: String?
    private var hotKey: EventHotKeyRef?
    private var handler: EventHandlerRef?
    var action: (() -> Void)?
    init() {
        var event = EventTypeSpec(eventClass: OSType(kEventClassKeyboard), eventKind: UInt32(kEventHotKeyPressed))
        InstallEventHandler(GetApplicationEventTarget(), { _, _, pointer in
            guard let pointer else { return OSStatus(eventNotHandledErr) }
            MainActor.assumeIsolated { Unmanaged<GlobalShortcut>.fromOpaque(pointer).takeUnretainedValue().action?() }
            return noErr
        }, 1, &event, Unmanaged.passUnretained(self).toOpaque(), &handler)
    }
    func register(key: Int, modifiers: Int) {
        if let hotKey { UnregisterEventHotKey(hotKey); self.hotKey = nil }
        let id = EventHotKeyID(signature: 0x4E425954, id: 1)
        let status = RegisterEventHotKey(UInt32(clamping: key), UInt32(clamping: modifiers), id, GetApplicationEventTarget(), 0, &hotKey)
        error = status == noErr ? nil : "Dieser Kurzbefehl ist bereits belegt. Wähle eine andere Kombination."
    }
    func stop() {
        if let hotKey { UnregisterEventHotKey(hotKey); self.hotKey = nil }
        if let handler { RemoveEventHandler(handler); self.handler = nil }
    }
}

struct ShortcutRecorder: NSViewRepresentable {
    @Binding var key: Int
    @Binding var modifiers: Int
    @Binding var label: String
    func makeNSView(context: Context) -> Recorder { Recorder() }
    func updateNSView(_ view: Recorder, context: Context) {
        view.title = view.recording ? "Kombination drücken · Esc abbrechen" : label
        view.commit = { code, flags, title in key = code; modifiers = flags; label = title }
    }
    final class Recorder: NSButton {
        var recording = false
        var commit: ((Int, Int, String) -> Void)?
        override var acceptsFirstResponder: Bool { true }
        init() { super.init(frame: .zero); bezelStyle = .rounded; target = self; action = #selector(begin) }
        required init?(coder: NSCoder) { fatalError() }
        @objc private func begin() { recording = true; title = "Kombination drücken · Esc abbrechen"; window?.makeFirstResponder(self) }
        override func resignFirstResponder() -> Bool { recording = false; return super.resignFirstResponder() }
        override func performKeyEquivalent(with event: NSEvent) -> Bool {
            guard recording else { return super.performKeyEquivalent(with: event) }
            keyDown(with: event); return true
        }
        override func keyDown(with event: NSEvent) {
            guard recording else { super.keyDown(with: event); return }
            if event.keyCode == 53 { recording = false; title = "Abgebrochen – erneut wählen"; return }
            let flags = event.modifierFlags.intersection(.deviceIndependentFlagsMask)
            guard !flags.intersection([.command, .control, .option]).isEmpty else { NSSound.beep(); return }
            var carbon = 0; var prefix = ""
            if flags.contains(.control) { carbon |= controlKey; prefix += "⌃" }
            if flags.contains(.option) { carbon |= optionKey; prefix += "⌥" }
            if flags.contains(.shift) { carbon |= shiftKey; prefix += "⇧" }
            if flags.contains(.command) { carbon |= cmdKey; prefix += "⌘" }
            let text = prefix + (event.charactersIgnoringModifiers?.uppercased() ?? "Taste \(event.keyCode)")
            recording = false; title = text; commit?(Int(event.keyCode), carbon, text)
        }
    }
}
import SwiftUI
