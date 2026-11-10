import SwiftUI

struct ByteBody: Shape {
    func path(in r: CGRect) -> Path {
        var p = Path()
        func pt(_ x: CGFloat, _ y: CGFloat) -> CGPoint { CGPoint(x: r.width * x, y: r.height * y) }
        p.move(to: pt(0.04, 0.61))
        p.addCurve(to: pt(0.96, 0.61), control1: pt(0.17, 0.16), control2: pt(0.80, 0.10))
        p.addCurve(to: pt(0.80, 0.96), control1: pt(1.02, 0.88), control2: pt(0.96, 0.96))
        p.addCurve(to: pt(0.17, 0.96), control1: pt(0.55, 0.98), control2: pt(0.35, 0.97))
        p.addCurve(to: pt(0.04, 0.61), control1: pt(0.01, 0.96), control2: pt(-0.01, 0.86))
        p.closeSubpath()
        return p
    }
}

/// Resolution-independent character inspired by the supplied avatar.
/// The eyes and body stay separate so motion is native, rather than a looping video.
struct ByteCharacter: View {
    var playing = false
    var animated = true
    var look: CGFloat = 0
    var wink: CGFloat = 0
    @Environment(\.accessibilityReduceMotion) private var reduceMotion

    var body: some View {
        TimelineView(.animation(minimumInterval: 1.0 / 30, paused: !animated || reduceMotion)) { context in
            let t = animated && !reduceMotion ? context.date.timeIntervalSinceReferenceDate : 0
            let phase = t.truncatingRemainder(dividingBy: 7.3)
            let blink = animated && !reduceMotion ? max(0.09, min(1, abs(phase - 3.6) / 0.085)) : 1
            GeometryReader { geometry in
                let w = geometry.size.width
                ZStack {
                    ByteBody()
                        .fill(LinearGradient(stops: [
                            .init(color: .nbCream, location: 0.23),
                            .init(color: Color(red: 0.98, green: 0.83, blue: 0.69), location: 0.47),
                            .init(color: .nbPeach, location: 0.67),
                            .init(color: Color(red: 0.84, green: 0.86, blue: 0.74), location: 1)
                        ], startPoint: .topLeading, endPoint: .bottomTrailing))
                        .overlay {
                            ZStack {
                                Ellipse().fill(RadialGradient(colors: [Color.nbPeach.opacity(0.8), .nbPeach.opacity(0.25), .clear], center: .center, startRadius: 0, endRadius: w * 0.40)).frame(width: w * 0.90, height: w * 0.70).offset(y: w * 0.14)
                                Circle().fill(RadialGradient(colors: [Color.nbAqua.opacity(0.35), .clear], center: .center, startRadius: 0, endRadius: w * 0.35)).frame(width: w * 0.85, height: w * 0.85).offset(x: w * 0.35, y: w * 0.20)
                            }.frame(width: w, height: w).clipShape(ByteBody())
                        }
                        .overlay(ByteBody().stroke(LinearGradient(colors: [.white.opacity(0.8), .nbCream.opacity(0.07)], startPoint: .top, endPoint: .bottom), lineWidth: w * 0.009))
                        .shadow(color: Color.nbPeach.opacity(0.12), radius: w * 0.04, y: w * 0.02)
                    eye(w: w, blink: blink * Double(1 - 0.94 * wink))
                        .offset(x: look * w * 0.055)
                        .rotationEffect(.degrees(-12)).position(x: w * 0.40, y: w * 0.62)
                    eye(w: w, blink: blink)
                        .offset(x: look * w * 0.055)
                        .rotationEffect(.degrees(-12)).position(x: w * 0.59, y: w * 0.575)
                }
                .scaleEffect(playing ? 1 + sin(t * 1.7) * 0.012 : 1)
                .offset(y: animated && !reduceMotion ? sin(t * (playing ? 1.7 : 0.85)) * w * 0.009 : 0)
                .rotationEffect(.degrees(playing && !reduceMotion ? sin(t * 0.85) * 1.8 : -1))
                .animation(reduceMotion ? nil : .spring(duration: 0.55, bounce: 0.16), value: playing)
            }
        }
        .aspectRatio(1, contentMode: .fit)
        .accessibilityHidden(true)
    }

    private func eye(w: CGFloat, blink: Double) -> some View {
        Ellipse()
            .fill(LinearGradient(colors: [.white, Color.nbCream], startPoint: .top, endPoint: .bottom))
            .frame(width: w * 0.135, height: w * 0.19)
            .scaleEffect(x: 1, y: blink)
            .shadow(color: .white.opacity(0.3), radius: w * 0.015)
    }
}
