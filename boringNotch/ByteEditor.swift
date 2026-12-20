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
    @EnvironmentObject private var vm: BoringViewModel
    let app: ByteApp
    @ObservedObject private var apps = ByteApps.shared
    @State private var failed: String?

    var body: some View {
        VStack(alignment:.leading,spacing:6) {
            if apps.accounts.isEmpty {
                Text("OneDrive").font(.headline)
                Text("Kein Kontostatus verfügbar. Prüfe, ob OneDrive läuft und die Menüleistensymbole zugänglich sind.").foregroundStyle(.secondary)
                Button("Menüleistensteuerung …") {
                    if let url = URL(string:"x-apple.systempreferences:com.apple.MenuBar-Settings.extension") { NSWorkspace.shared.open(url) }
                }
            } else {
                ScrollView {
                    VStack(spacing:6) {
                        ForEach(apps.accounts) { account in
                            HStack(spacing:10) {
                                Image(nsImage:app.icon).resizable().frame(width:30,height:30)
                                VStack(alignment:.leading,spacing:3) {
                                    Text(account.name).fontWeight(.semibold)
                                    Text(failed == account.id ? "Menü nicht erreichbar" : account.detail.isEmpty ? "Status nicht verfügbar" : account.detail)
                                        .font(.caption).foregroundStyle(.secondary)
                                }.lineLimit(1)
                                Spacer()
                                Button {
                                    Task {
                                        var request = String(account.index)
                                        if let screen = vm.notchWindow?.screen, let primary = NSScreen.screens.first {
                                            let top = primary.frame.maxY - screen.visibleFrame.maxY + 4
                                            request += ";\(screen.frame.midX);\(top)"
                                        }
                                        let result = await XPCHelperClient.shared.desktop(account.pid,"driveMenu",title:account.name,artist:request)
                                        failed = result.isEmpty ? account.id : nil
                                        if result == "anchored" { vm.close() }
                                    }
                                } label: { Label("Originalmenü",systemImage:"arrow.up.right").font(.caption) }
                                .buttonStyle(.bordered).controlSize(.small).help("Externes OneDrive-Menü öffnen")
                            }.padding(.horizontal,12).frame(height:58)
                                .background(.white.opacity(0.07),in:RoundedRectangle(cornerRadius:14))
                        }
                    }
                }.frame(height:min(152,CGFloat(apps.accounts.count)*64))
            }
        }.padding(.horizontal,10)
    }
}
