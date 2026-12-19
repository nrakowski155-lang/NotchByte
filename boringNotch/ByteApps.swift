import AppKit
import SwiftUI
import Combine

extension Notification.Name {
    static let dismissNotchPrompt = Notification.Name("NotchByte.dismissPrompt")
}

struct ByteApp: Identifiable {
    let id: String
    let name: String
    let icon: NSImage
    let url: URL

    @MainActor func open() {
        Task {
            let running = NSRunningApplication.runningApplications(withBundleIdentifier: id).first
            if let running, await XPCHelperClient.shared.openStatusMenu(pid: running.processIdentifier) { return }
            if let running, running.activationPolicy == .regular, running.activate() { return }
            _ = try? await NSWorkspace.shared.openApplication(at: url, configuration: .init())
        }
    }
}

@MainActor
final class ByteApps: ObservableObject {
    static let shared = ByteApps()
    static let suggested = ["com.microsoft.OneDrive-mac","com.microsoft.OneDrive","com.openai.codex","com.openai.chat","com.anthropic.claudefordesktop","com.dropbox.Dropbox","com.google.GoogleDrive","com.tinyspeck.slackmacgap"]
    static let assistants = ["chatgpt","codex","claude","cursor","copilot","windsurf","perplexity","ollama","lm studio","raycast","gemini","mistral","grok","deepseek","jan","opencode","antigravity","kiro","chatbox"]
    @Published private(set) var choices = [ByteApp]()
    @Published private(set) var availableAI = [ByteApp]()
    @Published var pinned: [String] {
        didSet { UserDefaults.standard.set(pinned, forKey: "bytePinnedApps") }
    }
    private var observers = Set<AnyCancellable>()
    var selected: [ByteApp] { pinned.compactMap { id in choices.first { $0.id == id } } }

    private init() {
        pinned = UserDefaults.standard.stringArray(forKey: "bytePinnedApps") ?? Self.suggested
        refresh()
        let center = NSWorkspace.shared.notificationCenter
        for event in [NSWorkspace.didLaunchApplicationNotification, NSWorkspace.didTerminateApplicationNotification] {
            center.publisher(for:event).receive(on: DispatchQueue.main)
                .sink { [weak self] _ in self?.refresh() }.store(in: &observers)
        }
    }

    func refresh() {
        let workspace = NSWorkspace.shared
        var entries = [String:ByteApp]()
        var ai = Set<String>()
        func add(_ id: String, _ url: URL, name: String?) {
            guard entries[id] == nil, !id.hasPrefix("com.apple."), !id.hasPrefix("app.notchbyte."),
                  url.pathExtension == "app", !url.path.contains(".app/Contents/"), name != "ChatGPT Computer Use" else { return }
            let display = name ?? url.deletingPathExtension().lastPathComponent
            entries[id] = ByteApp(id: id, name: display, icon: workspace.icon(forFile: url.path), url: url)
        }
        for app in workspace.runningApplications where app.activationPolicy != .prohibited {
            guard let id = app.bundleIdentifier, let url = app.bundleURL else { continue }
            add(id, url, name: app.localizedName)
            let name = (app.localizedName ?? "").lowercased()
            if Self.assistants.contains(name) || ["github copilot","microsoft copilot","cursor nightly","google antigravity"].contains(name) {
                ai.insert(id)
            }
        }
        for id in Set(pinned + Self.suggested) {
            if let url = workspace.urlForApplication(withBundleIdentifier: id) { add(id, url, name: nil) }
        }
        choices = entries.values.sorted { $0.name.localizedCaseInsensitiveCompare($1.name) == .orderedAscending }
        availableAI = choices.filter { ai.contains($0.id) }
    }
}

struct ByteShortcuts: View {
    @ObservedObject var apps = ByteApps.shared

    var body: some View {
        let selected = apps.selected
        if !selected.isEmpty {
            HStack(spacing: 4) {
                ForEach(selected.prefix(3)) { app in
                    Button(action: app.open) {
                        Image(nsImage: app.icon).resizable().frame(width: 21, height: 21)
                            .frame(width: 27, height: 28).contentShape(Rectangle())
                    }.buttonStyle(.plain).help(app.name).accessibilityLabel(app.name)
                }
                if selected.count > 3 {
                    Menu {
                        ForEach(selected.dropFirst(3)) { app in Button(app.name, action: app.open) }
                    } label: { Image(systemName: "ellipsis") }
                    .menuStyle(.borderlessButton).menuIndicator(.hidden).fixedSize()
                }
            }.padding(.horizontal, 4)
        }
    }
}

struct ByteAppSettings: View {
    @ObservedObject var apps = ByteApps.shared
    var body: some View {
        Section("App-Kürzel") {
            Text("Kürzel erscheinen direkt unter der Menüleiste. Mit Bedienungshilfen öffnet sich das Menü der App, sofern sie eines bereitstellt. Sonst öffnet sich die App.")
                .font(.callout).foregroundStyle(.secondary)
            ForEach(apps.choices) { app in
                Toggle(isOn: Binding(get: { apps.pinned.contains(app.id) }, set: { enabled in
                    apps.pinned.removeAll { $0 == app.id }
                    if enabled { apps.pinned.append(app.id) }
                })) {
                    HStack { Image(nsImage: app.icon).resizable().frame(width: 20,height: 20); Text(app.name) }
                }
            }
        }
    }
}

struct ByteWave: View {
    let playing: Bool
    @Environment(\.accessibilityReduceMotion) var reduceMotion
    var body: some View {
        TimelineView(.animation(minimumInterval: 1/24, paused: !playing || reduceMotion)) { tick in
            Canvas { ctx, size in
                let t = reduceMotion ? 0 : tick.date.timeIntervalSinceReferenceDate
                for i in 0..<12 {
                    let x = Double(i)
                    let a = sin(t * 4.7 - x * 0.78) * 0.5 + cos(t * 7.3 + x * 1.49) * 0.28 + sin(t * 2.4 + x) * 0.22
                    let h = playing ? 3 + (size.height - 3) * abs(a) : 2.5
                    let rect = CGRect(x: x * size.width/12, y: (size.height-h)/2, width: 2.25, height: h)
                    ctx.fill(Path(roundedRect: rect, cornerRadius: 1.2), with: .color(.white.opacity(0.82)))
                }
            }
        }.frame(width: 48, height: 19).accessibilityHidden(true).allowsHitTesting(false)
    }
}
