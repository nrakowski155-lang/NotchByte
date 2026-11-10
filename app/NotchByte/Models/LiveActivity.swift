import Foundation

enum NotchMode: String { case closed, nook, tray, dragging }

/// Reconstructed state vocabulary; all dates are explicit so deadlines are testable.
struct NotchOverlayState: Equatable {
    struct Indicator: Equatable {
        let value: Double
        let expiresAt: Date
    }
    private(set) var hidden = false
    private(set) var hiddenUntil: Date?
    private(set) var indicator: Indicator?

    mutating func hide(automatically: Bool, at date: Date = .now) {
        hidden = true
        hiddenUntil = automatically ? date.addingTimeInterval(10) : nil
        indicator = nil
    }
    mutating func reveal() { hidden = false; hiddenUntil = nil }
    mutating func showVolume(_ value: Double, at date: Date = .now) {
        guard value.isFinite else { return }
        indicator = Indicator(value: min(1, max(0, value)), expiresAt: date.addingTimeInterval(1))
    }
    mutating func advance(at date: Date = .now) {
        if let hiddenUntil, date >= hiddenUntil { reveal() }
        if let indicator, date >= indicator.expiresAt { self.indicator = nil }
    }
    static func mode(expanded: Bool, files: Bool, dragging: Bool) -> NotchMode {
        if dragging { return .dragging }
        if !expanded { return .closed }
        return files ? .tray : .nook
    }
}

struct LiveActivity: Equatable, Identifiable {
    enum Kind: String { case media, calendar, tray, battery, bluetooth }
    let kind: Kind
    let title: String
    let subtitle: String
    let symbol: String
    var id: String { kind.rawValue + title + subtitle }
}
