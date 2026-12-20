import SwiftUI

enum HomeTile: String, CaseIterable {
    case music, activity, calendar, reminders, files

    var info: (key:String, title:String, icon:String, enabled:Bool) {
        switch self {
        case .music: ("homeMusic","Medien","music.note",true)
        case .activity: ("homeAgents","Agents","terminal",true)
        case .calendar: ("homeCalendar","Kalender","calendar",false)
        case .reminders: ("homeReminders","Aufgaben","checklist",false)
        case .files: ("homeShelf","Dateien","tray",true)
        }
    }

    static func sorted(_ order: String) -> [HomeTile] {
        var seen = Set<HomeTile>()
        let saved = order.split(separator:",").compactMap { HomeTile(rawValue:String($0)) }
        return (saved + allCases).filter { seen.insert($0).inserted }
    }
}

private struct TileButton: View {
    let tile: HomeTile
    @AppStorage private var enabled: Bool

    init(tile: HomeTile) {
        self.tile = tile
        _enabled = AppStorage(wrappedValue:tile.info.enabled, tile.info.key)
    }

    var body: some View {
        Button { enabled.toggle() } label: {
            VStack(spacing:6) {
                Image(systemName:tile.info.icon).font(.system(size:16,weight:.medium)).frame(height:20)
                Text(tile.info.title).font(.caption).lineLimit(1).minimumScaleFactor(0.75)
            }.frame(maxWidth:.infinity).padding(.vertical,10)
                .foregroundStyle(enabled ? Color.primary : .secondary)
                .background(enabled ? Color.mint.opacity(0.17) : Color.secondary.opacity(0.08),in:RoundedRectangle(cornerRadius:12))
                .overlay(alignment:.topTrailing) {
                    if enabled { Image(systemName:"checkmark").font(.system(size:8,weight:.bold)).foregroundStyle(.mint).padding(5) }
                }
        }.buttonStyle(.plain)
        .accessibilityValue(enabled ? "Ein" : "Aus")
        .onChange(of:enabled) {
            guard tile == .calendar || tile == .reminders else { return }
            Task {
                if enabled {
                    if tile == .calendar { await CalendarManager.shared.checkCalendarAuthorization() }
                    else { await CalendarManager.shared.checkReminderAuthorization() }
                }
                ByteAgenda.shared.reload()
            }
        }
    }
}

struct ByteEditor: View {
    let done: (() -> Void)?
    @AppStorage("byteOrder") private var order = ""
    @AppStorage("homeClock") private var timer = true
    @State private var target: HomeTile?

    private func move(_ tile: HomeTile, to index: Int) {
        var list = HomeTile.sorted(order)
        guard list.indices.contains(index), let old = list.firstIndex(of:tile) else { return }
        list.remove(at:old)
        list.insert(tile, at:index)
        withAnimation(.smooth(duration:0.22)) { order = list.map(\.rawValue).joined(separator:",") }
    }

    var body: some View {
        let tiles = HomeTile.sorted(order)
        VStack(spacing:10) {
            HStack {
                Text("Home bearbeiten").font(.headline)
                Spacer()
                Button("Reihenfolge zurücksetzen") { order = "" }.disabled(order.isEmpty)
                if let done { Button("Fertig",action:done).buttonStyle(.borderedProminent).tint(.mint) }
            }
            HStack(spacing:6) {
                ForEach(tiles,id:\.self) { tile in
                    let index = tiles.firstIndex(of:tile) ?? 0
                    TileButton(tile:tile)
                        .overlay { if target == tile { RoundedRectangle(cornerRadius:12).stroke(.mint) } }
                        .draggable(tile.rawValue)
                        .dropDestination(for:String.self) { values,_ in
                            guard let name = values.first, let source = HomeTile(rawValue:name) else { return false }
                            move(source,to:index)
                            return true
                        } isTargeted: { target = $0 ? tile : nil }
                        .accessibilityAction(named:"Nach links") { move(tile,to:index-1) }
                        .accessibilityAction(named:"Nach rechts") { move(tile,to:index+1) }
                }
            }
            HStack {
                Toggle("Timer auf Home",isOn:$timer).toggleStyle(.switch)
                Spacer()
                if done != nil { Text("Zum Sortieren ziehen").foregroundStyle(.secondary) }
            }
        }.controlSize(.small).padding(.horizontal,done == nil ? 0 : 10)
    }
}

struct ByteStatusPanel: View {
    let app: ByteApp
    @ObservedObject private var apps = ByteApps.shared
    @State private var failure = false
    @State private var busy = false

    var body: some View {
        let items = apps.menus[app.id] ?? []
        ScrollView {
            VStack(alignment:.leading,spacing:7) {
                if items.isEmpty {
                    Text("Kein erreichbares Menü für \(app.name)").foregroundStyle(.secondary)
                }
                ForEach(items) { item in
                    VStack(alignment:.leading,spacing:7) {
                        HStack(spacing:10) {
                            Image(nsImage:app.icon).resizable().frame(width:27,height:27)
                            VStack(alignment:.leading,spacing:3) {
                                Text(item.name).fontWeight(.semibold)
                                if !item.detail.isEmpty { Text(item.detail).font(.caption).foregroundStyle(.secondary) }
                            }
                            Spacer(minLength:0)
                            if let folder = item.folder {
                                Button("Ordner öffnen") { NSWorkspace.shared.open(URL(fileURLWithPath:folder)) }
                                    .controlSize(.small)
                            }
                        }
                        ForEach(item.commands) { entry in
                            Divider()
                            Button {
                                guard let data = try? JSONEncoder().encode(entry) else { return }
                                busy = true
                                Task {
                                    defer { busy = false }
                                    let result = await XPCHelperClient.shared.desktop(item.pid,"performMenu",title:item.name,artist:String(decoding:data,as:UTF8.self))
                                    failure = result != "ok"
                                }
                            } label: {
                                HStack {
                                    Text(entry.title)
                                    Spacer()
                                    if entry.checked { Image(systemName:"checkmark").foregroundStyle(.mint) }
                                }.contentShape(Rectangle()).frame(minHeight:22)
                            }.buttonStyle(.plain).disabled(busy || !entry.enabled)
                        }
                    }.padding(11).background(.white.opacity(0.07),in:RoundedRectangle(cornerRadius:13))
                }
                if !items.isEmpty && items.allSatisfy({ $0.commands.isEmpty }) {
                    Text("Diese App stellt keine weiteren Menübefehle bereit.").font(.caption).foregroundStyle(.secondary)
                }
                if failure { Text("Menü geändert oder Aktion nicht verfügbar.").foregroundStyle(.orange) }
            }.padding(.horizontal,10)
        }.frame(height:175)
    }
}
