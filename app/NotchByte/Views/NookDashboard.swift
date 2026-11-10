import SwiftUI
import AVFoundation
import UniformTypeIdentifiers

struct NookDashboard: View {
    @ObservedObject var model: NotchModel
    @ObservedObject private var modules: NookModules
    @Namespace private var selection
    init(model: NotchModel) { self.model = model; modules = model.modules }
    var body: some View {
        VStack(alignment: .leading, spacing: 16) {
            HStack(spacing: 4) {
                ForEach(modules.visible) { module in
                    Button {
                        model.haptic(.levelChange)
                        withAnimation(NookMotion.response(model.reducedMotion)) { modules.focused = module }
                    } label: {
                        Image(systemName: module.symbol).font(.system(size: 13, weight: .medium))
                            .frame(maxWidth: .infinity).frame(height: 32)
                            .foregroundStyle(modules.active == module ? Color.nbCream : Color.nbMuted)
                            .background {
                                if modules.active == module {
                                    RoundedRectangle(cornerRadius: 9).fill(Color.nbCream.opacity(0.11))
                                        .matchedGeometryEffect(id: "moduleSelection", in: selection)
                                }
                            }
                            .contentShape(Rectangle())
                    }.buttonStyle(.plain).help("\(module.title) · Ziehen zum Anordnen")
                        .accessibilityLabel(module.title).accessibilityValue(modules.active == module ? "Ausgewählt" : "")
                        .overlay {
                            ReorderHandle(id: module.rawValue, type: .nookModule, symbol: module.symbol, model: model, activate: {
                                model.haptic(.levelChange)
                                withAnimation(NookMotion.response(model.reducedMotion)) { modules.focused = module }
                            }) { value in
                                guard let source = NookModule(rawValue: value) else { return }
                                withAnimation(NookMotion.response(model.reducedMotion)) { modules.place(source, before: module) }
                                model.haptic(.levelChange)
                            }.accessibilityHidden(true)
                        }
                        .contextMenu {
                            Button("Nach links") { modules.move(module, by: -1) }
                            Button("Nach rechts") { modules.move(module, by: 1) }
                            Button("Ausblenden") { modules.setEnabled(module, false) }.disabled(modules.enabled.count == 1)
                            Button("Moduleinstellungen") { model.settingsCategory = module.rawValue; model.showSettings() }
                        }
                }
            }
            ZStack(alignment: .topLeading) {
                content(modules.active)
                    .id(modules.active)
                    .transition(model.reducedMotion ? .opacity : .asymmetric(insertion: .opacity.combined(with: .offset(y: 5)), removal: .opacity))
            }.frame(maxWidth: .infinity, maxHeight: .infinity, alignment: .topLeading)
        }
    }
    @ViewBuilder private func content(_ module: NookModule) -> some View {
        switch module {
        case .system: SystemInfoView(store: model.system, preferences: model.preferences)
        case .media: MediaView(model: model, compact: true)
        case .notes: RebuiltNotesModule(model: model)
        case .tasks: TasksModule(model: model, store: model.productivity, preferences: model.preferences)
        case .timers: TimersModule(store: model.timers, preferences: model.preferences)
        case .calendar: CalendarModule(store: model.calendar, preferences: model.preferences)
        case .mirror: MirrorModule(store: model.mirror, preferences: model.preferences)
        case .shortcuts: ShortcutsModule(store: model.shortcuts, preferences: model.preferences)
        }
    }
}
private struct NotesModule: View {
    let model: NotchModel
    @ObservedObject var store: ProductivityModel
    @ObservedObject var preferences: AppPreferences
    @State private var command: RichNoteEditor.NoteFormat?
    var body: some View {
        VStack(alignment: .leading, spacing: 8) {
            if preferences.options.noteToolbar { HStack(spacing: 16) {
                Button { command = .bold } label: { Image(systemName: "bold") }.help("Fett")
                Button { command = .italic } label: { Image(systemName: "italic") }.help("Kursiv")
                Button { command = .underline } label: { Image(systemName: "underline") }.help("Unterstrichen")
                Spacer()
                Text("Automatisch gespeichert").font(.system(size: 10)).foregroundStyle(Color.nbMuted)
            }.buttonStyle(.plain) }
            RichNoteEditor(data: $store.note, model: model, command: $command, fontSize: preferences.options.noteSize, spelling: preferences.options.spelling)
                .background(Color.nbCream.opacity(0.045), in: RoundedRectangle(cornerRadius: 10))
        }.onDisappear { model.endInteraction() }
    }
}

struct TasksModule: View {
    let model: NotchModel
    @ObservedObject var store: ProductivityModel
    @ObservedObject var preferences: AppPreferences
    @State private var draft = ""
    @State private var archived = false
    @State private var dropTargeted = false
    @FocusState private var focusedField: UUID?
    private let draftID = UUID(uuidString: "00000000-0000-0000-0000-000000000001")!
    var body: some View {
        VStack(spacing: 8) {
            HStack {
                TextField("Neue Aufgabe", text: $draft).textFieldStyle(.plain).focused($focusedField, equals: draftID)
                    .onSubmit { store.addTask(draft); draft = "" }
                Button { store.addTask(draft); draft = "" } label: { Image(systemName: "plus") }.accessibilityLabel("Aufgabe hinzufügen").disabled(draft.trimmingCharacters(in: .whitespaces).isEmpty)
                Button { archived.toggle() } label: { Image(systemName: archived ? "tray.full.fill" : "tray.full") }.help(archived ? "Offene Aufgaben" : "Erledigte Aufgaben")
            }.buttonStyle(.plain)
            ScrollView {
                VStack(alignment: .leading, spacing: 10) {
                    if store.items(archived: archived, favoritesFirst: preferences.options.favoritesFirst).isEmpty { Text(archived ? "Noch nichts erledigt." : "Platz für deinen nächsten Schritt.").foregroundStyle(Color.nbMuted) }
                    ForEach(store.items(archived: archived, favoritesFirst: preferences.options.favoritesFirst)) { task in
                        HStack(alignment: .top, spacing: 8) {
                            Button { store.toggleDone(task.id) } label: { Image(systemName: archived ? "checkmark.circle.fill" : "circle") }.foregroundStyle(Color.nbSage).accessibilityLabel(archived ? "\(task.text) wieder öffnen" : "\(task.text) erledigen")
                            Image(systemName: "line.3.horizontal").foregroundStyle(Color.nbMuted).frame(width: 24, height: 26)
                                .overlay {
                                    ReorderHandle(id: task.id.uuidString, type: .nookTask, text: task.text, model: model) { value in
                                        guard let id = UUID(uuidString: value) else { return }
                                        withAnimation(NookMotion.response(model.reducedMotion)) { store.place(id, before: task.id) }
                                        model.haptic(.levelChange)
                                    }
                                }.help("Am Griff auf eine andere Aufgabe ziehen")
                            TextField("Aufgabe", text: Binding(get: { store.tasks.first(where: { $0.id == task.id })?.text ?? task.text }, set: { store.rename(task.id, to: $0) }))
                                .textFieldStyle(.plain).focused($focusedField, equals: task.id).strikethrough(archived)
                                .frame(maxWidth: .infinity, alignment: .leading)
                            Button { store.toggleFavorite(task.id) } label: { Image(systemName: task.favorite ? "star.fill" : "star") }.foregroundStyle(task.favorite ? Color.nbPeach : .nbMuted).accessibilityLabel(task.favorite ? "\(task.text) aus Favoriten entfernen" : "\(task.text) favorisieren")
                        }.buttonStyle(.plain).padding(.vertical, 3)
                            .onDrop(of: [.nookTask, .plainText], isTargeted: nil) { providers in
                                NookDrag.receive(providers, type: .nookTask) { value in
                                    guard let id = UUID(uuidString: value) else { return }
                                    withAnimation(NookMotion.response(model.reducedMotion)) { store.place(id, before: task.id) }
                                    model.haptic(.levelChange)
                                }
                            }
                            .contextMenu {
                                Button("Nach oben") { store.move(task.id, by: -1) }
                                Button("Nach unten") { store.move(task.id, by: 1) }
                                Divider()
                                Button("Löschen", role: .destructive) { store.removeTask(task.id) }
                            }
                    }
                }.frame(maxWidth: .infinity, alignment: .leading)
            }.scrollIndicators(.hidden)
        }.font(.system(size: 12))
            .padding(10).background(Color.nbCream.opacity(dropTargeted ? 0.09 : 0.025), in: RoundedRectangle(cornerRadius: 12))
            .onDrop(of: [.plainText], isTargeted: $dropTargeted) { providers in
                guard preferences.options.textDrops, !providers.contains(where: { $0.hasItemConformingToTypeIdentifier(UTType.nookTask.identifier) }) else { return false }
                return NookDrag.text(providers) { text in store.addTask(text); model.haptic(.levelChange) }
            }
            .onAppear { archived = preferences.options.completedTasks }
            .onChange(of: focusedField) { _, value in if value != nil { model.beginInteraction() } else { model.endInteraction() } }
            .onDisappear { model.endInteraction() }
    }
}

private struct TimersModule: View {
    @ObservedObject var store: NookTimerModel
    @ObservedObject var preferences: AppPreferences
    @State private var minutes = 5
    var body: some View {
        VStack(spacing: 10) {
            HStack {
                Stepper("\(minutes) Min.", value: $minutes, in: 1...1440).fixedSize()
                Spacer()
                Button { store.start(seconds: Double(minutes * 60)) } label: { Image(systemName: "play.fill") }.help("Timer starten").accessibilityLabel("Timer starten")
            }
            HStack(spacing: 8) {
                ForEach(Array([preferences.options.timerPreset1, preferences.options.timerPreset2, preferences.options.timerPreset3].enumerated()), id: \.offset) { _, value in
                    Button("\(value) Min.") { store.start(seconds: Double(value * 60)) }.buttonStyle(QuietButtonStyle())
                }
            }
            ScrollView {
                VStack(spacing: 10) {
                    if store.timers.isEmpty { Text("Ein Moment für deinen Fokus.").foregroundStyle(Color.nbMuted).padding(.top, 12) }
                    ForEach(store.timers) { timer in
                        HStack {
                            Text(timer.completed ? "Fertig" : NookTimerModel.time(timer.secondsLeft(at: store.now)))
                                .font(.system(size: 22, weight: .light, design: .rounded)).monospacedDigit()
                                .foregroundStyle(timer.completed ? Color.nbPeach : .nbCream)
                            Spacer()
                            Button { if timer.completed { store.restart(timer.id) } else { store.togglePause(timer.id) } } label: {
                                Image(systemName: timer.completed ? "arrow.clockwise" : timer.deadline == nil ? "play.fill" : "pause.fill")
                            }.help(timer.completed ? "Erneut starten" : "Pause / Fortsetzen")
                            Button { store.remove(timer.id) } label: { Image(systemName: "xmark") }.help("Timer entfernen")
                        }.buttonStyle(.plain)
                    }
                }
            }.scrollIndicators(.hidden)
        }.font(.system(size: 12)).onAppear { minutes = preferences.options.timerMinutes }
    }
}

private struct CalendarModule: View {
    @ObservedObject var store: NookCalendarModel
    @ObservedObject var preferences: AppPreferences
    private var visibleEvents: [NookEvent] {
        store.events.filter { preferences.options.calendarAllDay || !$0.allDay }
            .filter { preferences.options.calendarPast || !Calendar.current.isDateInToday(store.selectedDay) || $0.end > Date() }
    }
    var body: some View {
        VStack(alignment: .leading, spacing: 12) {
            if store.authorized {
                HStack {
                    Button { shift(-1) } label: { Image(systemName: "chevron.left") }
                    Spacer()
                    Button { store.selectedDay = Date() } label: { Text(store.selectedDay, format: .dateTime.weekday(.abbreviated).day().month(.abbreviated)) }
                    Spacer()
                    Button { shift(1) } label: { Image(systemName: "chevron.right") }
                }.buttonStyle(.plain)
                ScrollView {
                    VStack(alignment: .leading, spacing: 12) {
                        if visibleEvents.isEmpty { Text("Keine weiteren Termine für diese Auswahl.").foregroundStyle(Color.nbMuted) }
                        ForEach(visibleEvents) { event in
                            HStack(alignment: .top, spacing: 8) {
                                Capsule().fill(Color(nsColor: event.color)).frame(width: 3, height: 30)
                                VStack(alignment: .leading, spacing: 3) {
                                    Text(event.title).lineLimit(2)
                                    if event.allDay { Text("Ganztägig").foregroundStyle(Color.nbMuted) }
                                    else { Text(event.start, style: .time).foregroundStyle(Color.nbMuted) }
                                }
                                Spacer(minLength: 0)
                                if preferences.options.meetingLinks, let url = event.meeting { Button { NSWorkspace.shared.open(url) } label: { Image(systemName: "video") }.buttonStyle(.plain).help("Meeting öffnen") }
                            }
                        }
                    }.frame(maxWidth: .infinity, alignment: .leading)
                }.scrollIndicators(.hidden)
            } else {
                NookEmptyState(symbol: "calendar", title: "Dein Tag, im Blick.", detail: "Verbinde deinen Kalender für Termine und direkte Meeting-Links.")
                Button(store.requesting ? "Verbinden …" : "Kalender verbinden") { Task { await store.request() } }.buttonStyle(QuietButtonStyle(prominent: true)).disabled(store.requesting)
                Button("Datenschutzeinstellungen") { store.settings() }.buttonStyle(.plain).foregroundStyle(Color.nbMuted)
            }
            if let error = store.error { Text(error).foregroundStyle(Color.nbPeach).lineLimit(3) }
        }.font(.system(size: 11)).task { store.refresh() }
    }
    private func shift(_ value: Int) { if let day = Calendar.current.date(byAdding: .day, value: value, to: store.selectedDay) { store.selectedDay = day } }
}

struct MirrorModule: View {
    var compact = false
    @State private var cameraOwner = UUID()
    @State private var startTask: Task<Void, Never>?
    @ObservedObject var store: MirrorModel
    @ObservedObject var preferences: AppPreferences
    init(store: MirrorModel, preferences: AppPreferences, compact: Bool = false) { self.store = store; self.preferences = preferences; self.compact = compact }
    var body: some View {
        VStack(alignment: .leading, spacing: 8) {
            if !compact || store.running { ZStack {
                RoundedRectangle(cornerRadius: 12).fill(Color.nbCream.opacity(0.04))
                if store.running { MirrorPreview(session: store.session, flipped: preferences.options.mirrorFlip, fill: preferences.options.mirrorFill).clipShape(RoundedRectangle(cornerRadius: 12)) }
                else { Image(systemName: "person.crop.rectangle").font(.system(size: 30, weight: .ultraLight)).foregroundStyle(Color.nbMuted) }
            }.aspectRatio(16.0 / 9, contentMode: .fit).frame(maxWidth: compact ? 148 : .infinity)
            } else { Text("Kamera ausgeschaltet").font(.system(size: 11)).foregroundStyle(Color.nbMuted) }
            if store.running { Button("Kamera ausschalten") { store.stop() } }
            else if store.denied {
                Text("Kein Kamerazugriff. Bitte in den Systemeinstellungen freigeben.").font(.system(size: 11)).foregroundStyle(Color.nbMuted)
                Button("Einstellungen öffnen") { store.settings() }
            }
            else { Button(store.starting ? "Verbinden …" : "Spiegel öffnen") { startTask = Task { await store.start(owner: cameraOwner) } }.disabled(store.starting) }
            if let error = store.error { Text(error).font(.system(size: 10)).foregroundStyle(Color.nbPeach).lineLimit(2) }
        }.font(.system(size: 12)).buttonStyle(QuietButtonStyle()).onDisappear { startTask?.cancel(); store.release(owner: cameraOwner) }
    }
}
struct MirrorPreview: NSViewRepresentable {
    let session: AVCaptureSession
    let flipped: Bool
    let fill: Bool
    func makeNSView(context: Context) -> PreviewHost {
        let view = PreviewHost(); view.wantsLayer = true
        view.preview.session = session; view.preview.videoGravity = .resizeAspectFill
        view.layer = view.preview
        if let connection = view.preview.connection, connection.isVideoMirroringSupported {
            connection.automaticallyAdjustsVideoMirroring = false; connection.isVideoMirrored = flipped
        }
        return view
    }
    func updateNSView(_ view: PreviewHost, context: Context) {
        view.preview.videoGravity = fill ? .resizeAspectFill : .resizeAspect
        if let connection = view.preview.connection, connection.isVideoMirroringSupported {
            connection.automaticallyAdjustsVideoMirroring = false; connection.isVideoMirrored = flipped
        }
    }
    final class PreviewHost: NSView { let preview = AVCaptureVideoPreviewLayer() }
}

struct ShortcutsModule: View {
    var compact = false
    @ObservedObject var store: NookShortcutsModel
    @ObservedObject var preferences: AppPreferences
    init(store: NookShortcutsModel, preferences: AppPreferences, compact: Bool = false) {
        self.store = store; self.preferences = preferences; self.compact = compact
    }
    private var shortcuts: [NookShortcut] {
        let options = preferences.options
        return store.shortcuts.filter { !options.shortcutsFavoritesOnly || options.favoriteShortcuts.contains($0.id) }.sorted {
            options.shortcutsFavoritesFirst && options.favoriteShortcuts.contains($0.id) && !options.favoriteShortcuts.contains($1.id)
        }
    }
    var body: some View {
        VStack(alignment: .leading, spacing: 10) {
            if !compact { HStack {
                Text("Deine Kurzbefehle").foregroundStyle(Color.nbMuted)
                Spacer()
                Button { Task { await store.refresh() } } label: { Image(systemName: "arrow.clockwise") }.buttonStyle(.plain).help("Aktualisieren").disabled(store.busy)
            } }
            ScrollView {
                LazyVStack(alignment: .leading, spacing: 4) {
                    if shortcuts.isEmpty { Text(store.busy ? "Laden …" : preferences.options.shortcutsFavoritesOnly ? "Noch keine Favoriten. Deaktiviere den Filter in den Einstellungen und wähle Kurzbefehle mit dem Stern." : "Noch keine Kurzbefehle vorhanden.").foregroundStyle(Color.nbMuted) }
                    ForEach(shortcuts) { shortcut in
                        ShortcutRow(shortcut: shortcut, store: store, preferences: preferences)
                    }
                }
            }.scrollIndicators(.never)
            if let error = store.error { Text(error).foregroundStyle(Color.nbPeach).lineLimit(2) }
        }.font(.system(size: 11)).task { await store.refresh(force: false) }
    }
}


private struct ShortcutRow: View {
    let shortcut: NookShortcut
    @ObservedObject var store: NookShortcutsModel
    @ObservedObject var preferences: AppPreferences
    @State private var hovered = false
    private var favorite: Bool { preferences.options.favoriteShortcuts.contains(shortcut.id) }
    var body: some View {
        HStack(spacing: 4) {
            Button { Task { await store.run(shortcut) } } label: {
                HStack(spacing: 9) {
                    Image(systemName: "play.fill").font(.system(size: 8)).foregroundStyle(Color.nbMuted)
                        .frame(width: 21, height: 21).background(.white.opacity(0.06), in: RoundedRectangle(cornerRadius: 6))
                    Text(shortcut.name).font(.system(size: 11)).lineLimit(1)
                    Spacer(minLength: 0)
                }.frame(height: 30).contentShape(Rectangle())
            }.buttonStyle(.plain).disabled(store.busy)
            Button { preferences.toggleShortcut(shortcut.id) } label: {
                Image(systemName: favorite ? "star.fill" : "star")
                    .font(.system(size: 10)).foregroundStyle(favorite ? Color.nbPeach : Color.nbMuted.opacity(hovered ? 1 : 0.65))
                    .frame(width: 24, height: 28)
            }.buttonStyle(.plain).help("Favorit umschalten").accessibilityLabel(favorite ? "Favorit entfernen" : "Als Favorit markieren")
        }.padding(.horizontal, 5)
            .background(.white.opacity(hovered ? 0.045 : 0), in: RoundedRectangle(cornerRadius: 7))
            .onHover { hovered = $0 }.animation(.easeOut(duration: 0.12), value: hovered)
    }
}
