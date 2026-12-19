import SwiftUI
import EventKit

struct ByteHomeSettings: View {
    @AppStorage("homeMusic") private var music = true
    @AppStorage("homeAgents") private var agents = true
    @AppStorage("homeClock") private var clock = true
    @AppStorage("homeCalendar") private var calendar = false
    @AppStorage("homeReminders") private var reminders = false
    @AppStorage("byteSpectrum") private var spectrum = true
    @ObservedObject private var manager = CalendarManager.shared

    var body: some View {
        Section("Home · beim Darüberfahren") {
            Toggle("Laufende Wiedergabe", isOn: $music)
            Toggle("Aktive Agenten und Freigaben", isOn: $agents)
            Toggle("Timer", isOn: $clock)
            Toggle("Nächster Termin", isOn: $calendar)
                .onChange(of: calendar) { _, enabled in
                    if enabled { Task { await manager.checkCalendarAuthorization() } }
                }
            Toggle("Offene Erinnerung", isOn: $reminders)
                .onChange(of: reminders) { _, enabled in
                    if enabled { Task { await manager.checkReminderAuthorization() } }
                }
            if calendar || reminders {
                Text("Home verwendet die unter Kalender ausgewählten Listen für heute und morgen. Bei verweigertem Zugriff kannst du die Freigabe in Datenschutz & Sicherheit ändern.")
                    .foregroundStyle(.secondary).font(.callout)
            }
        }
        Section("Audio") {
            Toggle("Live-Frequenzen des Systemtons", isOn: $spectrum)
            Text("Benötigt Zugriff auf Systemaudio. Die Messung läuft nur bei Wiedergabe mit sichtbarer Anzeige. Ohne Signal bleiben die Balken ruhig.")
                .font(.callout).foregroundStyle(.secondary)
        }
    }
}

struct ByteHome: View {
    let agentsEnabled: Bool
    let media: () -> Void
    let agents: () -> Void
    let tools: () -> Void
    @ObservedObject private var playback = MusicManager.shared
    @ObservedObject private var monitor = MatrixAgentMonitor.shared
    @ObservedObject private var clock = ByteTimer.shared
    @ObservedObject private var calendar = CalendarManager.shared
    @AppStorage("homeMusic") private var showMusic = true
    @AppStorage("homeAgents") private var showAgents = true
    @AppStorage("homeClock") private var showClock = true
    @AppStorage("homeCalendar") private var appointments = false
    @AppStorage("homeReminders") private var reminders = false
    @State private var agenda = [EventModel]()
    @State private var revision = 0

    var body: some View {
        let playing = showMusic && playback.isPlaying
        let agent = agentsEnabled && showAgents ? monitor.activity : nil
        let timing = showClock && (clock.seconds > 0 || clock.finished)
        VStack(spacing: 6) {
            if playing {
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
            if agent != nil || timing {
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
            if !agenda.isEmpty {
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
            if !playing && agent == nil && !timing && agenda.isEmpty {
                HStack {
                    Text(Date.now, format: .dateTime.weekday(.wide).day().month(.wide)).fontWeight(.medium)
                    Spacer()
                    Text("Keine aktuellen Aktivitäten").foregroundStyle(.secondary)
                }.frame(height: 36)
            }
        }
        .lineLimit(1).buttonStyle(.plain).padding(.horizontal, 10)
        .onReceive(NotificationCenter.default.publisher(for: .EKEventStoreChanged)) { _ in revision += 1 }
        .task(id: [String(appointments), String(reminders), String(revision)] + calendar.selectedCalendarIDs.sorted()) {
            agenda = []
            let ids = calendar.allCalendars.filter {
                calendar.selectedCalendarIDs.contains($0.id) && ($0.isReminder ? reminders : appointments)
            }.map(\.id)
            guard !ids.isEmpty else { return }
            let service = CalendarService()
            while !Task.isCancelled {
                let start = Calendar.current.startOfDay(for: Date())
                guard let end = Calendar.current.date(byAdding: .day, value: 2, to: start) else { return }
                let items = await service.events(from: start, to: end, calendars: ids).filter { ids.contains($0.calendar.id) && $0.start < end }
                guard !Task.isCancelled else { return }
                let event = items.first { !$0.calendar.isReminder && $0.end > Date() && $0.type != .event(.declined) }
                let reminder = items.first { $0.type == .reminder(completed: false) }
                agenda = [event, reminder].compactMap { $0 }
                try? await Task.sleep(for: .seconds(60))
            }
        }
    }
}
