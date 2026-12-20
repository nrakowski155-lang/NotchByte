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
            if UserDefaults.standard.bool(forKey:"homeCalendar"), calendarAccess == .notDetermined {
                await manager.checkCalendarAuthorization()
            }
            if UserDefaults.standard.bool(forKey:"homeReminders"), EKEventStore.authorizationStatus(for:.reminder) == .notDetermined {
                await manager.checkReminderAuthorization()
            }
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
            let next = timed.sorted { $0.start < $1.start }.first ?? meetings.first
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
    @AppStorage("homeCalendar") private var calendar = false
    @AppStorage("homeReminders") private var reminders = false
    @AppStorage("byteAlerts") private var alerts = true
    @AppStorage("byteLead") private var lead = 5
    @AppStorage("byteAudioOffset") private var offset = 0.0
    @AppStorage("byteSpectrum") private var spectrum = true

    var body: some View {
        Section("Home · Reihenfolge und Sichtbarkeit") {
            ByteEditor(done:nil)
            Text("Zum Sortieren ziehen. Ein Klick blendet das Modul ein oder aus. Halte Home in der Notch gedrückt, um hier direkt zu bearbeiten.").font(.caption).foregroundStyle(.secondary)
            if calendar {
                Picker("Terminhinweis in der Notch", selection: $lead) {
                    Text("Aus").tag(0)
                    ForEach([1, 5, 10, 15, 30], id: \.self) { Text("\($0) Min. vorher").tag($0) }
                }
            }
            if calendar || reminders {
                Text("Home verwendet die unter Kalender ausgewählten Listen für die nächsten sieben Tage. Bei verweigertem Zugriff kannst du die Freigabe in Datenschutz & Sicherheit ändern.")
                    .foregroundStyle(.secondary).font(.callout)
            }
        }
        Section("Mitteilungen") {
            Toggle("Neue Dock-Hinweise in der Notch",isOn:$alerts)
            Text("Zeigt steigende Zähler von Apps im Dock, etwa Mail. Benötigt Bedienungshilfen. Nachrichteninhalte bleiben privat.").font(.caption).foregroundStyle(.secondary)
        }
        Section("Audio") {
            Toggle("Live-Frequenzen des Systemtons", isOn: $spectrum)
            if spectrum {
                Stepper("Zeitkorrektur · \(Int(offset)) ms",value:$offset,in:-200...250,step:10)
                Text("Positiv verschiebt die Balken nach hinten. Bei 0 ms gilt die automatische Korrektur.").font(.caption).foregroundStyle(.secondary)
            }
            Text("Benötigt Zugriff auf Systemaudio. Die Messung läuft nur bei Wiedergabe mit sichtbarer Anzeige. Ohne Signal bleiben die Balken ruhig.")
                .font(.callout).foregroundStyle(.secondary)
        }
    }
}

struct ByteHome: View {
    @AppStorage("byteOrder") private var order = ""
    let agentsEnabled: Bool
    let media: () -> Void
    let agents: () -> Void
    let tools: () -> Void
    let files: (() -> Void)?
    @AppStorage("homeShelf") private var showShelf = true
    @ObservedObject private var shelf = ShelfStateViewModel.shared
    @ObservedObject private var playback = MusicManager.shared
    @ObservedObject private var apps = ByteApps.shared
    @ObservedObject private var monitor = MatrixAgentMonitor.shared
    @ObservedObject private var clock = ByteTimer.shared
    @ObservedObject private var planner = ByteAgenda.shared
    @AppStorage("homeCalendar") private var calendarEnabled = false
    @AppStorage("homeMusic") private var showMusic = true
    @AppStorage("homeAgents") private var showAgents = true
    @AppStorage("homeClock") private var showClock = true
    var body: some View {
        let event = planner.items.first { !$0.calendar.isReminder }
        let agenda = planner.items.filter { $0.calendar.isReminder }
        let latest = showShelf && files != nil ? shelf.items.last : nil
        let playing = showMusic && playback.isPlaying
        let agent = agentsEnabled && showAgents ? (monitor.activity ?? apps.claude) : nil
        let timing = showClock && (clock.seconds > 0 || clock.finished)
        VStack(spacing: 6) {
            ForEach(HomeTile.sorted(order),id:\.self) { tile in
                if tile == .music, playing {
                    HStack(spacing: 12) {
                        Button(action: media) {
                            HStack(spacing: 10) {
                                Image(nsImage: playback.albumArt).resizable().scaledToFill()
                                    .frame(width: 38, height: 38).clipShape(RoundedRectangle(cornerRadius: 9))
                                VStack(alignment: .leading, spacing: 2) {
                                    Text(playback.songTitle.isEmpty ? "Wiedergabe" : playback.songTitle).fontWeight(.semibold)
                                    if !playback.artistName.isEmpty { Text(playback.artistName).foregroundStyle(.secondary).font(.caption) }
                                }
                                Spacer(minLength: 0)
                                ByteWave(playing: true, tint: Color(nsColor: playback.avgColor.blended(withFraction: 0.48, of: .white) ?? .white))
                            }.contentShape(Rectangle())
                        }
                        FavoriteControlButton()
                        IslandTransport()
                    }.frame(height: 50)
                }
                if tile == .activity, agent != nil || timing {
                    HStack(spacing: 8) {
                        if let agent {
                            Button(action: agents) {
                                HStack(spacing: 8) {
                                    Text(agent.source).fontWeight(.semibold)
                                    Text(agent.project).foregroundStyle(.secondary).truncationMode(.middle)
                                    Spacer(minLength: 0)
                                    if monitor.activeCount > 1 { Text("+\(monitor.activeCount - 1)") }
                                    AgentIndicator(event: agent)
                                }.contentShape(Rectangle())
                            }
                        }
                        if timing {
                            Button(action: tools) { Label(clock.label, systemImage: "timer").monospacedDigit().foregroundStyle(.mint) }
                        }
                    }.frame(height: 32)
                }
                if tile == .calendar, calendarEnabled {
                    Button {
                        if planner.calendarAccess == .notDetermined {
                            Task { await CalendarManager.shared.checkCalendarAuthorization(); planner.reload() }
                        } else if planner.calendarAccess != .fullAccess {
                            if let url = URL(string:"x-apple.systempreferences:com.apple.preference.security?Privacy_Calendars") { NSWorkspace.shared.open(url) }
                        } else if let url = URL(string:"calshow:\((event?.start ?? Date()).timeIntervalSinceReferenceDate)") {
                            NSWorkspace.shared.open(url)
                        }
                    } label: {
                        HStack(spacing: 10) {
                            VStack(spacing: 0) {
                                Text(event?.start ?? Date(), format:.dateTime.weekday(.abbreviated)).font(.system(size:10,weight:.bold)).foregroundStyle(.mint)
                                Text(event?.start ?? Date(), format:.dateTime.day()).font(.system(size:15,weight:.semibold,design:.rounded))
                            }.frame(width:36,height:36).background(.white.opacity(0.09),in:RoundedRectangle(cornerRadius:9))
                            VStack(alignment:.leading,spacing:2) {
                                Text(event?.title ?? "Kalender").fontWeight(.semibold)
                                if let event {
                                    HStack(spacing:4) {
                                        Text(event.start,format:.dateTime.weekday(.wide).day().month(.abbreviated))
                                        if event.isAllDay { Text("· Ganztägig") }
                                        else { Text(event.start,style:.time); Text("–"); Text(event.end,style:.time) }
                                    }.font(.caption).foregroundStyle(.secondary)
                                } else {
                                    Text(planner.calendarAccess == .fullAccess ? "Keine Termine in den nächsten sieben Tagen" : "Kalenderzugriff erlauben")
                                        .font(.caption).foregroundStyle(.secondary)
                                }
                            }
                            Spacer()
                            if let event, !event.isAllDay {
                                TimelineView(.periodic(from:.now, by:30)) { tick in
                                    Text(event.start > tick.date ? "In \(max(1,Int(ceil(event.start.timeIntervalSince(tick.date)/60)))) Min." : "Jetzt")
                                        .font(.caption.monospacedDigit()).foregroundStyle(.mint)
                                        .opacity(event.start.timeIntervalSince(tick.date) > 3600 ? 0 : 1)
                                }
                            }
                            Image(systemName:"chevron.right").foregroundStyle(.secondary).font(.caption)
                        }.padding(.horizontal,9).frame(height:48)
                            .background(.white.opacity(0.05),in:RoundedRectangle(cornerRadius:12))
                    }.help("Kalender öffnen")
                }
                if tile == .reminders, !agenda.isEmpty {
                    HStack(spacing: 14) {
                        ForEach(agenda) { item in
                            let reminder = item.calendar.isReminder
                            Button {
                                if let url = NSWorkspace.shared.urlForApplication(withBundleIdentifier: reminder ? "com.apple.reminders" : "com.apple.iCal") {
                                    NSWorkspace.shared.open(url)
                                }
                            } label: {
                                HStack(spacing: 6) {
                                    Image(systemName: reminder ? "checklist" : "calendar").foregroundStyle(reminder ? Color.orange : .cyan)
                                    Text(item.start, format: .dateTime.weekday(.abbreviated))
                                    if !item.isAllDay { Text(item.start, style: .time).monospacedDigit() }
                                    Text(item.title).foregroundStyle(.secondary)
                                }.frame(maxWidth: .infinity, alignment: .leading).contentShape(Rectangle())
                            }.help(item.title)
                        }
                    }.font(.callout).frame(height: 32)
                }
                if tile == .files, let latest, let files {
                    Button(action: files) {
                        HStack(spacing: 9) {
                            Image(nsImage: latest.icon).resizable().frame(width: 20,height: 20)
                            Text(latest.displayName).truncationMode(.middle)
                            Spacer()
                            Text("Ablage · \(shelf.items.count)").foregroundStyle(.secondary)
                            Image(systemName: "chevron.right").foregroundStyle(.secondary)
                        }.contentShape(Rectangle()).frame(height: 30)
                    }
                }
            }
            if !calendarEnabled && !playing && agent == nil && !timing && agenda.isEmpty && latest == nil {
                HStack {
                    Text(Date.now, format: .dateTime.weekday(.wide).day().month(.wide)).fontWeight(.medium)
                    Spacer()
                    Text("Keine aktuellen Aktivitäten").foregroundStyle(.secondary)
                }.frame(height: 36)
            }
        }
        .lineLimit(1).buttonStyle(.plain).padding(.horizontal, 10)
    }
}
