import SwiftUI
import UniformTypeIdentifiers

struct RebuiltNotesModule: View {
    let model: NotchModel
    @ObservedObject private var store: NoteStore
    @State private var format: RichNoteEditor.NoteFormat?
    init(model: NotchModel) { self.model = model; store = model.notes }

    var body: some View {
        VStack(spacing: 7) {
            HStack(spacing: 4) {
                ForEach(store.notes) { note in
                    Button { store.selection = note.id } label: {
                        Image(systemName: note.icon).font(.system(size: 10))
                            .foregroundStyle(store.selection == note.id ? Color.nbPeach : Color.nbMuted)
                            .frame(width: 25, height: 24)
                            .background(.white.opacity(store.selection == note.id ? 0.1 : 0), in: RoundedRectangle(cornerRadius: 6))
                    }.buttonStyle(.plain).accessibilityLabel("Notiz \((store.notes.firstIndex(where: { $0.id == note.id }) ?? 0) + 1)")
                        .accessibilityAddTraits(store.selection == note.id ? .isSelected : [])
                }
                Spacer(minLength: 0)
                Button { store.update { $0.codeMode.toggle() } } label: {
                    Image(systemName: "chevron.left.forwardslash.chevron.right").font(.system(size: 11))
                        .foregroundStyle(store.selected.codeMode ? Color.nbPeach : Color.nbMuted)
                }.help(store.selected.codeMode ? "Zu formatiertem Text" : "Code-Modus").accessibilityLabel("Code-Modus umschalten")
                Button { export() } label: { Image(systemName: "square.and.arrow.up").font(.system(size: 11)) }
                    .help("Notiz exportieren").accessibilityLabel("Notiz exportieren")
            }.buttonStyle(.plain)
            Group {
                if store.selected.codeMode {
                    CodeNoteEditor(text: Binding(get: { store.selected.code }, set: { value in store.update { $0.code = value } }),
                        language: store.selected.language, model: model)
                } else {
                    RichNoteEditor(data: Binding(get: { store.selected.richText }, set: { value in store.update { $0.richText = value } }),
                        model: model, command: $format, fontSize: model.preferences.options.noteSize,
                        spelling: model.preferences.options.spelling)
                }
            }.id(store.selection).background(.white.opacity(0.065), in: RoundedRectangle(cornerRadius: 10))
            if store.selected.codeMode || model.preferences.options.noteToolbar {
            HStack(spacing: 12) {
                if store.selected.codeMode {
                    Picker("Sprache", selection: Binding(get: { store.selected.language }, set: { value in store.update { $0.language = value } })) {
                        Text("Markdown").tag("markdown")
                        Text("Swift").tag("swift")
                        Text("JSON").tag("json")
                        Text("JavaScript").tag("javascript")
                        Text("Text").tag("text")
                    }.labelsHidden().controlSize(.mini).frame(width: 110)
                } else {
                    Button { format = .bold } label: { Image(systemName: "bold") }.accessibilityLabel("Fett")
                    Button { format = .italic } label: { Image(systemName: "italic") }.accessibilityLabel("Kursiv")
                    Button { format = .underline } label: { Image(systemName: "underline") }.accessibilityLabel("Unterstreichen")
                }
                Spacer(minLength: 0)
                Text("Gespeichert").font(.system(size: 9)).foregroundStyle(Color.nbMuted)
            }.buttonStyle(.plain).font(.system(size: 11))
            }
        }.onDisappear { model.endInteraction() }
    }
    private func export() {
        model.beginInteraction()
        defer { model.endInteraction() }
        let panel = NSSavePanel()
        panel.allowedContentTypes = store.selected.codeMode ? [.plainText] : [.rtf]
        panel.nameFieldStringValue = store.selected.codeMode ? "Notiz.txt" : "Notiz.rtf"
        guard panel.runModal() == .OK, let url = panel.url else { return }
        do {
            let data: Data
            if store.selected.codeMode { data = Data(store.selected.code.utf8) }
            else if !store.selected.richText.isEmpty { data = store.selected.richText }
            else { data = try NSAttributedString(string: "").data(from: NSRange(location: 0, length: 0), documentAttributes: [.documentType: NSAttributedString.DocumentType.rtf]) }
            try data.write(to: url, options: .atomic)
        } catch { model.message = "Die Notiz konnte nicht gespeichert werden: \(error.localizedDescription)" }
    }
}

/// Lightweight native syntax coloring; content stays local and the editor supports Undo.
struct CodeNoteEditor: NSViewRepresentable {
    @Binding var text: String
    let language: String
    let model: NotchModel
    func makeCoordinator() -> Coordinator { Coordinator(self) }
    func makeNSView(context: Context) -> NSScrollView {
        let scroll = NSScrollView()
        scroll.hasVerticalScroller = true
        scroll.autohidesScrollers = true
        scroll.drawsBackground = false
        let editor = NSTextView(frame: NSRect(x: 0, y: 0, width: 220, height: 120))
        editor.isRichText = false
        editor.allowsUndo = true
        editor.isAutomaticQuoteSubstitutionEnabled = false
        editor.isAutomaticDashSubstitutionEnabled = false
        editor.isAutomaticTextReplacementEnabled = false
        editor.drawsBackground = false
        editor.insertionPointColor = .white
        editor.font = .monospacedSystemFont(ofSize: 12, weight: .regular)
        editor.textColor = .white
        editor.isVerticallyResizable = true
        editor.isHorizontallyResizable = false
        editor.autoresizingMask = [.width]
        editor.textContainer?.widthTracksTextView = true
        editor.textContainerInset = NSSize(width: 9, height: 8)
        editor.string = text
        editor.delegate = context.coordinator
        editor.setAccessibilityLabel("Code-Notiz bearbeiten")
        scroll.documentView = editor
        context.coordinator.editor = editor
        context.coordinator.colorize()
        return scroll
    }
    func updateNSView(_ view: NSScrollView, context: Context) {
        let changedLanguage = context.coordinator.parent.language != language
        context.coordinator.parent = self
        if let editor = context.coordinator.editor, editor.string != text {
            let selection = editor.selectedRange()
            editor.string = text
            editor.setSelectedRange(NSRange(location: min(selection.location, text.utf16.count), length: 0))
            context.coordinator.colorize()
        } else if changedLanguage { context.coordinator.colorize() }
    }
    @MainActor final class Coordinator: NSObject, NSTextViewDelegate {
        var parent: CodeNoteEditor
        weak var editor: NSTextView?
        init(_ parent: CodeNoteEditor) { self.parent = parent }
        func textDidBeginEditing(_ notification: Notification) { parent.model.beginInteraction() }
        func textDidEndEditing(_ notification: Notification) { parent.model.endInteraction() }
        func textDidChange(_ notification: Notification) {
            guard let editor else { return }
            parent.text = editor.string
            colorize()
        }
        func colorize() {
            guard let editor, let storage = editor.textStorage else { return }
            let range = NSRange(location: 0, length: storage.length)
            storage.beginEditing()
            storage.addAttributes([.foregroundColor: NSColor.white,
                .font: NSFont.monospacedSystemFont(ofSize: 12, weight: .regular)], range: range)
            if parent.language != "text" {
                let rules: [(String, NSColor)] = [
                    (#"\b(?:let|var|func|struct|class|enum|import|return|if|else|guard|true|false|null|nil|const|function|async|await|throw|try)\b"#, .systemPink),
                    (#"\b[0-9]+(?:\.[0-9]+)?\b"#, .systemOrange),
                    (#"\"(?:\\.|[^\"\\])*\""#, .systemGreen),
                    (#"(?m)//.*$|^\s*#.*$"#, .systemGray)
                ]
                for (pattern, color) in rules {
                    guard let regex = try? NSRegularExpression(pattern: pattern) else { continue }
                    for match in regex.matches(in: editor.string, range: range) {
                        storage.addAttribute(.foregroundColor, value: color, range: match.range)
                    }
                }
            }
            storage.endEditing()
        }
    }
}
