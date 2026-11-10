import AppKit
import SwiftUI
import OSLog
import Quartz

/// A native file dragging source advertises copy operations both inside NotchByte
/// and to Finder / other apps. The shelf never moves the original file.
struct FileDragHandle: NSViewRepresentable {
    let file: ShelfFile
    let shelf: FileShelfModel
    let model: NotchModel

    func makeNSView(context: Context) -> FileDragView {
        let view = FileDragView(); view.registerForDraggedTypes([.fileURL]); return view
    }
    func updateNSView(_ view: FileDragView, context: Context) {
        view.url = file.url
        view.receiveFiles = { urls in
            shelf.keepCurrentDragInShelf()
            if let source = shelf.draggingID, model.preferences.options.fileSort == "manual" {
                shelf.place(source, before: file.id)
            } else { shelf.add(urls) }
            model.haptic(.levelChange)
        }
        view.moveEarlier = {
            guard let index = shelf.files.firstIndex(where: { $0.id == file.id }), index > 0 else { return }
            shelf.place(file.id, before: shelf.files[index - 1].id)
        }
        view.open = { shelf.open(file) }
        view.reveal = { shelf.reveal(file) }
        view.preview = { [weak view] in view?.showPreview() }
        view.rename = {
            model.beginInteraction()
            defer { model.endInteraction() }
            let alert = NSAlert()
            alert.messageText = "Datei umbenennen"
            alert.informativeText = "Der Name wird auch im Finder geändert."
            let field = NSTextField(string: file.name)
            field.frame = NSRect(x: 0, y: 0, width: 300, height: 24)
            alert.accessoryView = field
            alert.addButton(withTitle: "Umbenennen")
            alert.addButton(withTitle: "Abbrechen")
            alert.window.initialFirstResponder = field
            if alert.runModal() == .alertFirstButtonReturn { _ = shelf.rename(file, to: field.stringValue) }
        }
        view.share = { shelf.airDrop([file.url]) }
        view.remove = { shelf.remove(file) }
        view.begin = { model.beginInteraction() }
        view.dragBegan = { shelf.beginOutgoingDrag(file); model.beginInteraction() }
        view.dragEnded = { [weak view] operation, point in
            // In-app handoffs (including a cancelled AirDrop chooser) retain the reference.
            // The destination may resolve item providers after the source session ends.
            if view?.window?.frame.contains(point) == true { shelf.keepCurrentDragInShelf() }
            shelf.finishOutgoingDrag(file, accepted: !operation.isEmpty)
            model.endInteraction()
        }
        view.end = { model.endInteraction() }
        view.setAccessibilityElement(true)
        view.setAccessibilityRole(.button)
        view.setAccessibilityLabel(file.name)
        view.setAccessibilityHelp("Return: öffnen. Leertaste: Schnellvorschau. Befehl-R: im Finder zeigen. Entf: aus Ablage entfernen.")
        view.toolTip = file.url.path
    }
}

final class FileDragView: NSView, NSDraggingSource, NSMenuDelegate, @preconcurrency QLPreviewPanelDataSource {
    var url: URL?
    var receiveFiles: (([URL]) -> Void)?
    var moveEarlier: (() -> Void)?
    private var dropHighlighted = false
    override func draggingEntered(_ sender: NSDraggingInfo) -> NSDragOperation {
        dropHighlighted = true; needsDisplay = true; return .copy
    }
    override func draggingUpdated(_ sender: NSDraggingInfo) -> NSDragOperation { .copy }
    func ignoreModifierKeys(for session: NSDraggingSession) -> Bool { true }
    override func draggingExited(_ sender: NSDraggingInfo?) { dropHighlighted = false; needsDisplay = true }
    override func prepareForDragOperation(_ sender: NSDraggingInfo) -> Bool { true }
    override func performDragOperation(_ sender: NSDraggingInfo) -> Bool {
        dropHighlighted = false; needsDisplay = true
        let urls = sender.draggingPasteboard.readObjects(forClasses: [NSURL.self], options: [.urlReadingFileURLsOnly: true]) as? [URL] ?? []
        guard !urls.isEmpty else { return false }
        receiveFiles?(urls)
        Logger(subsystem: "com.notchbyte.app", category: "FileShelf").notice("Native file drop committed")
        return true
    }
    override func draw(_ dirtyRect: NSRect) {
        super.draw(dirtyRect)
        if window?.firstResponder === self {
            NSColor.keyboardFocusIndicatorColor.setStroke()
            let focus = NSBezierPath(roundedRect: bounds.insetBy(dx: 2, dy: 2), xRadius: 9, yRadius: 9)
            focus.lineWidth = 2; focus.stroke()
        }
        if dropHighlighted {
            NSColor.controlAccentColor.withAlphaComponent(0.7).setStroke()
            let outline = NSBezierPath(roundedRect: bounds.insetBy(dx: 1, dy: 1), xRadius: 9, yRadius: 9)
            outline.lineWidth = 1.5; outline.stroke()
        }
    }
    var open: (() -> Void)?
    var reveal: (() -> Void)?
    var preview: (() -> Void)?
    var rename: (() -> Void)?
    var share: (() -> Void)?
    var remove: (() -> Void)?
    var begin: (() -> Void)?
    var dragBegan: (() -> Void)?
    var dragEnded: ((NSDragOperation, NSPoint) -> Void)?
    var end: (() -> Void)?
    private var didDrag = false
    private var down = NSPoint.zero

    override var acceptsFirstResponder: Bool { true }
    override var needsPanelToBecomeKey: Bool { true }
    override var canBecomeKeyView: Bool { true }
    override func becomeFirstResponder() -> Bool { needsDisplay = true; return true }
    override func resignFirstResponder() -> Bool { needsDisplay = true; return true }
    override func keyDown(with event: NSEvent) {
        if event.modifierFlags.contains(.command), event.charactersIgnoringModifiers?.lowercased() == "r" { reveal?(); return }
        switch event.keyCode {
        case 36, 76: open?()
        case 49: preview?()
        case 51, 117: remove?()
        case 123: window?.selectPreviousKeyView(self)
        case 124: window?.selectNextKeyView(self)
        default: super.keyDown(with: event)
        }
    }
    func showPreview() {
        guard let url, FileManager.default.fileExists(atPath: url.path), let panel = QLPreviewPanel.shared() else { return }
        window?.makeFirstResponder(self)
        panel.makeKeyAndOrderFront(nil)
        panel.updateController()
        if (panel.currentController as AnyObject?) === self { panel.reloadData() }
    }
    nonisolated override func acceptsPreviewPanelControl(_ panel: QLPreviewPanel!) -> Bool {
        MainActor.assumeIsolated { url != nil }
    }
    nonisolated override func beginPreviewPanelControl(_ panel: QLPreviewPanel!) {
        MainActor.assumeIsolated { begin?(); panel.dataSource = self }
    }
    nonisolated override func endPreviewPanelControl(_ panel: QLPreviewPanel!) {
        MainActor.assumeIsolated { panel.dataSource = nil; end?() }
    }
    func numberOfPreviewItems(in panel: QLPreviewPanel!) -> Int { url == nil ? 0 : 1 }
    func previewPanel(_ panel: QLPreviewPanel!, previewItemAt index: Int) -> (any QLPreviewItem)! { url as NSURL? }
    override func acceptsFirstMouse(for event: NSEvent?) -> Bool { true }
    override func mouseDown(with event: NSEvent) {
        window?.makeFirstResponder(self)
        didDrag = false
        down = event.locationInWindow
    }
    override func mouseDragged(with event: NSEvent) {
        guard !didDrag, let url,
              hypot(event.locationInWindow.x - down.x, event.locationInWindow.y - down.y) >= 3,
              FileManager.default.fileExists(atPath: url.path) else { return }
        didDrag = true
        dragBegan?()
        let item = NSDraggingItem(pasteboardWriter: url as NSURL)
        let icon = NSWorkspace.shared.icon(forFile: url.path)
        let location = convert(event.locationInWindow, from: nil)
        item.setDraggingFrame(NSRect(x: location.x - 18, y: location.y - 18, width: 36, height: 36), contents: icon)
        Logger(subsystem: "com.notchbyte.app", category: "FileShelf").notice("Native file drag started")
        beginDraggingSession(with: [item], event: event, source: self)
    }
    override func mouseUp(with event: NSEvent) { if !didDrag { open?() } }
    func draggingSession(_ session: NSDraggingSession, sourceOperationMaskFor context: NSDraggingContext) -> NSDragOperation { .copy }
    func draggingSession(_ session: NSDraggingSession, endedAt screenPoint: NSPoint, operation: NSDragOperation) {
        Logger(subsystem: "com.notchbyte.app", category: "FileShelf").notice("Native file drag ended, operation: \(operation.rawValue)")
        dragEnded?(operation, screenPoint)
    }
    override func accessibilityPerformPress() -> Bool { open?(); return true }

    override func menu(for event: NSEvent) -> NSMenu? {
        let menu = NSMenu()
        menu.delegate = self
        for (title, action) in [("Öffnen", #selector(openFile)), ("Schnellvorschau", #selector(previewFile)), ("Umbenennen …", #selector(renameFile)), ("Im Finder zeigen", #selector(revealFile)), ("Mit AirDrop teilen", #selector(shareFile)), ("In Ablage nach links", #selector(moveFileEarlier))] {
            let item = NSMenuItem(title: title, action: action, keyEquivalent: "")
            item.target = self
            menu.addItem(item)
        }
        menu.addItem(.separator())
        let remove = NSMenuItem(title: "Aus Ablage entfernen", action: #selector(removeFile), keyEquivalent: "")
        remove.target = self
        menu.addItem(remove)
        return menu
    }
    func menuWillOpen(_ menu: NSMenu) { begin?() }
    func menuDidClose(_ menu: NSMenu) { end?() }
    @objc private func moveFileEarlier() { moveEarlier?() }
    @objc private func previewFile() { preview?() }
    @objc private func renameFile() { rename?() }
    @objc private func openFile() { open?() }
    @objc private func revealFile() { reveal?() }
    @objc private func shareFile() { share?() }
    @objc private func removeFile() { remove?() }
}
