import Defaults
import SwiftUI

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
    @State private var busy = false
    @State private var failure = false

    private func load(_ item:StatusItem, path:[StatusCommand]) async {
        guard !busy,let data = try? JSONEncoder().encode(PopupRequest(index:item.index,route:path)) else { return }
        busy = true
        defer { busy = false }
        let raw = await XPCHelperClient.shared.desktop(item.pid,"popup",title:item.name,artist:String(decoding:data,as:UTF8.self))
        guard !Task.isCancelled, apps.menus[app.id]?.contains(where:{ $0.id == item.id }) == true else { return }
        if let entries = try? JSONDecoder().decode([StatusCommand].self,from:Data(raw.utf8)) {
            popup = entries
            route = path
            failure = entries.isEmpty
        } else { failure = raw != "ok" }
    }
    private func run(_ item:StatusItem,_ entry:StatusCommand) async {
        if item.commands.isEmpty { await load(item,path:route + [entry]); return }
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
                    if item.commands.isEmpty {
                        Button { Task { await load(item,path:[]) } } label: { Image(systemName:route.isEmpty ? "arrow.clockwise" : "chevron.left") }
                            .disabled(busy).help(route.isEmpty ? "Menü aktualisieren" : "Zurück")
                    }
                }
                if !item.detail.isEmpty { Text(item.detail).font(.caption).foregroundStyle(.secondary).lineLimit(2).frame(maxWidth:.infinity,alignment:.leading) }
                ScrollView {
                    VStack(spacing:2) {
                        ForEach(item.commands.isEmpty ? popup : item.commands) { entry in
                            Button { Task { await run(item,entry) } } label: {
                                HStack {
                                    Text(entry.title).lineLimit(2).multilineTextAlignment(.leading)
                                    Spacer()
                                    if entry.checked { Image(systemName:"checkmark").foregroundStyle(.mint) }
                                }.padding(.horizontal,10).frame(minHeight:30).background(.white.opacity(0.07),in:RoundedRectangle(cornerRadius:8))
                            }.buttonStyle(.plain).disabled(busy || !entry.enabled)
                        }
                        if failure {
                            Text("Menü geändert oder nicht zugänglich. Bitte aktualisieren.").foregroundStyle(.secondary).font(.caption)
                            if let folder = item.folder { Button("Ordner öffnen") { NSWorkspace.shared.open(URL(fileURLWithPath:folder)) } }
                        }
                    }
                }.id(route.count)
            } else { Text("Kein erreichbares Menü für \(app.name)").foregroundStyle(.secondary) }
        }.task(id:item?.id) {
            popup = []; route = []; failure = false
            if let item { selected = item.id }
            if let item, item.commands.isEmpty { await load(item,path:[]) }
        }.padding(.horizontal,12).frame(height:218)
    }
}
