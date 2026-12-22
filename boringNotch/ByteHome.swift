import SwiftUI
import EventKit
import Combine

@MainActor
final class ByteAgenda: ObservableObject {
    static let shared = ByteAgenda()
    @Published private(set) var calendarAccess = EKEventStore.authorizationStatus(for: .event)
    @Published private(set) var items = [EventModel]()
    @Published private(set) var notice: EventModel?
    private let service = CalendarService()
    private let manager = CalendarManager.shared
    private var notices = ByteNotice(seen: UserDefaults.standard.dictionary(forKey:"byteEventNotices") as? [String: Double] ?? [:])
    private var hide: Task<Void,Never>?
    private var refresh: Task<Void,Never>?
    private var subscriptions = Set<AnyCancellable>()

    private init() {
        manager.$selectedCalendarIDs.combineLatest(manager.$allCalendars)
            .debounce(for: .milliseconds(200), scheduler: RunLoop.main)
            .sink { [weak self] _ in self?.reload() }.store(in: &subscriptions)
        Task {
            while !Task.isCancelled {
                reload()
                try? await Task.sleep(for: .seconds(30))
            }
        }
    }

    func reload() {
        refresh?.cancel()
        refresh = Task {
            let prefs = UserDefaults.standard
            let includeEvents = prefs.bool(forKey:"homeCalendar")
            let includeTasks = prefs.bool(forKey:"homeReminders")
            let access = EKEventStore.authorizationStatus(for:.event)
            if calendarAccess != access {
                calendarAccess = access
                await manager.reloadCalendarAndReminderLists()
            }
            let ids = manager.allCalendars.filter {
                manager.selectedCalendarIDs.contains($0.id) && ($0.isReminder ? includeTasks : includeEvents)
            }.map(\.id)
            guard !ids.isEmpty else { items = []; notice = nil; return }
            let now = Date()
            let start = Calendar.current.startOfDay(for: now)
            let end = Calendar.current.date(byAdding:.day, value:7, to:start)!
            let entries = await service.events(from:start, to:end, calendars:ids)
            guard !Task.isCancelled else { return }
            let meetings = entries.filter {
                ids.contains($0.calendar.id) && !$0.calendar.isReminder && $0.end > now && $0.type != .event(.declined)
            }
            let timed = meetings.filter { !$0.isAllDay }
            let next = timed.filter { $0.start > now }.min { $0.start < $1.start } ?? timed.first ?? meetings.first
            let reminder = entries.first { ids.contains($0.calendar.id) && $0.type == .reminder(completed:false) }
            let result = [next,reminder].compactMap { $0 }
            if items != result { items = result }
            let lead = prefs.object(forKey:"byteLead") as? Int ?? 5
            guard lead > 0 else { notice = nil; return }
            if let notice, !timed.contains(notice) { self.notice = nil }
            for event in timed where notice == nil {
                guard notices.claim(id:event.id,start:event.start,now:now,minutes:lead) else { continue }
                prefs.set(notices.seen,forKey:"byteEventNotices")
                notice = event
                hide?.cancel()
                hide = Task {
                    try? await Task.sleep(for:.seconds(14))
                    if !Task.isCancelled { self.notice = nil }
                }
            }
        }
    }
}

struct ByteHomeSettings: View {
    @AppStorage("byteMinutes") private var minutes = 15
    @AppStorage("byteTimerSound") private var sound = "ByteChime"
    @AppStorage("homeClock") private var timer = true
    @AppStorage("bytePauseMinutes") private var pauseMinutes = 10

    var body: some View {
        Form {
            Section {
                ByteEditor(done:nil)
                    .padding(16)
                    .background(Color(white:0.065),in:RoundedRectangle(cornerRadius:19,style:.continuous))
                    .environment(\.colorScheme,.dark)
                    .padding(.vertical,4)
            } footer: {
                Text("Medien, Agenten, Aufgaben und Dateien erscheinen, sobald Inhalte vorhanden sind. Zum Bearbeiten kannst du auch Home in der Notch gedrückt halten.")
            }
            Section("Wiedergabe") {
                Picker("Nach einer Pause sichtbar bleiben",selection:$pauseMinutes) {
                    Text("Sofort ausblenden").tag(0)
                    ForEach([2,5,10,15,30,60],id:\.self) { Text("\($0) Minuten").tag($0) }
                }
            }
            if timer {
                Section("Timer") {
                    Stepper("Dauer · \(minutes) Min.",value:$minutes,in:1...180)
                    Picker("Signalton",selection:$sound) {
                        Text("NotchByte").tag("ByteChime")
                        ForEach(["Hero","Ping","Glass","Submarine"],id:\.self) { Text($0) }
                        Text("Kein Ton").tag("off")
                    }
                    Button { ByteTimer.shared.playSound(sound) } label: {
                        Label("Ton anhören",systemImage:"speaker.wave.2")
                    }.disabled(sound == "off")
                }
            }
        }
    }
}

struct ShelfRetentionSettings: View {
    @AppStorage("byteShelfHours") private var shelfHours = 6
    var body: some View {
        Picker("Dateien aus der Ablage entfernen",selection:$shelfHours) {
            Text("Nie automatisch").tag(0)
            ForEach([2,4,6,12,24,48],id:\.self) { Text("Nach \($0) Stunden").tag($0) }
        }.onChange(of:shelfHours) { ShelfStateViewModel.shared.expireFiles() }
        Text("Originaldateien bleiben erhalten. Die Frist gilt auch für bereits abgelegte Dateien.").font(.caption).foregroundStyle(.secondary)
    }
}

struct NoticeSettings: View {
    @AppStorage("byteAlertPreview") private var previewAlerts = true
    @AppStorage("byteAlerts") private var alerts = true
    var body: some View {
        Section {
            Toggle("Mitteilungen in der Notch",isOn:$alerts)
            if alerts {
                Toggle("Sichtbaren Bannertext übernehmen",isOn:$previewAlerts)
                Button("Vorschau in der Notch testen") { ByteApps.shared.previewNotice() }
            }
        } footer: {
            Text("NotchByte speichert keine Nachrichtentexte. macOS kann seine eigenen Banner zusätzlich anzeigen.")
        }
        Section("macOS") {
            Button("Mitteilungseinstellungen öffnen …") {
                if let url = URL(string:"x-apple.systempreferences:com.apple.Notifications-Settings.extension") { NSWorkspace.shared.open(url) }
            }
        }
    }
}

struct MediaAudioSettings: View {
    @AppStorage("byteAudioOffset") private var offset = 0.0
    @AppStorage("byteSpectrum") private var spectrum = true
    var body: some View {
        Section {
            Toggle("Live-Frequenzen des Systemtons",isOn:$spectrum)
            if spectrum {
                Stepper("Zeitkorrektur · \(Int(offset)) ms",value:$offset,in:-200...250,step:10)
                if offset != 0 { Button("Automatische Korrektur verwenden") { offset = 0 } }
            }
        } header: { Text("Audio") }
        footer: { Text("Positive Werte verzögern die Balken. Bei 0 ms gleicht NotchByte die Ausgabelatenz automatisch aus.") }
    }
}

struct ByteHome: View {
    @StateObject private var previews = QuickLookService()
    @AppStorage("byteOrder") private var order = ""
    let agentsEnabled: Bool
    let media: () -> Void
    let agents: () -> Void
    let files: (() -> Void)?
    @AppStorage("homeNotes") private var showNotes = false
    @AppStorage("homeReminders") private var showReminders = false
    @AppStorage("homeShelf") private var showShelf = true
    @ObservedObject private var shelf = ShelfStateViewModel.shared
    @ObservedObject private var playback = MusicManager.shared
    @ObservedObject private var monitor = MatrixAgentMonitor.shared
    @ObservedObject private var planner = ByteAgenda.shared
    @AppStorage("homeCalendar") private var calendarEnabled = false
    @AppStorage("homeMusic") private var showMusic = true
    @AppStorage("homeAgents") private var showAgents = true
    @AppStorage("homeClock") private var showClock = true
    private var agent: MatrixAgentEvent? { agentsEnabled && showAgents ? monitor.activity : nil }

    @AppStorage("bytePauseMinutes") private var pauseMinutes = 10
    private func rows(at now:Date) -> [[HomeTile]] {
        var result = [[HomeTile]]()
        for tile in HomeTile.sorted(order) {
            switch tile {
            case .music:
                let recent = pauseMinutes > 0 && playback.pausedAt != nil && !playback.songTitle.isEmpty &&
                    !ByteRetention.expired(playback.pausedAt,seconds:pauseMinutes*60,now:now)
                guard showMusic && (playback.isPlaying || recent) else { continue }
            case .activity: guard agent != nil else { continue }
            case .clock: guard showClock else { continue }
            case .notes: guard showNotes else { continue }
            case .calendar: guard calendarEnabled else { continue }
            case .reminders: guard showReminders && planner.items.contains(where:{ $0.calendar.isReminder }) else { continue }
            case .files: guard showShelf && files != nil && !shelf.items.isEmpty else { continue }
            }
            if let last = result.last, last.count == 1, last[0].compact && tile.compact {
                result[result.count-1].append(tile)
            } else { result.append([tile]) }
        }
        return result
    }

    var body: some View {
        TimelineView(.periodic(from:.now,by:5)) { tick in
            content(rows(at:tick.date))
        }
    }

    private func content(_ layout:[[HomeTile]]) -> some View {
        VStack(spacing:7) {
            ForEach(layout,id:\.self) { row in
                HStack(spacing:7) {
                    ForEach(row,id:\.self) { tile in
                        module(tile,full:row.count == 1).frame(maxWidth:.infinity,alignment:.leading)
                    }
                }
            }
            if layout.isEmpty {
                Text(Date.now,format:.dateTime.weekday(.wide).day().month(.wide)).foregroundStyle(.secondary).frame(height:36)
            }
        }.lineLimit(1).buttonStyle(.plain).padding(.horizontal,10)
            .animation(.smooth(duration:0.23),value:layout)
    }

    @ViewBuilder private func module(_ tile:HomeTile,full:Bool) -> some View {
        switch tile {
        case .music: music
        case .activity:
            if let agent {
                Button(action:agents) {
                    HStack(spacing:10) {
                        AgentIcon(event:agent)
                        VStack(alignment:.leading,spacing:3) {
                            Text(agent.source).fontWeight(.medium)
                            HStack(spacing:4) {
                                Text(agent.status).foregroundStyle(agent.needsApproval ? Color.orange : .mint).fixedSize()
                                if !agent.project.isEmpty { Text("· " + agent.project).foregroundStyle(.secondary).truncationMode(.middle) }
                            }.font(.caption)
                        }
                        Spacer(minLength:0)
                        if monitor.activeCount > 1 { Text("+\(monitor.activeCount-1)").foregroundStyle(.secondary) }
                    }.homeCard()
                }
            }
        case .clock:
            HStack {
                ByteTimerControl()
                Spacer(minLength:0)
                if full { Text("Timer").font(.caption).foregroundStyle(.secondary) }
            }.homeCard()
        case .notes:
            Button { ByteNoteWindow.shared.show() } label: {
                HStack(spacing:10) {
                    Image(systemName:"square.and.pencil").foregroundStyle(.yellow).frame(width:32)
                    Text("Schnellnotiz").fontWeight(.medium)
                    Spacer(minLength:0)
                }.homeCard()
            }
        case .calendar: calendar
        case .files:
            if let files {
                HStack(spacing:8) {
                    ScrollView(.horizontal,showsIndicators:true) {
                        LazyHStack(spacing:5) {
                            ForEach(shelf.items.reversed()) { item in
                                ShelfItemView(item:item,compact:true)
                                    .environmentObject(previews).frame(width:171,height:44)
                                    .help(item.displayName)
                            }
                        }
                    }.frame(height:52)
                    Button(action:files) {
                        Label("\(shelf.items.count)",systemImage:"tray")
                            .font(.caption.monospacedDigit()).padding(7)
                            .background(.white.opacity(0.08),in:Capsule())
                    }.help("Alle Dateien öffnen")
                }.homeCard()
            }
        case .reminders:
            if let item = planner.items.first(where: { $0.calendar.isReminder }) {
                Button {
                    if let url = NSWorkspace.shared.urlForApplication(withBundleIdentifier:"com.apple.reminders") { NSWorkspace.shared.open(url) }
                } label: {
                    HStack(spacing:10) {
                        Image(systemName:"checklist").font(.title3).foregroundStyle(.orange).frame(width:32)
                        VStack(alignment:.leading,spacing:3) {
                            Text(item.title).fontWeight(.medium)
                            Text(item.start,format:.dateTime.weekday().day().month().hour().minute()).font(.caption).foregroundStyle(.secondary)
                        }
                        Spacer(minLength:0)
                    }.homeCard()
                }.help(item.title)
            }
        }
    }

    @AppStorage("byteAdaptiveVideo") private var adaptiveVideo = true
    @AppStorage("byteShowHeart") private var showHeart = true
    private var music: some View {
        let color = Color(nsColor:playback.avgColor.blended(withFraction:0.46,of:.white) ?? .white)
        return HStack(spacing:12) {
            Button(action:media) {
                HStack(spacing:11) {
                    Image(nsImage:playback.albumArt).resizable().scaledToFill().frame(width:46,height:46)
                        .clipShape(RoundedRectangle(cornerRadius:10))
                    VStack(alignment:.leading,spacing:3) {
                        Text(playback.songTitle.isEmpty ? "Wiedergabe" : playback.songTitle).font(.system(size:13,weight:.semibold))
                        Text(playback.artistName).font(.caption).foregroundStyle(.secondary)
                        if playback.songDuration > 0 {
                            TimelineView(.periodic(from:.now,by:1)) { tick in
                                let elapsed = playback.elapsedTime + (playback.isPlaying ? tick.date.timeIntervalSince(playback.timestampDate) * playback.playbackRate : 0)
                                GeometryReader { geo in
                                    Capsule().fill(.white.opacity(0.13)).overlay(alignment:.leading) {
                                        Capsule().fill(color).frame(width:geo.size.width*max(0,min(1,elapsed/playback.songDuration)))
                                    }
                                }.frame(height:2).padding(.top,3)
                            }
                        }
                    }.frame(maxWidth:.infinity,alignment:.leading)
                    if playback.isPlaying { ByteWave(playing:true,width:31,tint:color) }
                    else { Text("Pausiert").font(.caption).foregroundStyle(.secondary) }
                }.contentShape(Rectangle())
            }
            if showHeart && !(adaptiveVideo && playback.video) { FavoriteControlButton() }
            IslandTransport().fixedSize()
        }.padding(.horizontal,11).frame(height:66)
            .background(LinearGradient(colors:[color.opacity(0.20),.white.opacity(0.055)],startPoint:.leading,endPoint:.trailing),in:RoundedRectangle(cornerRadius:16))
    }

    private var calendar: some View {
        let event = planner.items.first { !$0.calendar.isReminder }
        return Button {
            if planner.calendarAccess == .notDetermined {
                Task { await CalendarManager.shared.checkCalendarAuthorization(); planner.reload() }
            } else if planner.calendarAccess != .fullAccess {
                if let url = URL(string:"x-apple.systempreferences:com.apple.preference.security?Privacy_Calendars") { NSWorkspace.shared.open(url) }
            } else if let url = URL(string:"calshow:\((event?.start ?? Date()).timeIntervalSinceReferenceDate)") { NSWorkspace.shared.open(url) }
        } label: {
            HStack(spacing:10) {
                VStack(spacing:0) {
                    Text(event?.start ?? Date(),format:.dateTime.weekday(.abbreviated)).font(.system(size:10,weight:.bold)).foregroundStyle(.red)
                    Text(event?.start ?? Date(),format:.dateTime.day()).font(.system(size:16,weight:.semibold,design:.rounded))
                }.frame(width:32,height:34).background(.white.opacity(0.09),in:RoundedRectangle(cornerRadius:8))
                VStack(alignment:.leading,spacing:3) {
                    Text(event?.title ?? "Kalender").fontWeight(.medium)
                    if let event {
                        HStack(spacing:4) {
                            Text(event.start,format:.dateTime.day().month(.abbreviated))
                            if event.isAllDay { Text("· Ganztägig") }
                            else { Text(event.start,style:.time); Text("–"); Text(event.end,style:.time) }
                        }.font(.caption).foregroundStyle(.secondary)
                    } else {
                        Text(planner.calendarAccess == .fullAccess ? "Keine Termine in 7 Tagen" : "Zugriff erlauben").font(.caption).foregroundStyle(.secondary)
                    }
                }
                Spacer(minLength:0)
                if let event, !event.isAllDay {
                    TimelineView(.periodic(from:.now,by:30)) { tick in
                        let minutes = Int(ceil(event.start.timeIntervalSince(tick.date)/60))
                        if minutes <= 60 {
                            Text(minutes > 0 ? "In \(minutes) Min." : "Jetzt").font(.caption.monospacedDigit()).foregroundStyle(.mint)
                        }
                    }
                }
            }.homeCard()
        }.help(event?.title ?? "Kalender öffnen")
    }
}

private extension HomeTile {
    var compact: Bool { self != .music && self != .files }
}

private extension View {
    func homeCard() -> some View {
        padding(.horizontal,11).frame(maxWidth:.infinity).frame(height:56)
            .background(.white.opacity(0.075),in:RoundedRectangle(cornerRadius:14)).contentShape(Rectangle())
    }
}
