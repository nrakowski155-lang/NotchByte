import AppKit
import Combine
import SwiftUI
import UniformTypeIdentifiers

struct MatrixCells: View {
    var body: some View {
        Canvas { context, size in
            let step: CGFloat = 8
            for row in 0..<Int(size.height / step) {
                for column in 0..<Int(size.width / step) {
                    let density = Double(column) / max(1, Double(size.width / step))
                    let seed: Int = row * 41 + column * 29
                    let cell = (seed + row * column * 3) % 31
                    let pattern = Double(cell) / 31.0
                    let side = 1 + 5 * density
                    context.fill(
                        Path(CGRect(x: CGFloat(column) * step, y: CGFloat(row) * step,
                                    width: side, height: side)),
                        with: .color(.white.opacity((0.08 + 0.41 * density) * pattern))
                    )
                }
            }
        }
        .allowsHitTesting(false)
        .accessibilityHidden(true)
    }
}

struct MatrixPrompter: View {
    @AppStorage("matrixPrompterScript") private var script = ""
    @AppStorage("matrixPrompterSpeed") private var speed = 36.0
    @AppStorage("matrixPrompterFont") private var fontSize = 28.0
    @AppStorage("matrixPrompterCountdown") private var usesCountdown = true
    @AppStorage("promptDuration") private var duration = 90
    @AppStorage("promptMode") private var mode = 0
    @AppStorage("promptLanguage") private var language = "de-DE"
    @StateObject private var speech = PromptSpeech()
    @State private var running = false
    @State private var editing = true
    @State private var importing = false
    @State private var exporting = false
    @State private var error: String?
    @State private var startsAt: Date?
    @State private var countdown = 0
    @State private var elapsed = 0.0
    @State private var textHeight: CGFloat = 1
    @State private var lastTick: Date?
    @State private var keys: Any?
    @EnvironmentObject private var vm: BoringViewModel
    let close: () -> Void
    private let ticks = Timer.publish(every: 1.0 / 30, on: .main, in: .common).autoconnect()
    private var active: Bool { running || startsAt != nil }
    private var length: Double { mode == 0 ? max(1, textHeight / speed) : Double(max(1, duration)) }
    private var fraction: Double { min(1, elapsed / length) }

    var body: some View {
        VStack(spacing: 9) {
            HStack(spacing: 7) {
                if editing {
                    MatrixModuleButton(title: "Vorschau") { editing = false; error = nil }
                        .disabled(script.trimmingCharacters(in: .whitespacesAndNewlines).isEmpty)
                    MatrixModuleButton(title: "Text öffnen") { importing = true }
                    MatrixModuleButton(title: "Export") { exporting = true }
                    Spacer()
                    Toggle("Countdown", isOn: $usesCountdown)
                } else {
                    MatrixModuleButton(title: active ? "Pause" : "Start") { toggle() }
                    MatrixModuleButton(title: "Stopp") { reset() }
                    MatrixModuleButton(title: "Zurück") {
                        pause()
                        elapsed = max(0, elapsed - (mode == 2 ? length * 0.1 : 5))
                    }
                    Text(mode == 2 ? "\(Int(fraction*100)) %" : "\(clock(elapsed)) / \(clock(length))")
                        .font(.system(size: 12, design: .monospaced)).foregroundStyle(.secondary)
                    Spacer(minLength: 0)
                    MatrixModuleButton(title: "Bearbeiten") { reset(); editing = true }
                    MatrixModuleButton(title: "Schließen") { exitPrompt() }
                }
            }
            .zIndex(2)
            Group {
                if editing {
                    TextEditor(text: $script)
                        .font(.system(size: 15))
                        .scrollContentBackground(.hidden).padding(8)
                        .overlay(alignment: .topLeading) {
                            if script.isEmpty {
                                Text("Skript eingeben oder Textdatei öffnen …")
                                    .foregroundStyle(.secondary).padding(13).allowsHitTesting(false)
                            }
                        }
                } else {
                    GeometryReader { geo in
                        Text(script).font(.system(size: fontSize))
                            .frame(width: geo.size.width - 22, alignment: .leading)
                            .fixedSize(horizontal: false, vertical: true)
                            .onGeometryChange(for: CGFloat.self) { $0.size.height } action: { textHeight = $0 }
                            .offset(x: 11, y: 7 - fraction * max(0, textHeight - min(geo.size.height * 0.48, fontSize * 1.6)))
                            .animation(mode == 2 ? .smooth(duration: 0.26) : nil, value: fraction)
                    }
                    .clipped()
                    .overlay {
                        if countdown > 0 {
                            Text("\(countdown)").font(.system(size: 45,weight: .bold,design:.rounded))
                                .frame(maxWidth: .infinity,maxHeight: .infinity).background(.black.opacity(0.86))
                        }
                    }
                    // A long offset Text still has its original hit region outside the clip.
                    .allowsHitTesting(false)
                }
            }
            .frame(maxWidth: .infinity, maxHeight: .infinity)
            .background(.white.opacity(0.065), in: RoundedRectangle(cornerRadius: 13))
            if !editing {
                ProgressView(value: fraction).tint(.mint).frame(height: 3)
            }
            HStack(spacing: 10) {
                Picker("Modus", selection: $mode) {
                    Text("Tempo").tag(0)
                    Text("Zeit").tag(1)
                    Text("Sprache").tag(2)
                }.labelsHidden().pickerStyle(.segmented).frame(width: 213)
                .disabled(active)
                if mode == 0 {
                    Slider(value: $speed, in: 10...120).accessibilityLabel("Tempo")
                } else if mode == 1 {
                    Stepper(clock(Double(duration)), value: $duration, in: 5...7200, step: 5)
                        .monospacedDigit().disabled(active).help("Zielzeit in Minuten und Sekunden")
                } else {
                    Picker("Sprache", selection: $language) {
                        Text("Deutsch").tag("de-DE")
                        Text("English").tag("en-US")
                    }.labelsHidden().disabled(active)
                }
                Slider(value: $fontSize, in: 14...56) { Text("Schrift") }.frame(width: 140)
            }
            .controlSize(.small)
            if let message = error ?? (mode == 2 ? (speech.message.isEmpty ? "Das Mikrofon startet erst mit Start. Die Erkennung erfolgt auf diesem Mac." : speech.message) : nil) {
                Text(message).font(.caption).foregroundStyle(.secondary).lineLimit(2)
            }
        }
        .onChange(of: mode) { reset() }
        .onChange(of: speech.failed) { if speech.failed { running = false } }
        .onChange(of: speech.progress) { if running && mode == 2 { withAnimation(.smooth(duration:0.25)) { elapsed = speech.progress * length }; if fraction >= 1 { pause() } } }
        .onChange(of: textHeight) { old, new in
            if mode == 0 && old > 1 { elapsed *= new/old }
        }
        .onChange(of: speed) { old, new in if mode == 0 { elapsed *= old/new } }
        .onChange(of: vm.notchState) { if vm.notchState == .closed { reset() } }
        .onAppear {
            keys = NSEvent.addLocalMonitorForEvents(matching: .keyDown) { event in
                guard event.window === vm.notchWindow, !importing && !exporting else { return event }
                if event.keyCode == 53 || (event.modifierFlags.contains(.command) && event.charactersIgnoringModifiers == "w") {
                    exitPrompt(); return nil
                }
                if !editing && event.keyCode == 49 {
                    if !event.isARepeat { toggle() }
                    return nil
                }
                return event
            }
        }
        .onDisappear {
            reset()
            if let keys { NSEvent.removeMonitor(keys); self.keys = nil }
        }
        .onReceive(ticks) { now in
            if let startsAt {
                countdown = max(0, Int(ceil(startsAt.timeIntervalSince(now))))
                if countdown == 0 { start() }
            } else if running && mode != 2 {
                if let lastTick { elapsed += max(0, now.timeIntervalSince(lastTick)) }
                lastTick = now
                if fraction >= 1 { elapsed = length; pause() }
            }
        }
        .fileImporter(isPresented: $importing, allowedContentTypes: [.plainText]) { result in
            do {
                let url = try result.get()
                let accessed = url.startAccessingSecurityScopedResource()
                defer { if accessed { url.stopAccessingSecurityScopedResource() } }
                script = try String(contentsOf: url, encoding: .utf8)
                reset(); error = nil
            } catch { self.error = error.localizedDescription }
        }
        .fileExporter(isPresented: $exporting, document: MatrixScript(text: script), contentType: .plainText, defaultFilename: "Skript.txt") { result in
            if case .failure(let failure) = result { error = failure.localizedDescription }
        }
    }

    private func clock(_ value: Double) -> String { String(format: "%d:%02d", Int(value)/60, Int(value)%60) }
    private func toggle() {
        if active { pause(); return }
        if fraction >= 1 { reset() }
        if usesCountdown && elapsed == 0 { startsAt = Date().addingTimeInterval(3); countdown = 3 }
        else { start() }
    }
    private func start() {
        startsAt = nil; countdown = 0; lastTick = Date(); running = true
        if mode == 2 { speech.start(script, from: fraction, language: language) }
    }
    private func pause() {
        running = false; startsAt = nil; countdown = 0; lastTick = nil
        speech.stop()
    }
    private func reset() { pause(); elapsed = 0 }
    private func exitPrompt() { reset(); close() }
}

private struct MatrixScript: FileDocument {
    static let readableContentTypes: [UTType] = [.plainText]
    let text: String

    init(text: String) { self.text = text }

    init(configuration: ReadConfiguration) throws {
        guard let data = configuration.file.regularFileContents,
              let text = String(data: data, encoding: .utf8) else {
            throw CocoaError(.fileReadCorruptFile)
        }
        self.text = text
    }

    func fileWrapper(configuration: WriteConfiguration) throws -> FileWrapper {
        FileWrapper(regularFileWithContents: Data(text.utf8))
    }
}
