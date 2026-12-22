import SwiftUI

struct AppleShortcutPanel: View {
    let editing:Bool
    @State private var items = [AppleShortcut]()
    @State private var loading = false
    @State private var errorText:String?
    @State private var all = false
    @AppStorage("bytePinnedShortcuts") private var saved = ""
    private var pins:[UUID] { saved.split(separator:",").compactMap { UUID(uuidString:String($0)) } }
    private var pinned:[AppleShortcut] { pins.compactMap { id in items.first { $0.id == id } } }
    private var visible:[AppleShortcut] { editing || all || pinned.isEmpty ? items : pinned }

    private func refresh() async {
        guard !loading else { return }
        loading = true
        defer { loading = false }
        let text = await XPCHelperClient.shared.listAppleShortcuts()
        guard !Task.isCancelled else { return }
        items = AppleShortcut.parse(text ?? "")
        errorText = text == nil || (text != "" && items.isEmpty) ? "Kurzbefehle konnten nicht geladen werden." : nil
    }

    private func pin(_ item:AppleShortcut) {
        var ids = pins
        if ids.contains(item.id) { ids.removeAll { $0 == item.id } }
        else { ids.append(item.id) }
        saved = ids.map(\.uuidString).joined(separator:",")
    }

    private func run(_ item:AppleShortcut) {
        guard items.filter({ $0.name.caseInsensitiveCompare(item.name) == .orderedSame }).count == 1 else {
            errorText = "Name mehrfach vorhanden. Bitte in Kurzbefehle umbenennen."
            return
        }
        guard let url = item.runURL, NSWorkspace.shared.open(url) else {
            errorText = "Kurzbefehl konnte nicht geöffnet werden."
            return
        }
        errorText = nil
    }

    var body:some View {
        VStack(spacing:8) {
            HStack(spacing:12) {
                if !editing && !pinned.isEmpty {
                    Picker("Auswahl",selection:$all) {
                        Text("Angeheftet").tag(false)
                        Text("Alle").tag(true)
                    }.labelsHidden().pickerStyle(.segmented).frame(width:178)
                } else {
                    Text(editing ? "Für die Notch anheften" : "Kurzbefehle").font(.headline)
                }
                Spacer()
                if loading { ProgressView().controlSize(.small) }
                Button { Task { await refresh() } } label: { Image(systemName:"arrow.clockwise") }
                    .disabled(loading).help("Kurzbefehle aktualisieren")
                Link(destination:URL(string:"shortcuts://create-shortcut")!) {
                    Label("Neu",systemImage:"plus")
                }.help("In Apple Kurzbefehle erstellen")
            }
            if let errorText { Text(errorText).font(.caption).foregroundStyle(.secondary) }
            if items.isEmpty && !loading {
                Link("Apple Kurzbefehle öffnen",destination:URL(string:"shortcuts://")!)
                    .frame(maxHeight:.infinity)
            } else {
                ScrollView {
                    LazyVGrid(columns:[GridItem(.adaptive(minimum:174),spacing:8)],spacing:7) {
                        ForEach(visible) { item in
                            let selected = pins.contains(item.id)
                            HStack(spacing:6) {
                                Button {
                                    if editing { pin(item) } else { run(item) }
                                } label: {
                                    HStack(spacing:7) {
                                        Image(systemName:editing ? "square.stack.3d.up.fill" : "play.fill")
                                            .foregroundStyle(.indigo)
                                        Text(item.name).lineLimit(1).font(.system(size:12,weight:.medium))
                                        Spacer(minLength:0)
                                    }.frame(height:36).contentShape(Rectangle())
                                }.help(item.name)
                                Button { pin(item) } label: {
                                    Image(systemName:selected ? "pin.fill" : "pin")
                                        .foregroundStyle(selected ? Color.accentColor : Color.secondary)
                                        .frame(width:24,height:32).contentShape(Rectangle())
                                }.help(selected ? "Lösen" : "Anheften")
                            }.padding(.horizontal,9)
                                .background(.primary.opacity(0.07),in:RoundedRectangle(cornerRadius:10))
                        }
                    }
                }
            }
        }.buttonStyle(.plain).padding(.horizontal,editing ? 0 : 12)
            .frame(height:editing ? 210 : 186)
            .task { await refresh() }
    }
}
