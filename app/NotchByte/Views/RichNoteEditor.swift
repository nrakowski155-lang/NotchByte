import SwiftUI

struct RichNoteEditor: NSViewRepresentable {
    @Binding var data: Data
    let model: NotchModel
    @Binding var command: NoteFormat?
    var fontSize = 13.0
    var spelling = true
    enum NoteFormat { case bold, italic, underline }
    func makeCoordinator() -> Coordinator { Coordinator(self) }
    func makeNSView(context: Context) -> NSScrollView {
        let scroll = NSScrollView(frame: NSRect(x: 0, y: 0, width: 240, height: 160))
        scroll.hasVerticalScroller = true; scroll.autohidesScrollers = true; scroll.drawsBackground = false
        let text = NSTextView(frame: scroll.contentView.bounds)
        text.minSize = NSSize(width: 0, height: 160)
        text.maxSize = NSSize(width: CGFloat.greatestFiniteMagnitude, height: CGFloat.greatestFiniteMagnitude)
        text.isRichText = true; text.allowsUndo = true; text.drawsBackground = false
        text.textColor = .init(red: 0.97, green: 0.94, blue: 0.88, alpha: 1)
        text.insertionPointColor = text.textColor!
        text.font = .systemFont(ofSize: fontSize);
        text.isContinuousSpellCheckingEnabled = spelling; text.textContainerInset = NSSize(width: 8, height: 8)
        text.isHorizontallyResizable = false; text.isVerticallyResizable = true
        text.autoresizingMask = [.width]; text.textContainer?.widthTracksTextView = true
        text.delegate = context.coordinator
        text.setAccessibilityLabel("Notiz bearbeiten")
        if let value = try? NSAttributedString(data: data, options: [.documentType: NSAttributedString.DocumentType.rtf], documentAttributes: nil) { text.textStorage?.setAttributedString(value) }
        scroll.documentView = text; context.coordinator.text = text
        context.coordinator.lastData = data
        context.coordinator.lastSize = fontSize
        return scroll
    }
    func updateNSView(_ view: NSScrollView, context: Context) {
        context.coordinator.parent = self
        if context.coordinator.lastData != data, let text = context.coordinator.text {
            let selection = text.selectedRange()
            let value = (try? NSAttributedString(data: data, options: [.documentType: NSAttributedString.DocumentType.rtf], documentAttributes: nil)) ?? NSAttributedString(string: "")
            text.textStorage?.setAttributedString(value)
            text.setSelectedRange(NSRange(location: min(selection.location, value.length), length: 0))
            context.coordinator.lastData = data
        }
        context.coordinator.text?.isContinuousSpellCheckingEnabled = spelling
        if context.coordinator.lastSize != fontSize {
            let coordinator = context.coordinator
            coordinator.lastSize = fontSize
            DispatchQueue.main.async { coordinator.resizeFont(fontSize) }
        }
        if let command, !context.coordinator.applyingCommand {
            let coordinator = context.coordinator
            coordinator.applyingCommand = true
            // Apply after SwiftUI finishes updating; changing RTF during updateNSView
            // would re-enter the same formatting command before it is consumed.
            DispatchQueue.main.async {
                self.command = nil
                coordinator.format(command)
                coordinator.applyingCommand = false
            }
        }
    }
    @MainActor final class Coordinator: NSObject, NSTextViewDelegate {
        var parent: RichNoteEditor
        weak var text: NSTextView?
        var applyingCommand = false
        var lastSize = 13.0
        var lastData = Data()
        func resizeFont(_ size: Double) {
            guard let text else { return }
            if let storage = text.textStorage {
                var runs: [(NSRange, NSFont)] = []
                storage.enumerateAttribute(.font, in: NSRange(location: 0, length: storage.length)) { value, range, _ in
                    runs.append((range, NSFontManager.shared.convert(value as? NSFont ?? .systemFont(ofSize: size), toSize: size)))
                }
                storage.beginEditing()
                for (range, font) in runs { storage.addAttribute(.font, value: font, range: range) }
                storage.endEditing()
            }
            var attributes = text.typingAttributes
            attributes[.font] = NSFontManager.shared.convert(attributes[.font] as? NSFont ?? .systemFont(ofSize: size), toSize: size)
            text.typingAttributes = attributes
            save()
        }
        init(_ parent: RichNoteEditor) { self.parent = parent }
        func textDidBeginEditing(_ notification: Notification) { parent.model.beginInteraction() }
        func textDidEndEditing(_ notification: Notification) { save(); parent.model.endInteraction() }
        func textDidChange(_ notification: Notification) { save() }
        func save() {
            guard let text, let value = try? text.attributedString().data(from: NSRange(location: 0, length: text.string.utf16.count), documentAttributes: [.documentType: NSAttributedString.DocumentType.rtf]) else { return }
            lastData = value
            if parent.data != value { parent.data = value }
        }
        func format(_ command: NoteFormat) {
            guard let text else { return }
            let range = text.selectedRange()
            var attributes = text.typingAttributes
            if range.length > 0, let storage = text.textStorage, range.location < storage.length { attributes = storage.attributes(at: range.location, effectiveRange: nil) }
            switch command {
            case .bold, .italic:
                let font = attributes[.font] as? NSFont ?? .systemFont(ofSize: 12)
                let trait: NSFontTraitMask = command == .bold ? .boldFontMask : .italicFontMask
                let manager = NSFontManager.shared
                attributes[.font] = manager.traits(of: font).contains(trait) ? manager.convert(font, toNotHaveTrait: trait) : manager.convert(font, toHaveTrait: trait)
            case .underline:
                attributes[.underlineStyle] = (attributes[.underlineStyle] as? Int ?? 0) == 0 ? NSUnderlineStyle.single.rawValue : 0
            }
            if range.length > 0 {
                text.textStorage?.addAttributes(attributes, range: range)
                text.didChangeText()
            } else { text.typingAttributes = attributes }
            text.window?.makeFirstResponder(text); save()
        }
    }
}
