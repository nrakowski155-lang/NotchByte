import SwiftUI
import EventKit
import UniformTypeIdentifiers

/// Modules stay in one row. Overflow scrolls sideways instead of wrapping below.
struct NookOverview: View {
    @ObservedObject var model: NotchModel
    @ObservedObject private var modules: NookModules
    @ObservedObject private var preferences: AppPreferences
    init(model: NotchModel) { self.model = model; modules = model.modules; preferences = model.preferences }
    var body: some View {
        ScrollView(.horizontal) {
            HStack(alignment: .top, spacing: 14) {
                ForEach(modules.visible) { module in
                    VStack(alignment: .leading, spacing: 8) {
                        HStack(spacing: 6) {
                            Image(systemName: module.symbol).font(.system(size: 11)).foregroundStyle(Color.nbMuted).frame(width: 20, height: 22)
                                .overlay {
                                    ReorderHandle(id: module.rawValue, type: .nookModule, label: module.title, symbol: module.symbol, model: model, activate: { focus(module) }) { value in
                                        guard let source = NookModule(rawValue: value) else { return }
                                        withAnimation(NookMotion.response(model.reducedMotion)) { modules.place(source, before: module) }
                                    }.accessibilityHidden(true)
                                }.help("Ziehen zum Anordnen")
                            Button(module.title) { focus(module) }.font(.system(size: 11, weight: .medium)).foregroundStyle(Color.nbMuted).buttonStyle(.plain)
                            Spacer(minLength: 0)
                            Menu {
                                Button("Modul öffnen") { focus(module) }
                                if module == .shortcuts {
                                    Button("Kurzbefehle aktualisieren") { Task { await model.shortcuts.refresh() } }
                                }
                                Button("Nach links") { modules.move(module, by: -1) }.disabled(modules.order.first == module)
                                Button("Nach rechts") { modules.move(module, by: 1) }.disabled(modules.order.last == module)
                                Button("Einstellungen …") { model.settingsCategory = module.rawValue; model.showSettings() }
                            } label: { Image(systemName: "ellipsis").foregroundStyle(Color.nbMuted).frame(width: 22, height: 22) }
                                .menuStyle(.borderlessButton).menuIndicator(.hidden).fixedSize().accessibilityLabel("\(module.title): Optionen").tint(.nbCream)
                        }
                        content(module).frame(height: contentHeight, alignment: .top)
                    }.frame(width: columnWidth(module), alignment: .topLeading)
                        .modifier(ModuleDropModifier(module: module, model: model))
                    if preferences.options.widgetDividers, module != modules.visible.last {
                        Rectangle().fill(.white.opacity(0.08)).frame(width: 0.5, height: contentHeight + 30).accessibilityHidden(true)
                    }
                }
                if preferences.options.showTray {
                    Rectangle().fill(.white.opacity(0.08)).frame(width: 0.5, height: contentHeight + 30).accessibilityHidden(true)
                    VStack(alignment: .leading, spacing: 8) {
                        Button { model.showFiles() } label: { Label("Ablage", systemImage: "tray").font(.system(size: 13, weight: .semibold)) }
                            .buttonStyle(.plain).frame(height: 22)
                        FileShelfView(model: model, compact: true).frame(height: contentHeight, alignment: .top)
                    }.frame(width: 320)
                }
            }.padding(.bottom, 4).padding(.trailing, hasOverflow ? 24 : 0)
        }.scrollIndicators(.never).font(.system(size: 12))
            .overlay(alignment: .trailing) {
                if hasOverflow {
                    LinearGradient(colors: [.clear, .black], startPoint: .leading, endPoint: .trailing)
                        .frame(width: 24).allowsHitTesting(false).accessibilityHidden(true)
                }
            }
    }
    private var hasOverflow: Bool {
        let widths = modules.visible.reduce(CGFloat.zero) { $0 + columnWidth($1) }
        let separation = CGFloat(max(0, modules.visible.count - 1)) * (preferences.options.widgetDividers ? 28.5 : 14)
        return widths + separation + (preferences.options.showTray ? 348.5 : 0) > model.expandedWidth - 40
    }
    private var contentHeight: CGFloat { max(124, model.expandedHeight - model.topInset - 96) }
    private func columnWidth(_ module: NookModule) -> CGFloat {
        switch module {
        case .mirror: 200
        case .media, .notes, .tasks: 260
        case .calendar: 270
        case .timers: 230
        default: 240
        }
    }
    private func focus(_ module: NookModule) { modules.setEnabled(module, true); modules.focused = module; model.haptic() }
    @ViewBuilder private func content(_ module: NookModule) -> some View {
        switch module {
        case .media: OverviewMedia(model: model, media: model.media, preferences: preferences)
        case .calendar: ScrollView { OverviewCalendar(store: model.calendar, preferences: preferences) }
        case .notes: RebuiltNotesModule(model: model)
        case .tasks: TasksModule(model: model, store: model.productivity, preferences: preferences)
        case .timers: ScrollView { OverviewTimers(store: model.timers) }
        case .system: SystemInfoView(store: model.system, preferences: preferences)
        case .mirror: ScrollView { MirrorModule(store: model.mirror, preferences: preferences, compact: true) }
        case .shortcuts: ShortcutsModule(store: model.shortcuts, preferences: preferences, compact: true)
        }
    }
}

struct OverviewMedia: View {
    let model: NotchModel
    @ObservedObject var media: MediaModel
    @ObservedObject var preferences: AppPreferences
    @State private var scrub = 0.0
    @State private var scrubbing = false
    @State private var identity = ""
    var body: some View {
        VStack(spacing: 8) {
            HStack(spacing: 11) {
                Group {
                    if let artwork = media.artwork { Image(nsImage: artwork).resizable().scaledToFill() }
                    else {
                        Image(systemName: "music.note").font(.system(size: 22, weight: .light))
                            .foregroundStyle(Color.nbMuted).frame(maxWidth: .infinity, maxHeight: .infinity)
                            .background(.white.opacity(0.06))
                    }
                }.frame(width: 52, height: 52).clipShape(RoundedRectangle(cornerRadius: 10))
                VStack(alignment: .leading, spacing: 4) {
                    Text(media.hasContent ? media.title : "Keine Wiedergabe")
                        .font(.system(size: 13, weight: .semibold)).lineLimit(2)
                        .frame(maxWidth: .infinity, alignment: .leading)
                    Text(media.hasContent ? media.subtitle : "Musik, Videos und Podcasts erscheinen automatisch.")
                        .font(.system(size: 11)).foregroundStyle(Color.nbMuted).lineLimit(1)
                }
            }.frame(height: 52)
            if media.hasContent, preferences.options.mediaTimeline {
                TimelineView(.periodic(from: .now, by: 0.5)) { context in
                    let elapsed = media.position(at: context.date)
                    VStack(spacing: 0) {
                        Slider(value: Binding(get: { scrubbing ? scrub : elapsed }, set: { scrub = $0 }), in: 0...max(1, media.duration), onEditingChanged: { editing in
                            if editing { scrub = elapsed; identity = media.identity; scrubbing = true; model.beginInteraction() }
                            else { media.seek(to: scrub, identity: identity); scrubbing = false; model.endInteraction() }
                        }).controlSize(.mini).tint(.nbCream).disabled(!media.canSeek || media.isBusy).accessibilityLabel("Wiedergabeposition")
                        HStack { Text(MediaView.time(scrubbing ? scrub : elapsed)); Spacer(); Text(MediaView.time(media.duration)) }
                            .font(.system(size: 9)).monospacedDigit().foregroundStyle(Color.nbMuted)
                    }
                }
            }
            HStack(spacing: 10) {
                control("backward.fill", "Vorheriger Titel") { media.previous() }
                Button { model.haptic(); media.toggle() } label: {
                    Image(systemName: media.isPlaying ? "pause.fill" : "play.fill")
                        .font(.system(size: 12, weight: .semibold))
                        .foregroundStyle(Color.black).frame(width: 30, height: 30)
                        .background(Color.nbCream, in: Circle())
                }.buttonStyle(.plain).accessibilityLabel(media.isPlaying ? "Pausieren" : "Wiedergeben")
                control("forward.fill", "Nächster Titel") { media.next() }
            }.disabled(!media.hasContent || media.isBusy).opacity(media.hasContent ? 1 : 0.4).frame(maxWidth: .infinity)
            if media.hasContent, preferences.options.mediaSource {
                Button(media.sourceName) { media.openSource() }.buttonStyle(.plain).font(.system(size: 9)).foregroundStyle(Color.nbMuted)
            }
        }.onDisappear { if scrubbing { model.endInteraction() } }
            .onChange(of: media.identity) { _, _ in if scrubbing { scrubbing = false; model.endInteraction() } }
    }
    private func control(_ symbol: String, _ label: String, action: @escaping () -> Void) -> some View {
        Button { model.haptic(); action() } label: {
            Image(systemName: symbol).font(.system(size: 12)).frame(width: 28, height: 28)
        }.buttonStyle(NotchIconButtonStyle()).accessibilityLabel(label)
    }
}

private struct OverviewCalendar: View {
    @ObservedObject var store: NookCalendarModel
    @ObservedObject var preferences: AppPreferences
    var body: some View {
        VStack(alignment: .leading, spacing: 6) {
            if store.authorized {
                let events = store.upcoming.filter { preferences.options.calendarAllDay || !$0.allDay }
                if events.isEmpty { Text("Keine weiteren Termine heute.").foregroundStyle(Color.nbMuted) }
                ForEach(events) { event in
                    Button { store.openCalendar() } label: {
                        HStack(alignment: .top, spacing: 8) {
                            Circle().fill(Color(nsColor: event.color)).frame(width: 6, height: 6).padding(.top, 4)
                            VStack(alignment: .leading, spacing: 3) {
                                Text(event.title).fontWeight(.semibold).lineLimit(1)
                                Text(detail(event)).font(.system(size: 11)).foregroundStyle(Color.nbMuted).lineLimit(2)
                            }
                            Spacer(minLength: 0)
                        }
                    }.buttonStyle(.plain)
                }
            } else if EKEventStore.authorizationStatus(for: .event) == .notDetermined {
                Text("Deine nächsten Termine direkt im Blick.").foregroundStyle(Color.nbMuted)
                Button(store.requesting ? "Verbinden …" : "Kalender verbinden") { Task { await store.request() } }.disabled(store.requesting).buttonStyle(QuietButtonStyle())
            } else {
                Text("Zugriff auf Kalender verweigert. Bitte in den Systemeinstellungen freigeben.").foregroundStyle(Color.nbMuted)
                Button("Einstellungen öffnen") { store.settings() }.buttonStyle(QuietButtonStyle())
            }
        }.task { store.refresh() }
    }
    private func detail(_ event: NookEvent) -> String {
        let prefix = Calendar.current.isDateInTomorrow(event.start) ? "Morgen · " : ""
        let time = event.allDay ? "Ganztägig" : event.start.formatted(date: .omitted, time: .shortened) + "–" + event.end.formatted(date: .omitted, time: .shortened)
        return prefix + time + (event.location.flatMap { $0.isEmpty ? nil : " · " + $0 } ?? "")
    }
}

struct QuickEntries: View {
    @ObservedObject var model: NotchModel
    @ObservedObject var store: ProductivityModel
    @ObservedObject var preferences: AppPreferences
    var showsTasks = true
    @State private var draft = ""
    @FocusState private var editing: UUID?
    private let inputID = UUID(uuidString: "00000000-0000-0000-0000-000000000002")!
    var body: some View {
        VStack(alignment: .leading, spacing: 6) {
            TextField("Neue Notiz oder Aufgabe…", text: $draft).textFieldStyle(.roundedBorder).focused($editing, equals: inputID)
                .onSubmit { if submit(draft) { draft = ""; model.haptic() } }.help("Mit [] oder - [ ] beginnen, um eine Aufgabe anzulegen")
            if showsTasks, model.modules.enabled.contains(.tasks) {
                Text("Offene Aufgaben").font(.system(size: 11, weight: .medium)).foregroundStyle(Color.nbMuted)
                ForEach(store.items(archived: false, favoritesFirst: preferences.options.favoritesFirst)) { task in
                    HStack(spacing: 8) {
                        Button { store.toggleDone(task.id) } label: { Image(systemName: "circle") }.accessibilityLabel("\(task.text) erledigen")
                        TextField("Aufgabe", text: Binding(get: { store.tasks.first { $0.id == task.id }?.text ?? "" }, set: { store.rename(task.id, to: $0) })).textFieldStyle(.plain).focused($editing, equals: task.id)
                        Menu { Button("Aufgabe löschen", role: .destructive) { store.removeTask(task.id) } } label: { Image(systemName: "ellipsis") }
                            .menuStyle(.borderlessButton).menuIndicator(.hidden).fixedSize().accessibilityLabel("Aufgabe: Optionen")
                    }.buttonStyle(.plain).contextMenu { Button("Löschen", role: .destructive) { store.removeTask(task.id) } }
                }
                if store.tasks.filter({ $0.completedAt == nil }).isEmpty { Text("Dein nächster Schritt beginnt mit [].").foregroundStyle(Color.nbMuted).font(.system(size: 11)) }
            }
            if model.modules.enabled.contains(.notes) {
                Text("Notizen").font(.system(size: 11, weight: .medium)).foregroundStyle(Color.nbMuted)
                ForEach(store.quickNotes) { note in
                    HStack(alignment: .top) { TextField("Notiz", text: Binding(get: { store.quickNotes.first { $0.id == note.id }?.text ?? "" }, set: { store.editNote(note.id, text: $0) }), axis: .vertical)
                        .lineLimit(editing == note.id ? 1...12 : 1...3).textFieldStyle(.plain).focused($editing, equals: note.id)
                        .contextMenu { Button("Notiz löschen", role: .destructive) { store.removeNote(note.id) } }
                        Menu { Button("Notiz löschen", role: .destructive) { store.removeNote(note.id) } } label: { Image(systemName: "ellipsis") }
                            .menuStyle(.borderlessButton).menuIndicator(.hidden).fixedSize().accessibilityLabel("Notiz: Optionen")
                    }
                }
                if store.quickNotes.isEmpty { Text("Ein Gedanke genügt. Enter speichert ihn.").foregroundStyle(Color.nbMuted).font(.system(size: 11)) }
                Button("Formatierte Notiz öffnen") { model.modules.setEnabled(.notes, true); model.modules.focused = .notes }.buttonStyle(.plain).font(.system(size: 11)).foregroundStyle(Color.nbPeach)
            }
        }.font(.system(size: 12)).onChange(of: editing) { _, id in if id != nil { model.beginInteraction() } else { model.endInteraction() } }.onDisappear { model.endInteraction() }
            .onDrop(of: [.plainText], isTargeted: nil) { providers in
                guard preferences.options.textDrops, !providers.contains(where: { $0.hasItemConformingToTypeIdentifier(UTType.fileURL.identifier) }) else { return false }
                return NookDrag.text(providers) { _ = submit($0) }
            }
    }
    @discardableResult private func submit(_ input: String) -> Bool {
        let previousTasks = store.tasks.count
        guard store.addQuickEntry(input) else { return false }
        // An explicit addition reveals its destination even if that module was hidden.
        let target: NookModule = store.tasks.count > previousTasks ? .tasks : .notes
        model.modules.setEnabled(target, true)
        if target == .tasks && !showsTasks { model.modules.focused = .tasks }
        return true
    }
}

private struct OverviewTimers: View {
    @ObservedObject var store: NookTimerModel
    var body: some View {
        VStack(alignment: .leading, spacing: 6) {
            HStack(spacing: 6) {
                ForEach([5, 10, 15, 25, 45], id: \.self) { minutes in
                    Button("\(minutes)") { store.start(seconds: Double(minutes * 60), title: "\(minutes) Minuten") }
                        .font(.system(size: 11, weight: .medium)).buttonStyle(.bordered).controlSize(.small).accessibilityLabel("Timer für \(minutes) Minuten starten")
                }
            }
            if store.timers.isEmpty { Text("Wähle eine Dauer in Minuten.").foregroundStyle(Color.nbMuted).font(.system(size: 11)) }
            ForEach(store.timers) { timer in
                HStack {
                    Text(timer.completed ? "Abgelaufen" : NookTimerModel.time(timer.secondsLeft(at: store.now))).monospacedDigit()
                    Spacer()
                    Button { timer.completed ? store.restart(timer.id) : store.togglePause(timer.id) } label: { Image(systemName: timer.deadline == nil ? "play.fill" : "pause.fill") }.accessibilityLabel(timer.deadline == nil ? "Timer starten" : "Timer pausieren")
                    Button { store.remove(timer.id) } label: { Image(systemName: "stop.fill") }.accessibilityLabel("Timer entfernen")
                }.buttonStyle(.borderless)
            }
        }
    }
}

private struct OverviewTray: View {
    let model: NotchModel
    @ObservedObject var shelf: FileShelfModel
    var body: some View {
        VStack(alignment: .leading, spacing: 6) {
            if shelf.files.isEmpty { Text("Ziehe Dateien oder Apps hierher.").foregroundStyle(Color.nbMuted) }
            else {
                ScrollView(.horizontal) {
                    HStack(spacing: 8) {
                        ForEach(shelf.files) { file in
                            VStack(spacing: 4) {
                                FileThumbnail(url: file.url).frame(width: 32, height: 32)
                                Text(file.name).font(.system(size: 10)).lineLimit(1).frame(width: 64)
                            }.frame(width: 68, height: 56).accessibilityHidden(true)
                                .overlay { FileDragHandle(file: file, shelf: shelf, model: model) }
                        }
                    }
                }
                Button("Ablage leeren") { shelf.clear() }.buttonStyle(.plain).foregroundStyle(Color.nbMuted)
            }
        }.frame(maxWidth: .infinity, minHeight: 38, alignment: .leading).padding(8)
            .background(Color.nbPeach.opacity(0.07), in: RoundedRectangle(cornerRadius: 8))
            .onDrop(of: [.fileURL], isTargeted: nil) { shelf.receive($0) { urls in shelf.add(urls) } }
    }
}

struct SystemInfoView: View {
    @ObservedObject var store: SystemInfoModel
    @ObservedObject var preferences: AppPreferences
    var body: some View {
        VStack(alignment: .leading, spacing: 8) {
            row(store.battery, symbol: "battery.100") { store.open("battery") }
            row(store.bluetooth, symbol: "bolt.horizontal.circle") { store.bluetoothAllowed ? store.open("bluetooth") : store.requestBluetooth() }
            if preferences.options.showNetwork { row(store.network, symbol: "wifi") { store.open("network") } }
        }.font(.system(size: 11)).task { store.refresh() }
    }
    private func row(_ title: String, symbol: String, action: @escaping () -> Void) -> some View {
        Button(action: action) { Label(title, systemImage: symbol).frame(maxWidth: .infinity, alignment: .leading).contentShape(Rectangle()) }.buttonStyle(.plain)
    }
}
