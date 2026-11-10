import AppKit
import Combine
import EventKit

struct NookEvent: Identifiable {
    let id: String
    let title: String
    let start: Date
    let end: Date
    let allDay: Bool
    let color: NSColor
    let location: String?
    let meeting: URL?
}

@MainActor
final class NookCalendarModel: ObservableObject {
    @Published private(set) var authorized = false
    @Published private(set) var requesting = false
    @Published private(set) var events: [NookEvent] = []
    @Published private(set) var upcoming: [NookEvent] = []
    @Published var selectedDay = Calendar.current.startOfDay(for: Date()) { didSet { refresh() } }
    @Published var error: String?
    private let store = EKEventStore()
    private var subscriptions = Set<AnyCancellable>()
    init() {
        NotificationCenter.default.publisher(for: .EKEventStoreChanged)
            .merge(with: NotificationCenter.default.publisher(for: NSApplication.didBecomeActiveNotification))
            .receive(on: RunLoop.main)
            .sink { [weak self] _ in self?.refresh() }.store(in: &subscriptions)
    }
    func request() async {
        guard !requesting else { return }
        requesting = true; defer { requesting = false }
        do { _ = try await store.requestFullAccessToEvents(); error = nil }
        catch { self.error = "Kalenderzugriff: \(error.localizedDescription)" }
        refresh()
    }
    func refresh() {
        let status = EKEventStore.authorizationStatus(for: .event)
        authorized = status == .fullAccess
        guard authorized else { events = []; upcoming = []; return }
        let start = Calendar.current.startOfDay(for: selectedDay)
        let end = Calendar.current.date(byAdding: .day, value: 1, to: start)!
        events = entries(from: start, to: end)
        let today = Calendar.current.startOfDay(for: Date())
        let tomorrow = Calendar.current.date(byAdding: .day, value: 1, to: today)!
        let dayAfter = Calendar.current.date(byAdding: .day, value: 2, to: today)!
        let remaining = entries(from: today, to: tomorrow).filter { $0.end > Date() }
        upcoming = Array((remaining.isEmpty ? entries(from: tomorrow, to: dayAfter) : remaining).prefix(5))
    }
    private func entries(from start: Date, to end: Date) -> [NookEvent] {
        store.events(matching: store.predicateForEvents(withStart: start, end: end, calendars: nil))
            .sorted { $0.startDate < $1.startDate }
            .map { event in
                NookEvent(id: (event.eventIdentifier ?? UUID().uuidString) + String(event.startDate.timeIntervalSince1970),
                          title: event.title ?? "Termin", start: event.startDate, end: event.endDate,
                          allDay: event.isAllDay, color: NSColor(cgColor: event.calendar.cgColor) ?? .systemOrange,
                          location: event.location, meeting: Self.meetingURL(in: [event.url?.absoluteString, event.notes, event.location].compactMap { $0 }.joined(separator: "\n")))
            }
    }
    func openCalendar() {
        // Calendar exposes webcal/ical subscription URLs, but no public day-view deep link.
        NSWorkspace.shared.open(URL(fileURLWithPath: "/System/Applications/Calendar.app"))
    }
    static func meetingURL(in text: String) -> URL? {
        guard let detector = try? NSDataDetector(types: NSTextCheckingResult.CheckingType.link.rawValue) else { return nil }
        return detector.matches(in: text, range: NSRange(text.startIndex..., in: text)).compactMap(\.url).first { url in
            guard url.scheme?.lowercased() == "https", let host = url.host?.lowercased() else { return false }
            return ["meet.google.com", "zoom.us", "teams.microsoft.com", "teams.live.com", "webex.com"].contains { host == $0 || host.hasSuffix("." + $0) }
        }
    }
    func settings() { NSWorkspace.shared.open(URL(string: "x-apple.systempreferences:com.apple.preference.security?Privacy_Calendars")!) }
}
