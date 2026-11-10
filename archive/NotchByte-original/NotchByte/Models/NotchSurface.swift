import Foundation

/// The two primary destinations are independent from the expanded/collapsed state.
enum NotchSurface: String, CaseIterable, Identifiable {
    case nook, tray
    var id: String { rawValue }
    var title: String { self == .nook ? "Nook" : "Ablage" }
}
