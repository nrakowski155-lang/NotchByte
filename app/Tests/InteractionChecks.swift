import Foundation

@main
struct InteractionChecks {
    static func main() {
        var gesture = NotchGestureAccumulator()
        precondition(gesture.consume(dx: -20, dy: 3, phase: .began, time: 0) == nil)
        precondition(gesture.consume(dx: -45, dy: 2, phase: .changed, time: 0.02) == .next)
        precondition(gesture.consume(dx: -200, dy: 0, phase: .changed, time: 0.04) == nil, "One action per gesture")
        precondition(gesture.consume(dx: 200, dy: 0, phase: .momentum, time: 0.06) == nil)
        _ = gesture.consume(dx: 0, dy: 0, phase: .ended, time: 0.08)
        precondition(gesture.consume(dx: 65, dy: 0, phase: .began, time: 0.1) == .previous)
        _ = gesture.consume(dx: 0, dy: 0, phase: .cancelled, time: 0.2)
        precondition(gesture.consume(dx: 50, dy: 50, phase: .began, time: 0.3) == nil, "Ambiguous diagonal is not a command")
        _ = gesture.consume(dx: 0, dy: 0, phase: .ended, time: 0.4)
        precondition(gesture.consume(dx: 0, dy: 49, phase: .began, time: 0.5) == .open)
        precondition(gesture.consume(dx: 0, dy: -49, phase: .began, time: 0.6) == .close)
        precondition(gesture.consume(dx: -65, dy: 0, phase: .changed, time: 1.0) == .next, "Unphased events reset after idle")

        var spring = PanelSpring(280)
        spring.target = 470
        for _ in 0..<18 { spring.step(1.0 / 120) }
        precondition(spring.value > 280 && spring.value < 475)
        let position = spring.value, velocity = spring.velocity
        spring.target = 280
        precondition(spring.value == position && spring.velocity == velocity, "Retargeting retains continuity")
        for _ in 0..<240 { spring.step(1.0 / 120) }
        precondition(spring.settled && spring.value == 280 && spring.velocity == 0)
        spring.target = 470
        spring.step(10)
        precondition(spring.settled && spring.value == 470, "Sleep gap snaps to destination")
        var sixty = PanelSpring(0), oneTwenty = PanelSpring(0)
        sixty.target = 100; oneTwenty.target = 100
        for _ in 0..<6 { sixty.step(1.0 / 60) }
        for _ in 0..<12 { oneTwenty.step(1.0 / 120) }
        precondition(abs(sixty.value - oneTwenty.value) < 0.0001, "Motion is independent of refresh rate")
        var interrupted = PanelSpring(280)
        interrupted.target = 860
        for _ in 0..<10 { interrupted.step(1.0 / 120) }
        let before = interrupted.value, speed = interrupted.velocity
        interrupted.target = 860
        precondition(interrupted.value == before && interrupted.velocity == speed, "Unchanged sizing notifications retain velocity")
        interrupted.target = 280
        precondition(interrupted.value == before && interrupted.velocity == speed, "Closing mid-open must not jump")
        for _ in 0..<120 { interrupted.step(1.0 / 120) }
        precondition(interrupted.settled && interrupted.value == 280)
        for index in 0..<120 {
            interrupted.target = index.isMultiple(of: 2) ? 860 : 280
            interrupted.step(1.0 / 120)
            precondition(interrupted.value.isFinite && interrupted.velocity.isFinite)
            precondition(interrupted.value > 200 && interrupted.value < 940)
        }
        print("Interaction: thresholds, axis lock, momentum, one action per gesture, spring reversal, sleep and refresh independence passed.")
    }
}
