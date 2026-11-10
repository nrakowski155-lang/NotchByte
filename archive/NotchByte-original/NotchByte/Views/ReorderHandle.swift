import SwiftUI
import UniformTypeIdentifiers
import OSLog

/// AppKit owns the complete drag session in the nonactivating notch panel.
/// A custom payload reorders locally; the optional text representation can leave the app.
struct ReorderHandle: NSViewRepresentable {
    let id: String
    let type: UTType
    var text: String? = nil
    var label: String? = nil
    var symbol = "line.3.horizontal"
    let model: NotchModel
    var activate: (() -> Void)? = nil
    let receive: (String) -> Void
    func makeNSView(context: Context) -> ReorderDragView {
        let view = ReorderDragView()
        view.payloadType = NSPasteboard.PasteboardType(type.identifier)
        view.registerForDraggedTypes([view.payloadType])
        return view
    }
    func updateNSView(_ view: ReorderDragView, context: Context) {
        view.payload = id; view.payloadType = NSPasteboard.PasteboardType(type.identifier)
        view.text = text; view.symbol = symbol
        view.activate = activate; view.receive = receive
        view.begin = { model.beginInteraction() }
        view.end = { model.endInteraction() }
        view.toolTip = "Ziehen zum Anordnen"
        view.setAccessibilityElement(true); view.setAccessibilityRole(.button)
        view.setAccessibilityLabel(label ?? text ?? id)
    }
}

final class ReorderDragView: NSView, NSDraggingSource {
    var payload = ""
    var payloadType = NSPasteboard.PasteboardType.string
    var text: String?
    var symbol = "line.3.horizontal"
    var activate: (() -> Void)?
    var receive: ((String) -> Void)?
    var begin: (() -> Void)?
    var end: (() -> Void)?
    private var down = NSPoint.zero
    private var dragging = false
    private var targeted = false
    override func acceptsFirstMouse(for event: NSEvent?) -> Bool { true }
    override func mouseDown(with event: NSEvent) { down = event.locationInWindow; dragging = false }
    override func mouseDragged(with event: NSEvent) {
        guard !dragging, hypot(event.locationInWindow.x - down.x, event.locationInWindow.y - down.y) >= 4 else { return }
        dragging = true; begin?()
        Logger(subsystem: "com.notchbyte.app", category: "Reorder").notice("Drag session began")
        let item = NSPasteboardItem()
        item.setString(payload, forType: payloadType)
        if let text { item.setString(text, forType: .string) }
        let drag = NSDraggingItem(pasteboardWriter: item)
        let icon = NSImage(systemSymbolName: symbol, accessibilityDescription: nil)
        let location = convert(event.locationInWindow, from: nil)
        drag.setDraggingFrame(NSRect(x: location.x - 12, y: location.y - 12, width: 24, height: 24), contents: icon)
        beginDraggingSession(with: [drag], event: event, source: self)
    }
    override func mouseUp(with event: NSEvent) { if !dragging { activate?() } }
    override func accessibilityPerformPress() -> Bool { activate?(); return activate != nil }
    func draggingSession(_ session: NSDraggingSession, sourceOperationMaskFor context: NSDraggingContext) -> NSDragOperation { context == .withinApplication ? [.move, .copy] : .copy }
    func draggingSession(_ session: NSDraggingSession, endedAt screenPoint: NSPoint, operation: NSDragOperation) {
        Logger(subsystem: "com.notchbyte.app", category: "Reorder").notice("Drag session ended, operation: \(operation.rawValue)")
        end?()
    }
    override func draggingEntered(_ sender: NSDraggingInfo) -> NSDragOperation {
        guard let value = sender.draggingPasteboard.string(forType: payloadType), value != payload else { return [] }
        targeted = true; needsDisplay = true
        Logger(subsystem: "com.notchbyte.app", category: "Reorder").notice("Drag entered reorder target")
        return .move
    }
    override func draggingUpdated(_ sender: NSDraggingInfo) -> NSDragOperation {
        guard let value = sender.draggingPasteboard.string(forType: payloadType), value != payload else { return [] }
        return .move
    }
    func ignoreModifierKeys(for session: NSDraggingSession) -> Bool { true }
    override func draggingExited(_ sender: NSDraggingInfo?) { targeted = false; needsDisplay = true }
    override func prepareForDragOperation(_ sender: NSDraggingInfo) -> Bool { sender.draggingPasteboard.string(forType: payloadType) != nil }
    override func performDragOperation(_ sender: NSDraggingInfo) -> Bool {
        targeted = false; needsDisplay = true
        guard let value = sender.draggingPasteboard.string(forType: payloadType), value != payload else { return false }
        receive?(value)
        Logger(subsystem: "com.notchbyte.app", category: "Reorder").notice("Reorder committed")
        return true
    }
    override func draw(_ dirtyRect: NSRect) {
        if targeted {
            NSColor.controlAccentColor.withAlphaComponent(0.65).setStroke()
            let path = NSBezierPath(roundedRect: bounds.insetBy(dx: 1, dy: 1), xRadius: 7, yRadius: 7)
            path.lineWidth = 1.5; path.stroke()
        }
    }
}
