import Defaults
import SwiftUI
import ScreenCaptureKit

struct ByteEditor: View {
    let done: (() -> Void)?
    @AppStorage("byteOrder") private var order = ""
    @AppStorage("homeMusic") private var music = true
    @AppStorage("homeAgents") private var agents = true
    @AppStorage("homeClock") private var timer = true
    @AppStorage("homeCalendar") private var calendar = false
    @AppStorage("homeReminders") private var reminders = false
    @AppStorage("homeShelf") private var files = true
    @AppStorage("homeNotes") private var notes = false
    private func binding(_ tile:HomeTile) -> Binding<Bool> {
        switch tile {
        case .music: $music
        case .activity: $agents
        case .clock: $timer
        case .calendar: $calendar
        case .reminders: $reminders
        case .files: $files
        case .notes: $notes
        }
    }
    private var active: [HomeTile] { HomeTile.sorted(order).filter { binding($0).wrappedValue } }

    private func place(_ tile:HomeTile, enabled:Bool, before:HomeTile? = nil) {
        guard tile != before else { return }
        let next = HomeTile.placing(tile,in:active,enabled:enabled,before:before)
        let changed = binding(tile).wrappedValue != enabled
        withAnimation(.smooth(duration:0.22)) {
            binding(tile).wrappedValue = enabled
            order = next
        }
        guard changed && (tile == .calendar || tile == .reminders) else { return }
        Task {
            if enabled {
                if tile == .calendar { await CalendarManager.shared.checkCalendarAuthorization() }
                else { await CalendarManager.shared.checkReminderAuthorization() }
            }
            ByteAgenda.shared.reload()
        }
    }

    var body: some View {
        VStack(spacing:7) {
            HStack {
                Text("Home bearbeiten").font(.headline)
                Spacer()
                Button("Reihenfolge zurücksetzen") { order = "" }.disabled(order.isEmpty)
                if let done { Button("Fertig",action:done).buttonStyle(.borderedProminent).tint(.mint) }
            }
            TileStrips(title:"Auf Home",prefix:"notchbyte.home.",active:active,fixed:nil,binding:binding,move:place)
            Text("Ziehen zum Anordnen · Klicken zum Hinzufügen oder Entfernen").font(.caption).foregroundStyle(.secondary)
        }.controlSize(.small).padding(.horizontal,done == nil ? 0 : 10)
    }
}

private struct TileStrips<Tile:ByteTile>: View {
    let title:String
    let prefix:String
    let active:[Tile]
    let fixed:Tile?
    let binding:(Tile) -> Binding<Bool>
    let move:(Tile,Bool,Tile?) -> Void

    var body: some View {
        strip(true)
        strip(false)
    }

    @State private var target: Tile?
    @State private var lane: Bool?
    private func accept(_ values:[String], active:Bool, before:Tile? = nil) -> Bool {
        guard let value = values.first, let tile = Tile.allCases.first(where:{ value == prefix + $0.rawValue }) else { return false }
        guard active || tile != fixed else { return false }
        move(tile,active,before)
        return true
    }

    private func strip(_ enabled:Bool) -> some View {
        let tiles = enabled ? active : Tile.allCases.filter { !binding($0).wrappedValue }
        return VStack(alignment:.leading,spacing:4) {
            Text(enabled ? title : "Verfügbare Funktionen").font(.caption.weight(.medium)).foregroundStyle(.secondary)
            HStack(spacing:4) {
                ForEach(tiles,id:\.self) { tile in
                    Button { if tile != fixed { move(tile,!enabled,nil) } } label: {
                        VStack(spacing:4) {
                            Image(systemName:tile.info.icon).font(.system(size:15,weight:.medium)).frame(height:18)
                            Text(tile.info.title).font(.system(size:10,weight:.medium)).lineLimit(1).minimumScaleFactor(0.7)
                        }.frame(maxWidth:72).frame(height:47)
                            .foregroundStyle(enabled ? Color.mint : Color.primary)
                            .background(enabled ? Color.mint.opacity(0.13) : Color.secondary.opacity(0.12),in:RoundedRectangle(cornerRadius:10))
                            .overlay(alignment:.leading) { if target == tile { Capsule().fill(.mint).frame(width:3) } }
                    }.buttonStyle(.plain)
                    .help(tile == fixed ? "Home verschieben" : enabled ? "Entfernen" : "Hinzufügen")
                    .draggable(prefix + tile.rawValue)
                    .dropDestination(for:String.self) { values,point in
                        var before:Tile? = enabled ? tile : nil
                        if enabled,let i = tiles.firstIndex(of:tile),let value = values.first,
                           let from = tiles.firstIndex(where:{value == prefix + $0.rawValue}), from < i {
                            before = tiles.dropFirst(i+1).first
                        }
                        return accept(values,active:enabled,before:before)
                    } isTargeted: { target = $0 ? tile : nil }
                    .contextMenu {
                        if enabled,let i = tiles.firstIndex(of:tile) {
                            Button("Nach links") { move(tile,true,tiles[max(0,i-1)]) }.disabled(i == 0)
                            Button("Nach rechts") { move(tile,true,tiles.dropFirst(i+2).first) }.disabled(i+1 == tiles.count)
                        }
                        if tile != fixed { Button(enabled ? "Entfernen" : "Hinzufügen") { move(tile,!enabled,nil) } }
                    }
                }
                if tiles.isEmpty {
                    Text(enabled ? "Funktionen hierher ziehen" : "Zum Entfernen hier ablegen").font(.caption).foregroundStyle(.secondary)
                }
                Spacer(minLength:12)
            }.padding(.horizontal,5).frame(height:57).frame(maxWidth:.infinity)
                .background(.secondary.opacity(0.07),in:RoundedRectangle(cornerRadius:13))
                .overlay { RoundedRectangle(cornerRadius:13).stroke(lane == enabled ? Color.mint : .secondary.opacity(0.2),style:StrokeStyle(lineWidth:1,dash:[4,3])).allowsHitTesting(false) }
                .contentShape(Rectangle())
                .dropDestination(for:String.self) { values,_ in accept(values,active:enabled) } isTargeted: { lane = $0 ? enabled : nil }
        }
    }

}

struct NotchEditor: View {
    @AppStorage("byteTabs") private var order = ""
    @AppStorage("byteMediaTab") private var media = true
    @AppStorage("bytePrompt") private var prompt = true
    @AppStorage("byteAgents") private var agents = true
    @AppStorage("byteChat") private var chat = false
    @AppStorage("byteShortcuts") private var shortcuts = false
    @AppStorage("byteApps") private var apps = true
    @AppStorage("byteMic") private var mic = true
    @AppStorage("byteAgentLogs") private var logs = false
    @AppStorage("musicLiveActivityEnabled") private var music = true
    @Default(.boringShelf) private var files

    private func binding(_ slot:NotchSlot) -> Binding<Bool> {
        switch slot {
        case .home: .constant(true)
        case .media: $media
        case .files: $files
        case .prompt: $prompt
        case .agents: $agents
        case .chat: $chat
        case .shortcuts: $shortcuts
        case .apps: $apps
        }
    }

    var body: some View {
        let active = NotchSlot.sorted(order).filter { binding($0).wrappedValue }
        Form {
            Section {
                VStack(spacing:10) {
                    TileStrips(title:"In der Notch",prefix:"notchbyte.tabs.",active:active,fixed:.home,binding:binding) { slot,on,before in
                        withAnimation(.smooth(duration:0.22)) {
                            order = NotchSlot.placing(slot,in:active,enabled:on,before:before)
                            binding(slot).wrappedValue = on
                        }
                    }
                }.padding(.vertical,4)
                Button("Reihenfolge zurücksetzen") { order = "" }.disabled(order.isEmpty)
            } header: { Text("Funktionen der Notch") }
            footer: { Text("Ziehe zum Sortieren oder klicke zum Ein- und Ausschalten. Home bleibt verfügbar. Agenten erscheinen nur bei Aktivität oder ausstehender Freigabe.") }
            if chat {
                Section("KI-Chat") {
                    Text("Verwendet Apple Intelligence auf diesem Mac ab macOS 26. Chats bleiben bis zum Deaktivieren oder Beenden im Arbeitsspeicher.").font(.callout)
                }
            }
            if shortcuts {
                Section("Apple Kurzbefehle") {
                    AppleShortcutPanel(editing:true)
                }
            }
            Section("Live-Anzeigen") {
                Toggle("Musik bei Wiedergabe",isOn:$music)
                Toggle("Symbol bei aktivem Mikrofon",isOn:$mic)
            }
            if agents {
                Section {
                    Toggle("Ereignisprotokoll im Agenten-Reiter",isOn:$logs)
                } footer: { Text("Zeigt erkannte Statuswechsel mit Uhrzeit. Ohne Gesprächsinhalte und nur für laufende Sitzungen.") }
            }
        }.onChange(of:files) {
            NotificationCenter.default.post(name:.expandedDragDetectionChanged,object:nil)
        }
    }
}

struct ByteStatusPanel: View {
    let app: ByteApp
    @ObservedObject private var apps = ByteApps.shared
    @State private var selected = ""
    @State private var popup = [StatusCommand]()
    @State private var route = [StatusCommand]()
    @State private var history = [[StatusCommand]]()
    @State private var busy = false
    @State private var failure = false
    @State private var needsAccess = false

    private func load(_ item:StatusItem, path:[StatusCommand]) async {
        guard !busy, !Task.isCancelled, let data = try? JSONEncoder().encode(PopupRequest(index:item.index,route:path)) else { return }
        busy = true
        defer { busy = false }
        if path.isEmpty { apps.menuCache.record([],for:item) }
        let raw = await MenuCover.read(item,request:String(decoding:data,as:UTF8.self))
        guard !Task.isCancelled, apps.menus[app.id]?.contains(where:{ $0.id == item.id }) == true else { return }
        needsAccess = raw == "permission"
        if needsAccess { popup = []; failure = false; return }
        if let entries = try? JSONDecoder().decode([StatusCommand].self,from:Data(raw.utf8)) {
            if path.isEmpty { apps.menuCache.record(entries,for:item) }
            if path.isEmpty { history = [] } else { history.append(popup) }
            popup = entries
            route = path
            failure = entries.isEmpty
        } else {
            apps.menuCache.record([],for:item)
            failure = raw != "ok"
        }
    }
    private func run(_ item:StatusItem,_ entry:StatusCommand) async {
        if item.commands.isEmpty { await load(item,path:route + [entry]); return }
        if entry.submenu != nil { route.append(entry); return }
        guard let data = try? JSONEncoder().encode(entry) else { return }
        busy = true
        defer { busy = false }
        let result = await XPCHelperClient.shared.desktop(item.pid,"performMenu",title:item.name,artist:String(decoding:data,as:UTF8.self))
        failure = result != "ok"
    }
    var body: some View {
        let items = apps.menus[app.id] ?? []
        let item = selected.isEmpty ? items.first : items.first(where:{ $0.id == selected })
        VStack(spacing:7) {
            if let item {
                HStack {
                    Image(nsImage:app.icon).resizable().frame(width:23,height:23)
                    if items.count > 1 {
                        Picker("Konto",selection:Binding(get:{item.id},set:{selected = $0})) {
                            ForEach(items) { Text($0.name).tag($0.id) }
                        }.labelsHidden().disabled(busy)
                    } else { Text(item.name).fontWeight(.semibold) }
                    Spacer()
                    if busy { ProgressView().controlSize(.small) }
                    if item.commands.isEmpty || !route.isEmpty {
                        Button {
                            if !route.isEmpty {
                                route.removeLast()
                                if let parent = history.popLast() { popup = parent }
                                failure = false
                            } else { Task { await load(item,path:[]) } }
                        } label: { Image(systemName:route.isEmpty ? "arrow.clockwise" : "chevron.left") }
                            .disabled(busy).help(route.isEmpty ? "Menü aktualisieren" : "Zurück")
                    }
                }
                if let parent = route.last {
                    Text(parent.displayTitle).font(.caption.bold()).lineLimit(1).frame(maxWidth:.infinity,alignment:.leading)
                } else if !item.detail.isEmpty { Text(item.detail).font(.caption).foregroundStyle(.secondary).lineLimit(2).frame(maxWidth:.infinity,alignment:.leading) }
                ScrollView {
                    VStack(spacing:2) {
                        if item.commands.isEmpty && popup.isEmpty {
                            if let folder = item.folder {
                                Button { NSWorkspace.shared.open(URL(fileURLWithPath:folder)) } label: {
                                    Label("Ordner öffnen",systemImage:"folder").frame(maxWidth:.infinity,alignment:.leading)
                                }.buttonStyle(.plain)
                            } else if !app.isDrive {
                                Button { app.open() } label: {
                                    Label("App öffnen",systemImage:"arrow.up.forward.app").frame(maxWidth:.infinity,alignment:.leading)
                                }.buttonStyle(.plain)
                            }
                        }
                        ForEach(item.commands.isEmpty ? popup : StatusCommand.level(item.commands,route:route)) { entry in
                            if entry.informational == true {
                                Text(entry.displayTitle).font(.callout).foregroundStyle(.secondary)
                                    .fixedSize(horizontal:false,vertical:true)
                                    .frame(maxWidth:.infinity,alignment:.leading)
                                    .padding(.horizontal,10).padding(.vertical,4)
                            } else {
                                Button { Task { await run(item,entry) } } label: {
                                    HStack {
                                        Text(entry.displayTitle).lineLimit(2).multilineTextAlignment(.leading)
                                        Spacer()
                                        if entry.submenu != nil { Image(systemName:"chevron.right").font(.caption).foregroundStyle(.secondary) }
                                        if entry.checked { Image(systemName:"checkmark").foregroundStyle(.mint) }
                                    }.padding(.horizontal,10).frame(minHeight:30).background(.white.opacity(0.07),in:RoundedRectangle(cornerRadius:8))
                                }.buttonStyle(.plain).disabled(busy || !entry.enabled)
                            }
                        }
                        if needsAccess && item.commands.isEmpty {
                            Text("Damit das Originalmenü verborgen bleibt, benötigt NotchByte die Bildschirmaufnahme.").font(.caption).foregroundStyle(.secondary)
                            Button("Bildschirmaufnahme erlauben …") { MenuCover.requestAccess() }
                        } else if failure {
                            Text("Menü geändert oder nicht zugänglich. Bitte aktualisieren.").foregroundStyle(.secondary).font(.caption)
                        }
                    }
                }.id(route.count)
            } else { Text("Kein erreichbares Menü für \(app.name)").foregroundStyle(.secondary) }
        }.task(id:item?.id) {
            popup = []; route = []; history = []; failure = false; needsAccess = false
            if let item { selected = item.id }
            if let item, item.commands.isEmpty {
                if let cached = apps.menuCache.commands(for:item) {
                    popup = cached
                    if ByteSpectrum.diagnostic { FileHandle.standardError.write(Data("NBCOVER cached\n".utf8)) }
                }
                else { await load(item,path:[]) }
            }
        }.padding(.horizontal,12).frame(height:218)
    }
}


/// One local still per display for the duration of a user-initiated menu read.
/// No stream, files, persistence or capture during discovery.
@MainActor
enum MenuCover {
    private static var loading = false
    private static func screenID(_ screen:NSScreen) -> CGDirectDisplayID? {
        (screen.deviceDescription[NSDeviceDescriptionKey("NSScreenNumber")] as? NSNumber)?.uint32Value
    }

    private static func snapshots(_ frames:[CGDirectDisplayID:CGRect]) async throws -> [CGDirectDisplayID:CGImage] {
        // A rectangle capture uses Quartz coordinates (including negative origins).
        // It avoids enumerating all shareable windows on recent systems.
        if #available(macOS 15.2,*) {
            return try await withThrowingTaskGroup(of:(CGDirectDisplayID,CGImage).self) { group in
                for id in frames.keys {
                    let rect = CGDisplayBounds(id)
                    guard !rect.isEmpty else { return [:] }
                    group.addTask {
                        let image = try await SCScreenshotManager.captureImage(in:rect)
                        return (id,image)
                    }
                }
                var result = [CGDirectDisplayID:CGImage]()
                for try await (id,image) in group { result[id] = image }
                return result
            }
        }
        let content = try await SCShareableContent.excludingDesktopWindows(false,onScreenWindowsOnly:true)
        var result = [CGDirectDisplayID:CGImage]()
        for (id,frame) in frames {
            guard let display = content.displays.first(where:{ $0.displayID == id }) else { return [:] }
            let filter = SCContentFilter(display:display,excludingWindows:[])
            if #available(macOS 14.2,*) { filter.includeMenuBar = true }
            let config = SCStreamConfiguration()
            config.width = Int(frame.width * CGFloat(filter.pointPixelScale))
            config.height = Int(frame.height * CGFloat(filter.pointPixelScale))
            config.showsCursor = false
            result[id] = try await SCScreenshotManager.captureImage(contentFilter:filter,configuration:config)
        }
        return result
    }

    private static func layout() -> [CGDirectDisplayID:CGRect] {
        var result = [CGDirectDisplayID:CGRect]()
        for screen in NSScreen.screens {
            guard let id = screenID(screen) else { return [:] }
            result[id] = screen.frame
        }
        return result
    }

    static func requestAccess() {
        if !CGPreflightScreenCaptureAccess(), !CGRequestScreenCaptureAccess(),
           let url = URL(string:"x-apple.systempreferences:com.apple.preference.security?Privacy_ScreenCapture") {
            NSWorkspace.shared.open(url)
        }
    }

    // WindowServer can still be compositing a closing popover after its AX
    // element disappears. Inspect window IDs only, never titles or contents.
    private static func onScreenWindows(pid:pid_t) -> Set<Int>? {
        guard let rows = CGWindowListCopyWindowInfo([.optionOnScreenOnly,.excludeDesktopElements],
                                                     kCGNullWindowID) as? [[String:Any]] else { return nil }
        return Set(rows.compactMap { row -> Int? in
            guard row[kCGWindowOwnerPID as String] as? Int32 == pid else { return nil }
            return row[kCGWindowNumber as String] as? Int
        })
    }

    private static func waitForDismissal(pid:pid_t, previous:Set<Int>) async {
        var gate = MenuDismissalGate()
        let start = ProcessInfo.processInfo.systemUptime
        while true {
            let elapsed = ProcessInfo.processInfo.systemUptime - start
            let clear = onScreenWindows(pid:pid)?.isSubset(of:previous) == true
            if gate.finished(elapsed:elapsed,clear:clear) { return }
            try? await Task.sleep(for:.milliseconds(16))
        }
    }

    static func read(_ item:StatusItem, request:String) async -> String {
        guard CGPreflightScreenCaptureAccess() else { return "permission" }
        guard !loading, !Task.isCancelled else { return "busy" }
        loading = true
        defer { loading = false }
        let frames = layout()
        guard !frames.isEmpty else { return "unavailable" }
        do {
            let started = ProcessInfo.processInfo.systemUptime
            let captures = try await snapshots(frames)
            guard captures.count == frames.count, layout() == frames else { return "unavailable" }
            let captured = ProcessInfo.processInfo.systemUptime
            var panels = [NSPanel]()
            for (id,frame) in frames {
                try Task.checkCancellation()
                guard let image = captures[id],
                      let screen = NSScreen.screens.first(where: { screenID($0) == id }) else { return "unavailable" }
                // NSWindow's screen initializer takes local coordinates. setFrame uses global points.
                let bounds = NSRect(origin:.zero,size:frame.size)
                let panel = NSPanel(contentRect:bounds,styleMask:[.borderless,.nonactivatingPanel],
                                    backing:.buffered,defer:false,screen:screen)
                panel.isReleasedWhenClosed = false
                panel.hidesOnDeactivate = false
                panel.isOpaque = false
                panel.backgroundColor = .clear
                panel.colorSpace = screen.colorSpace
                panel.ignoresMouseEvents = false
                panel.hasShadow = false
                panel.animationBehavior = .none
                panel.collectionBehavior = [.canJoinAllSpaces,.fullScreenAuxiliary,.stationary,.ignoresCycle]
                panel.level = NSWindow.Level(rawValue:NSWindow.Level.popUpMenu.rawValue + 1)
                panel.sharingType = .none
                panel.isExcludedFromWindowsMenu = true
                panel.setFrame(frame,display:false)
                // Keep pixels in the original color space. A prepared layer-backed
                // image view avoids an empty backing store on the secondary display.
                let view = NSImageView(frame:bounds)
                view.imageScaling = .scaleAxesIndependently
                view.image = NSImage(cgImage:image,size:bounds.size)
                view.wantsLayer = true
                panel.contentView = view
                panel.displayIfNeeded()
                guard panel.frame == frame, panel.screen.map(screenID) == id else { return "unavailable" }
                panels.append(panel)
            }
            guard layout() == frames else { return "unavailable" }
            try Task.checkCancellation()
            let notchWindows = NSApp.windows.compactMap { $0 as? BoringNotchSkyLightWindow }
                .filter { $0.isVisible }.map { ($0,$0.level) }
            // Keep the live Notch interactive while the menu is being read.
            let restore = {
                for panel in panels { panel.orderOut(nil); panel.contentView = nil }
                for (window,level) in notchWindows { window.level = level }
            }
            CATransaction.begin()
            CATransaction.setDisableActions(true)
            for (window,_) in notchWindows { window.level = NSWindow.Level(rawValue:NSWindow.Level.popUpMenu.rawValue + 2) }
            for panel in panels { panel.orderFrontRegardless(); panel.display() }
            CATransaction.commit()
            CATransaction.flush()
            // Bound the cover even if an XPC connection stops responding.
            let watchdog = Task { @MainActor in
                do { try await Task.sleep(for:.seconds(3)) } catch { return }
                restore()
            }
            defer {
                watchdog.cancel()
                restore()
            }
            let ids = Set(panels.map { $0.windowNumber })
            // Wait for all displays to be composited before sending AXPress.
            for _ in 0..<10 {
                try await Task.sleep(for:.milliseconds(16))
                if ids.isSubset(of:onScreenWindows(pid:getpid()) ?? []) { break }
            }
            try await Task.sleep(for:.milliseconds(34))
            guard frames == layout(), panels.allSatisfy({ $0.isVisible }),
                  ids.isSubset(of:onScreenWindows(pid:getpid()) ?? []),
                  let previous = onScreenWindows(pid:item.pid) else { return "unavailable" }
            // Finish cleanup even if the SwiftUI view was dismissed mid-request.
            let lookup = ProcessInfo.processInfo.systemUptime
            let result = await Task { @MainActor in
                let raw = await XPCHelperClient.shared.desktop(item.pid,"popup",title:item.name,artist:request)
                await waitForDismissal(pid:item.pid,previous:previous)
                return raw
            }.value
            if ByteSpectrum.diagnostic {
                let count = (try? JSONDecoder().decode([StatusCommand].self,from:Data(result.utf8)))?.count ?? 0
                FileHandle.standardError.write(Data("NBCOVER capture=\(Int((captured-started)*1000)) lookup=\(Int((ProcessInfo.processInfo.systemUptime-lookup)*1000)) ms=\(Int((ProcessInfo.processInfo.systemUptime-started)*1000)) displays=\(panels.count) controls=\(count) visible=\(panels.allSatisfy { $0.isVisible })\n".utf8))
            }
            return result
        } catch { return "unavailable" }
    }
}
