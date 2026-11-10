import SwiftUI

extension Color {
    static let nbBackground = Color(red: 0.055, green: 0.055, blue: 0.063)
    static let nbCream = Color(red: 0.98, green: 0.98, blue: 0.99)
    static let nbMuted = Color.nbCream.opacity(0.68)
    static var nbPeach: Color {
        switch UserDefaults.standard.string(forKey: "nookAccent") {
        case "system": Color.accentColor
        case "sage": Color(red: 0.73, green: 0.80, blue: 0.65)
        case "aqua": Color(red: 0.48, green: 0.77, blue: 0.77)
        case "peach": Color(red: 0.98, green: 0.65, blue: 0.49)
        default: Color.accentColor
        }
    }
    static let nbSage = Color(red: 0.73, green: 0.80, blue: 0.65)
    static let nbAqua = Color(red: 0.48, green: 0.77, blue: 0.77)
}

struct PlayerButton: View {
    let symbol: String
    let label: String
    var primary = false
    var compact = false
    let action: () -> Void
    @State private var hovered = false
    var body: some View {
        Button(action: action) {
            Image(systemName: symbol)
                .font(.system(size: primary ? 17 : 14, weight: .medium))
                .foregroundStyle(primary ? Color.nbBackground : Color.nbCream.opacity(hovered ? 1 : 0.72))
                .frame(width: primary ? (compact ? 44 : 52) : 34, height: primary ? (compact ? 44 : 52) : 34)
                .background(primary ? Color.nbCream : hovered ? Color.nbCream.opacity(0.08) : .clear, in: Circle())
                .contentShape(Circle())
        }
        .buttonStyle(.plain)
        .onHover { hovered = $0 }
        .accessibilityLabel(label).help(label)
    }
}

/// One motion vocabulary for state changes; the system setting always wins.
enum NookMotion {
    static func response(_ reduced: Bool) -> Animation {
        reduced ? .easeOut(duration: 0.10) : .spring(response: 0.5, dampingFraction: 1)
    }
}

/// A single, quiet hover/press treatment for compact panel controls.
struct NotchIconButtonStyle: ButtonStyle {
    var selected = false
    @Environment(\.isEnabled) private var enabled
    @Environment(\.accessibilityReduceMotion) private var reduced
    func makeBody(configuration: Configuration) -> some View {
        Control(configuration: configuration, selected: selected, enabled: enabled, reduced: reduced)
    }
    private struct Control: View {
        let configuration: ButtonStyleConfiguration
        let selected: Bool
        let enabled: Bool
        let reduced: Bool
        @State private var hovered = false
        var body: some View {
            configuration.label
                .foregroundStyle(Color.nbCream.opacity(enabled ? (selected || hovered ? 1 : 0.68) : 0.3))
                .background(Color.white.opacity(selected ? 0.11 : configuration.isPressed ? 0.12 : hovered ? 0.07 : 0), in: RoundedRectangle(cornerRadius: 7))
                .contentShape(RoundedRectangle(cornerRadius: 7))
                .scaleEffect(configuration.isPressed && !reduced ? 0.94 : 1)
                .onHover { hovered = $0 }
                .animation(.easeOut(duration: 0.12), value: hovered)
                .animation(.easeOut(duration: 0.10), value: configuration.isPressed)
        }
    }
}

struct QuietButtonStyle: ButtonStyle {
    @Environment(\.isEnabled) private var enabled
    var prominent = false
    @Environment(\.accessibilityReduceMotion) private var reduced
    func makeBody(configuration: Configuration) -> some View {
        configuration.label.font(.system(size: 12, weight: .medium))
            .padding(.horizontal, 12).padding(.vertical, 8)
            .foregroundStyle(prominent ? Color.nbBackground : Color.nbCream)
            .background(prominent ? Color.nbPeach : Color.nbCream.opacity(configuration.isPressed ? 0.12 : 0.065), in: RoundedRectangle(cornerRadius: 9))
            .opacity(!enabled ? 0.4 : configuration.isPressed ? 0.78 : 1)
            .scaleEffect(reduced ? 1 : configuration.isPressed ? 0.98 : 1)
            .animation(.easeOut(duration: 0.12), value: configuration.isPressed)
    }
}

struct NookEmptyState: View {
    let symbol: String
    let title: String
    let detail: String
    var body: some View {
        VStack(alignment: .leading, spacing: 8) {
            Image(systemName: symbol).font(.system(size: 23, weight: .light)).foregroundStyle(Color.nbPeach).padding(.bottom, 4)
            Text(title).font(.system(size: 16, weight: .medium))
            Text(detail).font(.system(size: 12)).foregroundStyle(Color.nbMuted).lineSpacing(3).fixedSize(horizontal: false, vertical: true)
        }.frame(maxWidth: .infinity, alignment: .leading)
    }
}
