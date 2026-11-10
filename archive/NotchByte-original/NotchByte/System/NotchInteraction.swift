import Foundation

/// Independent gesture policy: one action per deliberate movement, no momentum actions.
struct NotchGestureAccumulator {
    enum Phase { case began, changed, ended, cancelled, momentum }
    enum Intent: Equatable { case next, previous, open, close }
    private var horizontal = 0.0
    private var vertical = 0.0
    private var fired = false
    private var lastSample = -Double.infinity

    mutating func consume(dx: Double, dy: Double, phase: Phase, time: Double) -> Intent? {
        if phase == .momentum { return nil }
        if phase == .ended || phase == .cancelled {
            horizontal = 0; vertical = 0; fired = false; lastSample = time
            return nil
        }
        if phase == .began || time - lastSample > 0.25 {
            horizontal = 0; vertical = 0; fired = false
        }
        lastSample = time
        guard !fired else { return nil }
        horizontal += dx
        vertical += dy
        if abs(horizontal) >= 64, abs(horizontal) > abs(vertical) * 1.35 {
            fired = true
            return horizontal < 0 ? .next : .previous
        }
        if abs(vertical) >= 48, abs(vertical) > abs(horizontal) * 1.35 {
            fired = true
            return vertical > 0 ? .open : .close
        }
        return nil
    }
}

/// Analytic damped spring. Retains velocity when its target changes mid-animation.
struct PanelSpring {
    private(set) var value: Double
    private(set) var velocity = 0.0
    var damping = 0.94
    var target: Double
    init(_ value: Double) { self.value = value; self.target = value }
    var settled: Bool { abs(value - target) < 0.1 && abs(velocity) < 0.2 }
    mutating func snap(to target: Double) { self.target = target; value = target; velocity = 0 }
    mutating func step(_ dt: Double) {
        guard dt > 0 else { return }
        if dt > 0.25 { snap(to: target); return }
        let omega = 24.0
        let damped = omega * sqrt(1 - damping * damping)
        let displacement = value - target
        let b = (velocity + damping * omega * displacement) / damped
        let decay = exp(-damping * omega * dt)
        let cosine = cos(damped * dt), sine = sin(damped * dt)
        let wave = displacement * cosine + b * sine
        value = target + decay * wave
        velocity = decay * (-damping * omega * wave - displacement * damped * sine + b * damped * cosine)
        if settled { snap(to: target) }
    }
}
