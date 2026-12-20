//  BrightnessManager.swift
//  boringNotch
//
//  Created by JeanLouis on 08/22/24.

import AppKit

final class BrightnessManager: ObservableObject {
	static let shared = BrightnessManager()

	@Published private(set) var rawBrightness: Float = 0
	@Published private(set) var animatedBrightness: Float = 0
	@Published private(set) var lastChangeAt: Date = .distantPast

	private let visibleDuration: TimeInterval = 1.2
	private let client = XPCHelperClient.shared

	private init() { refresh() }

	var shouldShowOverlay: Bool { Date().timeIntervalSince(lastChangeAt) < visibleDuration }

	func refresh() {
		Task { @MainActor in
			if let current = await client.currentScreenBrightness() {
				publish(brightness: current, touchDate: false)
			}
		}
	}

    private var desired: Float?
    private var writing = false
    private var lastTarget: (value:Float, time:TimeInterval)?
    private var burst: Float? {
        guard let lastTarget, ProcessInfo.processInfo.systemUptime-lastTarget.time < 0.30 else { return nil }
        return lastTarget.value
    }

    @MainActor func setRelative(delta: Float) {
        Task { @MainActor in
            let current = desired == nil && burst == nil ? await client.currentScreenBrightness() : nil
            guard let starting = desired ?? burst ?? current else { return }
            apply(starting + delta, showHUD:true)
        }
    }

    func setAbsolute(value: Float) {
        Task { @MainActor in apply(value,showHUD:false) }
    }

    @MainActor private func apply(_ value:Float, showHUD:Bool) {
        let target = max(0,min(1,value))
        lastTarget = (target,ProcessInfo.processInfo.systemUptime)
        desired = target
        if showHUD {
            BoringViewCoordinator.shared.toggleSneakPeek(status:true,type:.brightness,value:CGFloat(target))
        }
        publish(brightness:target,touchDate:true)
        guard !writing else { return }
        writing = true
        Task { @MainActor in
            defer { writing = false }
            while let next = desired {
                let success = await client.setScreenBrightness(next)
                guard desired == next else { continue }
                desired = nil
                if !success { lastTarget = nil }
                if !success, let actual = await client.currentScreenBrightness(), desired == nil {
                    publish(brightness:actual,touchDate:true)
                    if showHUD { BoringViewCoordinator.shared.toggleSneakPeek(status:true,type:.brightness,value:CGFloat(actual)) }
                }
            }
        }
    }

	private func publish(brightness: Float, touchDate: Bool) {
		DispatchQueue.main.async {
			if self.rawBrightness != brightness || touchDate {
				if touchDate { self.lastChangeAt = Date() }
				self.rawBrightness = brightness
				self.animatedBrightness = brightness
			}
		}
	}
}

// (DisplayServices helpers moved into XPC helper)

// MARK: - Keyboard Backlight Controller
final class KeyboardBacklightManager: ObservableObject {
	static let shared = KeyboardBacklightManager()

	@Published private(set) var rawBrightness: Float = 0
	@Published private(set) var lastChangeAt: Date = .distantPast

	private let visibleDuration: TimeInterval = 1.2
	private let client = XPCHelperClient.shared

	private init() { refresh() }

	var shouldShowOverlay: Bool { Date().timeIntervalSince(lastChangeAt) < visibleDuration }

	func refresh() {
		Task { @MainActor in
			if let current = await client.currentKeyboardBrightness() {
				publish(brightness: current, touchDate: false)
			}
		}
	}

	@MainActor func setRelative(delta: Float) {
		Task { @MainActor in
			let starting = await client.currentKeyboardBrightness() ?? rawBrightness
			let target = max(0, min(1, starting + delta))
			let ok = await client.setKeyboardBrightness(target)
			if ok {
				publish(brightness: target, touchDate: true)
			} else {
				refresh()
			}
			BoringViewCoordinator.shared.toggleSneakPeek(
				status: true,
				type: .backlight,
				value: CGFloat(target)
			)
		}
	}

	func setAbsolute(value: Float) {
		let clamped = max(0, min(1, value))
		Task { @MainActor in
			let ok = await client.setKeyboardBrightness(clamped)
			if ok {
				publish(brightness: clamped, touchDate: true)
			} else {
				refresh()
			}
		}
	}

	private func publish(brightness: Float, touchDate: Bool) {
		DispatchQueue.main.async {
			if self.rawBrightness != brightness || touchDate {
				if touchDate { self.lastChangeAt = Date() }
				self.rawBrightness = brightness
			}
		}
	}
}

