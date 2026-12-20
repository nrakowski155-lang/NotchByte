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

    var isDrive: Bool { ["com.microsoft.onedrive","com.microsoft.onedrive-mac"].contains(id.lowercased()) }

    @MainActor func open() { open(showStatus:nil) }

    @MainActor func open(showStatus: ((ByteApp) -> Void)?) {
        if isDrive { showStatus?(self); return }
        Task {
            let instances = NSRunningApplication.runningApplications(withBundleIdentifier: id)
            for instance in instances {
                if await XPCHelperClient.shared.openStatusMenu(pid: instance.processIdentifier) { return }
            }
            let running = instances.first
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
    @Published private(set) var accounts = [DriveAccount]()
    @Published private(set) var status = [String:String]()
    @Published private(set) var claude: MatrixAgentEvent?
    @Published private(set) var choices = [ByteApp]()
    @Published private(set) var availableAI = [ByteApp]()
    @Published var pinned: [String] {
        didSet { UserDefaults.standard.set(pinned, forKey: "bytePinnedApps") }
    }
    private var observers = Set<AnyCancellable>()
    var selected: [ByteApp] { pinned.compactMap { id in choices.first { $0.id == id } } }

    @Published private(set) var claudeIdle = false
    @Published private(set) var alert: ByteAlert?
    private var changes = BadgeChanges()
    private var pending = [ByteAlert]()
    private var presenting: Task<Void,Never>?
    private var badgeAccess = false

    private func refreshAlerts() async {
        guard UserDefaults.standard.object(forKey:"byteAlerts") as? Bool ?? true else {
            changes = BadgeChanges()
            pending.removeAll()
            alert = nil
            return
        }
        guard let dock = NSRunningApplication.runningApplications(withBundleIdentifier:"com.apple.dock").first else { return }
        let raw = await XPCHelperClient.shared.desktop(dock.processIdentifier,"badges")
        guard let counts = try? JSONDecoder().decode([String:Int].self,from:Data(raw.utf8)) else { return }
        badgeAccess = true
        pending.append(contentsOf:changes.update(counts))
        pending = Array(pending.suffix(4))
        guard presenting == nil, !pending.isEmpty else { return }
        presenting = Task {
            while !pending.isEmpty {
                alert = pending.removeFirst()
                try? await Task.sleep(for:.seconds(5))
                alert = nil
            }
            presenting = nil
        }
    }

    private init() {
        pinned = UserDefaults.standard.stringArray(forKey: "bytePinnedApps") ?? Self.suggested
        refresh()
        Task {
            while !Task.isCancelled {
                await refreshAlerts()
                try? await Task.sleep(for:.seconds(3))
            }
        }
        Task {
            while !Task.isCancelled {
                let prefs = UserDefaults.standard
                let enabled = prefs.object(forKey:"byteApps") as? Bool ?? true
                var drives = [DriveAccount]()
                var snapshot = [String:String]()
                if enabled {
                    for app in selected {
                        for running in NSRunningApplication.runningApplications(withBundleIdentifier: app.id) {
                            if app.isDrive {
                                let data = await XPCHelperClient.shared.desktop(running.processIdentifier,"accounts")
                                if let list = try? JSONDecoder().decode([DriveAccount].self,from:Data(data.utf8)) {
                                    drives.append(contentsOf:list)
                                    if !list.isEmpty {
                                        snapshot[app.id,default:""] += list.map { $0.name + " · " + $0.detail }.joined(separator:"\n") + "\n"
                                    }
                                }
                                continue
                            }
                            let info = await XPCHelperClient.shared.desktop(running.processIdentifier,"status")
                            if !info.isEmpty { snapshot[app.id] = info; break }
                        }
                    }
                }
                drives.sort { $0.name == $1.name ? $0.id < $1.id : $0.name < $1.name }
                if accounts != drives { accounts = drives }
                if status != snapshot { status = snapshot }
                let agentEnabled = prefs.object(forKey:"byteAgents") as? Bool ?? true
                var state = ""
                if agentEnabled, let running = NSRunningApplication.runningApplications(withBundleIdentifier:"com.anthropic.claudefordesktop").first {
                    state = await XPCHelperClient.shared.desktop(running.processIdentifier,"working")
                }
                if claudeIdle != (state == "idle") { claudeIdle = state == "idle" }
                if state == "working" {
                    if claude?.working != true { claude = .init(source:"Claude",session:"desktop",event:"PreToolUse",project:"Desktop",timestamp:Date()) }
                } else if claude != nil { claude = nil }
                try? await Task.sleep(for:.seconds(agentEnabled && availableAI.contains(where: { $0.id == "com.anthropic.claudefordesktop" }) ? 2 : 5))
            }
        }
        if ByteSpectrum.diagnostic {
            Task {
                try? await Task.sleep(for:.seconds(4))
                let helper = XPCHelperClient.shared
                let ax = await helper.isAccessibilityAuthorized()
                let brightness = await helper.currentScreenBrightness()
                let menu = status.keys.contains { $0.lowercased().contains("onedrive") }
                let song = ByteSong.current(MusicManager.shared)
                var spotify = ""
                if let player = NSRunningApplication.runningApplications(withBundleIdentifier:"com.spotify.client").first {
                    spotify = await helper.desktop(player.processIdentifier,"saved",title:song.title,artist:song.artist)
                }
                FileHandle.standardError.write(Data("NBSTATE drives=\(accounts.count) badges=\(badgeAccess) claudeIdle=\(claudeIdle) claudeWorking=\(claude != nil) ax=\(ax) keys=\(MediaKeyInterceptor.shared.listening) brightness=\(brightness != nil) menu=\(menu) player=\(spotify) calendar=\(ByteAgenda.shared.items.count)\n".utf8))
            }
        }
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
    let showStatus: (ByteApp) -> Void
    @ObservedObject var apps = ByteApps.shared

    var body: some View {
        let selected = apps.selected
        if !selected.isEmpty {
            HStack(spacing: 4) {
                ForEach(selected.prefix(3)) { app in
                    let detail = apps.status[app.id] ?? app.name
                    let syncing = ["syncing", "synchronisiert gerade", "wird synchronisiert", "werden synchronisiert", "aktualisier", "uploading", "downloading", "hochgeladen", "heruntergeladen", "processing changes", "änderungen werden verarbeitet"].contains { detail.localizedCaseInsensitiveContains($0) }
                    Button(action: { app.open(showStatus:showStatus) }) {
                        Image(nsImage: app.icon).resizable().frame(width: 21, height: 21)
                            .frame(width: 27, height: 28).contentShape(Rectangle())
                            .overlay(alignment:.bottomTrailing) {
                                if syncing { ProgressView().controlSize(.mini).padding(1).background(.black,in:Circle()) }
                                else if app.isDrive && apps.accounts.count > 1 {
                                    Text("\(apps.accounts.count)").font(.system(size:9,weight:.bold)).foregroundStyle(.black)
                                        .frame(width:12,height:12).background(.white,in:Circle())
                                }
                                else if detail.localizedCaseInsensitiveContains("fehler") || detail.localizedCaseInsensitiveContains("error") {
                                    Image(systemName:"exclamationmark.circle.fill").foregroundStyle(.orange)
                                }
                            }
                    }.buttonStyle(.plain).help(detail).accessibilityLabel(detail)
                }
                if selected.count > 3 {
                    Menu {
                        ForEach(selected.dropFirst(3)) { app in Button(app.name) { app.open(showStatus:showStatus) } }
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
            Button("Originalsymbole in macOS ausblenden …") {
                if let url = URL(string:"x-apple.systempreferences:com.apple.MenuBar-Settings.extension") { NSWorkspace.shared.open(url) }
            }
            Text("Unter ›Menüleistensteuerung‹ kannst du einzelne Symbole ausblenden. Kürzel erscheinen direkt unter der Menüleiste. Mit Bedienungshilfen öffnet sich das Menü der App, sofern sie eines bereitstellt. Für OneDrive muss das Menü erreichbar bleiben. Andernfalls zeigt NotchByte den verfügbaren Status.")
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


@MainActor
final class ByteTimer: ObservableObject {
    static let shared = ByteTimer()
    @Published private(set) var duration = 0
    var fraction:Double { duration == 0 ? 0 : Double(seconds)/Double(duration) }
    @Published private(set) var seconds = 0
    @Published private(set) var running = false
    @Published private(set) var finished = false
    private var task: Task<Void,Never>?
    var label: String { finished ? "Fertig" : String(format:"%02d:%02d",seconds/60,seconds%60) }
    func start(_ duration: Int) {
        guard duration > 0 else { return }
        if seconds == 0 || seconds != duration { self.duration = duration }
        task?.cancel()
        finished = false
        seconds = duration
        running = true
        let end = ContinuousClock.now.advanced(by:.seconds(duration))
        task = Task {
            while !Task.isCancelled {
                let remaining = ContinuousClock.now.duration(to:end).components
                let value = max(0, Int(remaining.seconds) + (remaining.attoseconds > 0 ? 1 : 0))
                if seconds != value { seconds = value }
                if seconds == 0 { break }
                try? await Task.sleep(for:.milliseconds(250))
            }
            guard !Task.isCancelled else { return }
            running = false
            finished = true
            try? await Task.sleep(for:.seconds(20))
            if !Task.isCancelled { finished = false }
        }
    }
    func pause() { task?.cancel(); running = false }
    func reset() { pause(); seconds = 0; duration = 0; finished = false }
}

struct ByteSong: Codable, Identifiable {
    let title: String
    let artist: String
    let source: String
    var id: String { [source,title,artist].joined(separator:"\u{1f}") }
    @MainActor static func current(_ m: MusicManager) -> ByteSong {
        .init(title:m.songTitle,artist:m.artistName,source:m.bundleIdentifier ?? "")
    }
    func search() {
        var components = URLComponents(string:source == "com.spotify.client" ? "https://open.spotify.com/search" : "https://music.apple.com/search")!
        let query = title + " " + artist
        if source == "com.spotify.client" { components.path += "/" + query }
        else { components.queryItems = [URLQueryItem(name:"term",value:query)] }
        if let url = components.url { NSWorkspace.shared.open(url) }
    }
}

@MainActor
final class ByteLibrary: ObservableObject {
    static let shared = ByteLibrary()
    // A generic playlist button alone does not establish membership in Liked Songs.
    @Published var confirmedSpotify = Set<String>()
    @Published private(set) var songs: [ByteSong] = {
        guard let data = UserDefaults.standard.data(forKey:"byteSongs") else { return [] }
        return (try? JSONDecoder().decode([ByteSong].self,from:data)) ?? []
    }()
    func contains(_ song: ByteSong) -> Bool { songs.contains { $0.id == song.id } }
    func set(_ song: ByteSong, _ enabled: Bool) {
        guard !song.title.isEmpty else { return }
        songs.removeAll { $0.id == song.id }
        if enabled { songs.insert(song,at:0) }
        UserDefaults.standard.set(try? JSONEncoder().encode(songs),forKey:"byteSongs")
    }
}

struct ByteSliders: View {
    @ObservedObject var volume = VolumeManager.shared
    @ObservedObject var light = BrightnessManager.shared
    var body: some View {
        HStack(spacing: 10) {
            Button(action: volume.toggleMuteAction) {
                Image(systemName:volume.isMuted || volume.rawVolume == 0 ? "speaker.slash.fill" : "speaker.wave.2.fill").frame(width:22)
            }.help("Stummschalten")
            Slider(value:Binding(get:{volume.rawVolume},set:{volume.setAbsolute($0)})).accessibilityLabel("Systemlautstärke")
            percent(volume.isMuted ? 0 : volume.rawVolume)
            Divider().frame(height:14).padding(.horizontal,4)
            Image(systemName:"sun.max.fill")
            Slider(value:Binding(get:{light.rawBrightness},set:{light.setAbsolute(value:$0)})).accessibilityLabel("Bildschirmhelligkeit")
            percent(light.rawBrightness)
        }.buttonStyle(.plain).controlSize(.small).tint(.white).padding(.horizontal,14)
            .frame(height:36).background(.white.opacity(0.075),in:Capsule())
            .onAppear { volume.refresh(); light.refresh() }
    }
    func percent(_ value: Float) -> some View {
        Text("\(Int((value*100).rounded())) %").monospacedDigit().font(.caption).frame(width:40).foregroundStyle(.secondary)
    }
}

struct ByteTools: View {
    @Binding var editing: Bool
    @FocusState private var focused: Bool
    @ObservedObject private var clock = ByteTimer.shared
    @ObservedObject private var library = ByteLibrary.shared
    @AppStorage("byteQuickNote") private var note = ""
    @AppStorage("byteMinutes") private var minutes = 15
    @State private var songs = false
    var body: some View {
        VStack(spacing:10) {
            ByteSliders()
            HStack(spacing:12) {
                VStack(spacing:12) {
                    Label("Timer", systemImage:"timer").foregroundStyle(.orange)
                    if clock.seconds > 0 || clock.finished {
                        Text(clock.label).monospacedDigit().font(.title.bold()).foregroundStyle(.mint)
                    } else {
                        Stepper("\(minutes) Min.",value:$minutes,in:1...180).fixedSize()
                    }
                    HStack {
                        MatrixModuleButton(title:clock.running ? "Pause" : clock.seconds > 0 ? "Weiter" : "Start") {
                            if clock.running { clock.pause() }
                            else { clock.start(clock.seconds > 0 ? clock.seconds : minutes*60) }
                        }
                        Button(action:clock.reset) { Image(systemName:"arrow.counterclockwise") }.buttonStyle(.plain).help("Zurücksetzen")
                    }
                }.frame(width:165).frame(maxHeight:.infinity).background(.white.opacity(0.06),in: RoundedRectangle(cornerRadius:16))
                VStack {
                    Picker("Ansicht",selection:$songs) {
                        Text("Schnellnotiz").tag(false)
                        Text("Favoriten · \(library.songs.count)").tag(true)
                    }.labelsHidden().pickerStyle(.segmented)
                    if songs {
                        if library.songs.isEmpty {
                            Text("Speichere Titel über das Herz im Player.").foregroundStyle(.secondary).frame(maxHeight:.infinity)
                        } else {
                            ScrollView {
                                ForEach(library.songs) { song in
                                    HStack {
                                        Button { song.search() } label: {
                                            VStack(alignment:.leading) {
                                                Text(song.title).bold()
                                                Text(song.artist).foregroundStyle(.secondary)
                                            }.lineLimit(1)
                                        }.help("Titel suchen")
                                        Spacer()
                                        Button { library.set(song,false) } label: { Image(systemName:"heart.fill").foregroundStyle(.pink) }
                                            .help("Aus NotchByte entfernen")
                                    }.buttonStyle(.plain).padding(.horizontal,8).frame(height:40)
                                }
                            }
                        }
                    } else {
                        HStack {
                            Text("Schnellnotiz").foregroundStyle(.secondary)
                            Spacer()
                            Button { ByteNoteWindow.shared.show() } label: {
                                Label("Eigenes Fenster",systemImage:"macwindow.badge.plus")
                            }.buttonStyle(.plain)
                        }
                        TextEditor(text:$note).focused($focused).onChange(of: focused) { editing = focused }.onDisappear { editing = false }.scrollContentBackground(.hidden).padding(8)
                            .background(.white.opacity(0.06),in:RoundedRectangle(cornerRadius:12)).accessibilityLabel("Schnellnotiz")
                    }
                }
            }
        }
    }
}

@MainActor
final class ByteNoteWindow {
    static let shared = ByteNoteWindow()
    private lazy var window: NSWindow = {
        let w = NSWindow(contentRect:NSRect(x:0,y:0,width:420,height:340),
                         styleMask:[.titled,.closable,.miniaturizable,.resizable],backing:.buffered,defer:false)
        w.title = "NotchByte · Schnellnotiz"
        w.minSize = NSSize(width:280,height:180)
        w.isReleasedWhenClosed = false
        w.contentView = NSHostingView(rootView:ByteNoteEditor())
        w.center()
        w.setFrameAutosaveName("NotchByteQuickNote")
        return w
    }()

    func show() {
        NSApp.activate(ignoringOtherApps:true)
        window.makeKeyAndOrderFront(nil)
    }
}

private struct ByteNoteEditor: View {
    @AppStorage("byteQuickNote") private var note = ""
    @FocusState private var focused: Bool
    var body: some View {
        TextEditor(text:$note).font(.body).focused($focused)
            .scrollContentBackground(.hidden).padding(14).accessibilityLabel("Schnellnotiz")
            .onAppear { focused = true }
    }
}

struct ByteTimerRing: View {
    @ObservedObject private var clock = ByteTimer.shared
    @Environment(\.accessibilityReduceMotion) private var reduced
    var body: some View {
        ZStack {
            Circle().stroke(.orange.opacity(0.24),lineWidth:2)
            Circle().trim(from:0,to:clock.fraction).stroke(.orange,style:StrokeStyle(lineWidth:2,lineCap:.round))
                .rotationEffect(.degrees(-90)).animation(reduced ? nil : .linear(duration:0.3),value:clock.seconds)
            Image(systemName:clock.finished ? "checkmark" : clock.running ? "hourglass" : "pause.fill")
                .font(.system(size:9,weight:.bold)).foregroundStyle(.orange)
        }.frame(width:19,height:19).accessibilityHidden(true)
    }
}

struct ByteTimerControl: View {
    @ObservedObject private var clock = ByteTimer.shared
    @AppStorage("byteMinutes") private var minutes = 15
    var body: some View {
        HStack(spacing:8) {
            if clock.seconds > 0 || clock.finished {
                ByteTimerRing()
                Text(clock.label).monospacedDigit().foregroundStyle(.orange).contentTransition(.numericText(countsDown:true))
                Button(action:clock.reset) {
                    Image(systemName:"xmark").frame(width:23,height:23).background(.white.opacity(0.1),in:Circle())
                }.help("Timer beenden")
            } else {
                Image(systemName:"timer").foregroundStyle(.orange)
                Stepper("\(minutes) Min.",value:$minutes,in:1...180).controlSize(.small).monospacedDigit().fixedSize()
            }
            if !clock.finished {
                Button {
                    if clock.running { clock.pause() }
                    else { clock.start(clock.seconds > 0 ? clock.seconds : minutes * 60) }
                } label: {
                    Image(systemName:clock.running ? "pause.fill" : "play.fill").font(.system(size:10,weight:.bold))
                        .frame(width:25,height:25).foregroundStyle(.orange).background(.orange.opacity(0.18),in:Circle())
                }.accessibilityLabel(clock.running ? "Timer pausieren" : clock.seconds > 0 ? "Timer fortsetzen" : "Timer starten")
            }
        }.fixedSize().buttonStyle(.plain).font(.system(size:12,weight:.semibold,design:.rounded))
    }
}
