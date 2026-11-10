import AppKit
import Combine

struct NookTimerEntry: Identifiable, Codable, Equatable {
    let id: UUID
    var duration: TimeInterval
    var remaining: TimeInterval
    var deadline: Date?
    var completed = false
    var title: String
    init(seconds: TimeInterval, title: String, now: Date) {
        id = UUID(); duration = seconds; remaining = seconds; deadline = now.addingTimeInterval(seconds); self.title = title
    }
    func secondsLeft(at now: Date) -> Int { max(0, Int(ceil(deadline.map { $0.timeIntervalSince(now) } ?? remaining))) }
}

@MainActor
final class NookTimerModel: ObservableObject {
    @Published private(set) var timers: [NookTimerEntry]
    @Published private(set) var now = Date()
    var onStarted: (() -> Void)?
    var onTimersFinished: (([NookTimerEntry]) -> Void)?
    var onFinished: (() -> Void)?
    private let preferences: UserDefaults
    private var ticker: AnyCancellable?
    var running: NookTimerEntry? { timers.filter { $0.deadline != nil }.min { $0.deadline! < $1.deadline! } }
    init(preferences: UserDefaults = .standard, observeClock: Bool = true) {
        self.preferences = preferences
        timers = preferences.data(forKey: "nookTimers").flatMap { try? JSONDecoder().decode([NookTimerEntry].self, from: $0) } ?? []
        tick(at: Date(), notify: false)
        if observeClock {
            ticker = Timer.publish(every: 0.25, on: .main, in: .common).autoconnect().sink { [weak self] date in
                guard let self, self.running != nil else { return }
                self.tick(at: date)
            }
        }
    }
    func start(seconds: TimeInterval, title: String = "Timer", at now: Date = Date()) {
        guard seconds.isFinite, seconds >= 1, seconds <= 86400 else { return }
        timers.append(NookTimerEntry(seconds: seconds, title: title, now: now)); self.now = now; save(); onStarted?()
    }
    func togglePause(_ id: UUID, at now: Date = Date()) {
        tick(at: now)
        guard let i = timers.firstIndex(where: { $0.id == id }), !timers[i].completed else { return }
        if let deadline = timers[i].deadline {
            timers[i].remaining = max(0, deadline.timeIntervalSince(now)); timers[i].deadline = nil
        } else { timers[i].deadline = now.addingTimeInterval(timers[i].remaining) }
        self.now = now; save()
    }
    func restart(_ id: UUID, at now: Date = Date()) {
        guard let i = timers.firstIndex(where: { $0.id == id }) else { return }
        timers[i].remaining = timers[i].duration; timers[i].deadline = now.addingTimeInterval(timers[i].duration)
        timers[i].completed = false; self.now = now; save(); onStarted?()
    }
    func remove(_ id: UUID) { timers.removeAll { $0.id == id }; save() }
    func tick(at now: Date, notify: Bool = true) {
        self.now = now
        var finished: [NookTimerEntry] = []
        var changed = false
        for i in timers.indices {
            if let deadline = timers[i].deadline, deadline <= now {
                timers[i].deadline = nil; timers[i].remaining = 0; timers[i].completed = true; changed = true
                finished.append(timers[i])
            }
        }
        if changed { save(); if notify { onTimersFinished?(finished); onFinished?() } }
    }
    private func save() { if let data = try? JSONEncoder().encode(timers) { preferences.set(data, forKey: "nookTimers") } }
    static func time(_ seconds: Int) -> String {
        seconds >= 3600 ? String(format: "%d:%02d:%02d", seconds / 3600, seconds / 60 % 60, seconds % 60)
            : String(format: "%d:%02d", seconds / 60, seconds % 60)
    }
}
