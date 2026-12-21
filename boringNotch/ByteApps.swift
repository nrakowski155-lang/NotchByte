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

    @MainActor func open() {
        Task {
            let instances = NSRunningApplication.runningApplications(withBundleIdentifier: id)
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
    @Published private(set) var menus = [String:[StatusItem]]()
    @Published var automatic = UserDefaults.standard.object(forKey:"byteAutoMenus") as? Bool ?? true {
        didSet { UserDefaults.standard.set(automatic,forKey:"byteAutoMenus") }
    }
    @Published var hiddenApps = Set(UserDefaults.standard.stringArray(forKey:"byteHiddenApps") ?? []) {
        didSet { UserDefaults.standard.set(hiddenApps.sorted(),forKey:"byteHiddenApps") }
    }
    @Published private(set) var status = [String:String]()
    @Published private(set) var choices = [ByteApp]()
    @Published var pinned: [String] {
        didSet { UserDefaults.standard.set(pinned, forKey: "bytePinnedApps") }
    }
    private var observers = Set<AnyCancellable>()
    var selected: [ByteApp] {
        let ids = automatic ? pinned.filter { menus[$0] != nil } + menus.keys.filter { !pinned.contains($0) }.sorted() : pinned
        return ids.filter { !automatic || !hiddenApps.contains($0) }.compactMap { id in choices.first { $0.id == id } }
    }

    var menuCache = StatusMenuCache()

    private func scanMenus() async {
        if automatic { refresh() }
        let candidates = automatic ? choices : selected
        var next = [String:[StatusItem]]()
        var details = [String:String]()
        if UserDefaults.standard.object(forKey:"byteApps") as? Bool ?? true {
            // A slow accessibility provider must not delay every other menu.
            let processes = candidates.flatMap { app in
                NSRunningApplication.runningApplications(withBundleIdentifier:app.id).map { (app.id,$0.processIdentifier) }
            }
            await withTaskGroup(of:(String,[StatusItem]).self) { group in
                var pending = processes.makeIterator()
                func enqueue(_ process:(String,pid_t)) {
                    group.addTask {
                        let raw = await XPCHelperClient.shared.desktop(process.1,"menus")
                        let items = try? JSONDecoder().decode([StatusItem].self,from:Data(raw.utf8))
                        return (process.0,items ?? [])
                    }
                }
                for _ in 0..<4 { if let process = pending.next() { enqueue(process) } }
                for await (id,items) in group {
                    if !items.isEmpty { next[id,default:[]].append(contentsOf:items) }
                    if let process = pending.next() { enqueue(process) }
                }
            }
            for app in candidates {
                if let list = next[app.id] {
                    next[app.id] = list.sorted { $0.name == $1.name ? $0.id < $1.id : $0.name < $1.name }
                    details[app.id] = next[app.id]?.map { [$0.name,$0.detail].filter { !$0.isEmpty }.joined(separator:" · ") }.joined(separator:"\n")
                }
            }
        }
        menuCache.prune(next.values.flatMap { $0 })
        if next != menus {
            menus = next
            if ByteSpectrum.diagnostic {
                let drive = next.filter { $0.key.lowercased().contains("onedrive") }.values.flatMap { $0 }
                FileHandle.standardError.write(Data("NBMENUS canva=\(next.keys.contains { $0.lowercased().contains("canva") }) apps=\(next.count) items=\(next.values.flatMap { $0 }.count) drive=\(drive.count)\n".utf8))
            }
        }
        if details != status { status = details }
    }

    @Published private(set) var alert: ByteAlert?
    private var changes = BadgeChanges()
    private var pending = [ByteAlert]()
    private var presenting: Task<Void,Never>?
    private var badgeAccess = false

    private var visibleBanners = [UInt:Bool]()
    private var recent = [String:(banner:Bool, time:Date)]()
    private var nextDockCheck = Date.distantPast

    private func enqueue(_ event:ByteAlert, banner:Bool) {
        let now = Date()
        recent = recent.filter { now.timeIntervalSince($0.value.time) < 5 }
        if let prior = recent[event.source], prior.banner != banner {
            recent.removeValue(forKey:event.source)
            if banner && !event.preview.isEmpty {
                if alert?.source == event.source { alert = event }
                else if let i = pending.firstIndex(where:{ $0.source == event.source }) { pending[i] = event }
            }
            return
        }
        recent[event.source] = (banner,now)
        // Avoid retaining stale message text while other alerts are visible.
        if !event.preview.isEmpty {
            for i in pending.indices { pending[i].preview = "" }
        }
        pending.append(event)
    }

    func previewNotice() {
        enqueue(.init(source:"NotchByte",count:1,preview:"So erscheint eine neue Nachricht direkt in deiner Notch.",isDemo:true),banner:true)
        presentAlerts()
    }

    private func refreshAlerts() async {
        guard UserDefaults.standard.object(forKey:"byteAlerts") as? Bool ?? true else {
            changes = BadgeChanges()
            visibleBanners.removeAll()
            recent.removeAll()
            pending.removeAll()
            if alert != nil { alert = nil }
            return
        }
        if let center = NSRunningApplication.runningApplications(withBundleIdentifier:"com.apple.notificationcenterui").first {
            let preview = UserDefaults.standard.object(forKey:"byteAlertPreview") as? Bool ?? true
            let raw = await XPCHelperClient.shared.desktop(center.processIdentifier,"banners",title:preview ? "preview" : "")
            if let banners = try? JSONDecoder().decode([BannerSource].self,from:Data(raw.utf8)) {
                for banner in banners {
                    let event = ByteAlert(source:banner.source,count:1,preview:banner.preview)
                    if let hadText = visibleBanners[banner.key] {
                        // SwiftUI can publish a banner before its labels are populated.
                        if !hadText && !banner.preview.isEmpty {
                            if alert?.source == event.source { alert = event }
                            else if let i = pending.lastIndex(where:{ $0.source == event.source }) { pending[i] = event }
                        }
                    } else { enqueue(event,banner:true) }
                }
                visibleBanners = Dictionary(banners.map { ($0.key,!$0.preview.isEmpty) },uniquingKeysWith: { $0 || $1 })
            }
        }
        if Date() >= nextDockCheck, let dock = NSRunningApplication.runningApplications(withBundleIdentifier:"com.apple.dock").first {
            nextDockCheck = Date().addingTimeInterval(3)
            let raw = await XPCHelperClient.shared.desktop(dock.processIdentifier,"badges")
            if let counts = try? JSONDecoder().decode([String:Int].self,from:Data(raw.utf8)) {
                badgeAccess = true
                for event in changes.update(counts) { enqueue(event,banner:false) }
            }
        }
        presentAlerts()
    }

    private func presentAlerts() {
        pending = Array(pending.suffix(10))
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
                await scanMenus()
                try? await Task.sleep(for:.seconds(4))
            }
        }
        Task {
            while !Task.isCancelled {
                await refreshAlerts()
                try? await Task.sleep(for:.milliseconds(350))
            }
        }
        Task { await watchAgents() }
        if ByteSpectrum.diagnostic {
            Task {
                try? await Task.sleep(for:.seconds(10))
                let helper = XPCHelperClient.shared
                let ax = await helper.isAccessibilityAuthorized()
                let brightness = await helper.currentScreenBrightness()
                let menu = status.keys.contains { $0.lowercased().contains("onedrive") }
                let song = ByteSong.current(MusicManager.shared)
                var spotify = ""
                if let player = NSRunningApplication.runningApplications(withBundleIdentifier:"com.spotify.client").first {
                    spotify = await helper.desktop(player.processIdentifier,"saved",title:song.title,artist:song.artist)
                }
                FileHandle.standardError.write(Data("NBSTATE menus=\(menus.count) items=\(menus.values.flatMap { $0 }.count) drive=\(menus.filter { $0.key.lowercased().contains("onedrive") }.values.flatMap { $0 }.count) commands=\(menus.values.flatMap { $0 }.reduce(0) { $0+$1.commands.count }) badges=\(badgeAccess) liveAgents=\(MatrixAgentMonitor.shared.events.count) ax=\(ax) keys=\(MediaKeyInterceptor.shared.listening) brightness=\(brightness != nil) menu=\(menu) player=\(spotify) calendar=\(ByteAgenda.shared.items.count)\n".utf8))
            }
        }
        let center = NSWorkspace.shared.notificationCenter
        for event in [NSWorkspace.didLaunchApplicationNotification, NSWorkspace.didTerminateApplicationNotification] {
            center.publisher(for:event).receive(on: DispatchQueue.main)
                .sink { [weak self] _ in self?.refresh() }.store(in: &observers)
        }
    }

    // A running app is only a candidate. Require an enabled generation control.
    // Prioritize foreground and active apps and rotate the remaining windows.
    private func watchAgents() async {
        var cursor = 0
        var live = [pid_t:MatrixAgentEvent]()
        while !Task.isCancelled {
            let enabled = UserDefaults.standard.object(forKey:"byteAgents") as? Bool ?? true
            let workspace = NSWorkspace.shared
            let candidates = enabled ? workspace.runningApplications.filter {
                guard let id = $0.bundleIdentifier else { return false }
                return !$0.isTerminated && $0.activationPolicy != .prohibited &&
                    !id.hasPrefix("app.notchbyte.") && !id.hasPrefix("com.apple.") && $0.bundleURL?.pathExtension == "app"
            } : []
            let ids = Set(candidates.map(\.processIdentifier))
            live = live.filter { ids.contains($0.key) }
            let front = workspace.frontmostApplication?.processIdentifier
            var batch = candidates.filter { $0.processIdentifier == front || live[$0.processIdentifier] != nil }
            for _ in 0..<min(3,candidates.count) {
                let app = candidates[cursor % candidates.count]
                cursor = (cursor+1) % candidates.count
                if !batch.contains(app) { batch.append(app) }
            }
            for app in batch {
                guard let id = app.bundleIdentifier else { continue }
                let pid = app.processIdentifier
                let state = await XPCHelperClient.shared.desktop(pid,"working")
                if state == "working", !app.isTerminated {
                    if live[pid] == nil {
                        live[pid] = .init(source:app.localizedName ?? id,session:"app:" + id,event:"PreToolUse",project:"",timestamp:Date())
                    }
                } else { live[pid] = nil }
            }
            var seen = Set<String>()
            MatrixAgentMonitor.shared.desktopEvents = live.values.sorted { $0.timestamp < $1.timestamp }.filter { seen.insert($0.id).inserted }
            try? await Task.sleep(for:.seconds(enabled ? 1.5 : 3))
        }
    }

    func refresh() {
        let workspace = NSWorkspace.shared
        var entries = [String:ByteApp]()
        func add(_ id: String, _ url: URL, name: String?) {
            guard entries[id] == nil, !id.hasPrefix("com.apple."), !id.hasPrefix("app.notchbyte."),
                  url.pathExtension == "app", name != "ChatGPT Computer Use" else { return }
            let display = name ?? url.deletingPathExtension().lastPathComponent
            entries[id] = ByteApp(id: id, name: display, icon: workspace.icon(forFile: url.path), url: url)
        }
        for app in workspace.runningApplications {
            guard let id = app.bundleIdentifier, let url = app.bundleURL else { continue }
            add(id, url, name: app.localizedName)
        }
        for id in Set(pinned + Self.suggested) {
            if let url = workspace.urlForApplication(withBundleIdentifier: id) { add(id, url, name: nil) }
        }
        let updated = entries.values.sorted { $0.name.localizedCaseInsensitiveCompare($1.name) == .orderedAscending }
        if updated.map(\.id) != choices.map(\.id) { choices = updated }
    }
}

struct ByteShortcuts: View {
    let showStatus: (ByteApp) -> Void
    @ObservedObject var apps = ByteApps.shared

    var body: some View {
        let selected = apps.selected
        if !selected.isEmpty {
            ScrollView(.horizontal,showsIndicators:false) {
              HStack(spacing: 4) {
                ForEach(selected) { app in
                    let detail = apps.status[app.id] ?? app.name
                    let syncing = ["syncing", "synchronisiert gerade", "wird synchronisiert", "werden synchronisiert", "aktualisier", "uploading", "downloading", "hochgeladen", "heruntergeladen", "processing changes", "änderungen werden verarbeitet"].contains { detail.localizedCaseInsensitiveContains($0) }
                    Button(action: { showStatus(app) }) {
                        Image(nsImage: app.icon).resizable().frame(width: 21, height: 21)
                            .frame(width: 27, height: 28).contentShape(Rectangle())
                            .overlay(alignment:.bottomTrailing) {
                                if syncing { ProgressView().controlSize(.mini).padding(1).background(.black,in:Circle()) }
                                else if app.isDrive && (apps.menus[app.id]?.count ?? 0) > 1 {
                                    Text("\((apps.menus[app.id]?.count ?? 0))").font(.system(size:9,weight:.bold)).foregroundStyle(.black)
                                        .frame(width:12,height:12).background(.white,in:Circle())
                                }
                                else if detail.localizedCaseInsensitiveContains("fehler") || detail.localizedCaseInsensitiveContains("error") {
                                    Image(systemName:"exclamationmark.circle.fill").foregroundStyle(.orange)
                                }
                            }
                    }.buttonStyle(.plain).help(detail).accessibilityLabel(detail)
                }
              }
            }.frame(width:min(123,CGFloat(selected.count*31)),height:30)
        }
    }
}

struct ByteAppSettings: View {
    @ObservedObject var apps = ByteApps.shared
    @AppStorage("byteApps") private var enabled = true
    @State private var search = ""
    var body: some View {
        Section {
            Toggle("App-Symbole in der Notch",isOn:$enabled)
            if enabled { Toggle("Neue Apps automatisch hinzufügen",isOn:$apps.automatic) }
        } footer: {
            Text(apps.automatic ? "Schalte einzelne Apps aus, um sie auch nach dem nächsten Start auszublenden." : "Wähle die Apps, die in der Notch erscheinen sollen.")
        }
        if enabled {
            Section {
                Button("Menüleiste in macOS öffnen …") {
                    if let url = URL(string:"x-apple.systempreferences:com.apple.ControlCenter-Settings.extension") {
                        NSWorkspace.shared.open(url)
                    }
                }
                Button("Bildschirmaufnahme für dynamische Menüs …") { MenuCover.requestAccess() }
                    .disabled(CGPreflightScreenCaptureAccess())
            } header: { Text("Originalsymbole") }
            footer: { Text("Öffne in macOS die Menüleistensteuerung und schalte dort die Originalsymbole aus. Die Auswahl unten steuert die Notch. Für dynamische Menüs deckt NotchByte jeden Bildschirm kurz mit seinem aktuellen Bild ab. Die Bilder bleiben nur im Arbeitsspeicher.") }
            let candidates = apps.choices.filter { !apps.automatic || apps.menus[$0.id] != nil || apps.hiddenApps.contains($0.id) }
            let shown = candidates.filter { search.isEmpty || $0.name.localizedStandardContains(search) }
            Section {
                if candidates.count > 6 || !search.isEmpty {
                    TextField("Apps filtern",text:$search)
                }
                if shown.isEmpty { Text(search.isEmpty ? "Keine zugänglichen Menüs gefunden" : "Keine passende App").foregroundStyle(.secondary) }
                ForEach(shown) { app in
                    Toggle(isOn:Binding(get:{
                        apps.automatic ? !apps.hiddenApps.contains(app.id) : apps.pinned.contains(app.id)
                    },set:{ visible in
                        if apps.automatic {
                            if visible { apps.hiddenApps.remove(app.id) } else { apps.hiddenApps.insert(app.id) }
                        } else {
                            apps.pinned.removeAll { $0 == app.id }
                            if visible { apps.pinned.append(app.id) }
                        }
                    })) {
                        HStack(spacing:9) {
                            Image(nsImage:app.icon).resizable().frame(width:24,height:24)
                            Text(app.name)
                            if let count = apps.menus[app.id]?.count, count > 1 { Text("\(count) Menüs").font(.caption).foregroundStyle(.secondary) }
                        }
                    }
                }
                if apps.automatic && !apps.hiddenApps.isEmpty {
                    Button("Alle ausgeblendeten Apps einblenden") { apps.hiddenApps.removeAll() }
                }
            } header: { Text(apps.automatic ? "Erkannte Apps" : "Manuelle Auswahl") }
        }
    }
}

@MainActor
final class ByteTimer: ObservableObject {
    static let shared = ByteTimer()
    private var bell:NSSound?
    func playSound(_ choice:String) {
        bell?.stop()
        guard choice != "off" else { return }
        bell = choice == "ByteChime" ? NSDataAsset(name:"ByteChime").flatMap { NSSound(data:$0.data) } : NSSound(named:NSSound.Name(choice))
        if bell?.play() != true { NSSound.beep() }
    }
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
            playSound(UserDefaults.standard.string(forKey:"byteTimerSound") ?? "ByteChime")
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
                .rotationEffect(.degrees(-90)).animation(reduced ? nil : .linear(duration:0.92),value:clock.seconds)
            if clock.finished {
                Image(systemName:"checkmark").font(.system(size:9,weight:.bold)).foregroundStyle(.orange)
            } else {
                Capsule().fill(.orange).frame(width:1.6,height:7).offset(y:-3.5)
                    .rotationEffect(.degrees(ByteCountdown.angle(clock.fraction)))
                    .animation(reduced || !clock.running ? nil : .linear(duration:0.92),value:clock.seconds)
                Circle().fill(.orange).frame(width:3,height:3)
            }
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
