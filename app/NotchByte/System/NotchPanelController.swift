import AppKit
import SwiftUI
import Combine

final class NotchPanel: NSPanel {
    override var canBecomeKey: Bool { true }
    override var canBecomeMain: Bool { false }
    var onMediaKey: ((UInt16) -> Bool)?
    override func keyDown(with event: NSEvent) {
        // Native editors keep their own Space and arrow handling.
        if !(firstResponder is NSTextView), onMediaKey?(event.keyCode) == true { return }
        super.keyDown(with: event)
    }
    var onEscape: (() -> Void)?
    override func cancelOperation(_ sender: Any?) { onEscape?() }
}

@MainActor
final class NotchPanelController {
    private let model: NotchModel
    private let panel: NotchPanel
    private var subscriptions = Set<AnyCancellable>()
    private var gestureMonitor: Any?
    private var screen: NSScreen?
    private var anchorX: CGFloat = 0
    private var width = PanelSpring(0)
    private var height = PanelSpring(0)
    private var animation: Timer?
    private var lastTick = 0.0
    private var hoverTimer: Timer?
    private var gestures = NotchGestureAccumulator()
    private var gestureActive = false
    private var idleDragPasteboardCount = NSPasteboard(name: .drag).changeCount
    private var gestureEnd: Task<Void, Never>?

    init(model: NotchModel, screen: NSScreen) {
        self.model = model
        self.screen = screen
        panel = NotchPanel(contentRect: .zero, styleMask: [.borderless, .nonactivatingPanel], backing: .buffered, defer: false)
        panel.onEscape = { [weak model] in model?.collapse() }
        model.focusPanel = { [weak panel] in panel?.makeKeyAndOrderFront(nil) }
        panel.onMediaKey = { [weak model] code in
            guard let model, model.media.hasContent, model.surface == .nook, model.overviewVisible || model.modules.active == .media else { return false }
            if code == 49 { model.media.toggle(); return true }
            if [123, 124].contains(code), model.media.canSeek {
                model.media.seek(to: model.media.position() + (code == 123 ? -10 : 10), identity: model.media.identity); return true
            }
            return false
        }
        panel.title = "NotchByte · Notch"
        panel.isOpaque = false
        panel.backgroundColor = .clear
        panel.hasShadow = false
        panel.level = .statusBar
        panel.collectionBehavior = [.canJoinAllSpaces, .fullScreenAuxiliary, .stationary, .ignoresCycle]
        panel.isReleasedWhenClosed = false
        panel.hidesOnDeactivate = false
        panel.isMovable = false
        panel.autorecalculatesKeyViewLoop = true
        panel.animationBehavior = .none
        panel.contentView = NSHostingView(rootView: RebuiltNotchView(model: model))
        model.$overlay.sink { [weak panel] state in panel?.ignoresMouseEvents = state.hidden }.store(in: &subscriptions)
        selectScreen()
        model.$isExpanded.removeDuplicates().sink { [weak self] expanded in
            Task { @MainActor in self?.resize(expanded: expanded) }
        }.store(in: &subscriptions)
        model.$isIntroducing.removeDuplicates().sink { [weak self] _ in
            Task { @MainActor in
                guard let self else { return }
                self.resize(expanded: self.model.isExpanded)
            }
        }.store(in: &subscriptions)
        Publishers.CombineLatest3(model.$playerWidth, model.$wingWidth, model.$extraHeight)
            .sink { [weak self] _ in
                Task { @MainActor in
                    guard let self else { return }
                    self.resize(expanded: self.model.isExpanded)
                }
            }.store(in: &subscriptions)
        model.preferences.objectWillChange.sink { [weak self] _ in
            Task { @MainActor in
                guard let self else { return }
                self.resize(expanded: self.model.isExpanded)
            }
        }.store(in: &subscriptions)
        model.modules.objectWillChange.sink { [weak self] _ in
            Task { @MainActor in
                guard let self else { return }
                self.resize(expanded: self.model.isExpanded)
            }
        }.store(in: &subscriptions)
        model.$surface.removeDuplicates().sink { [weak self] _ in
            Task { @MainActor in
                guard let self else { return }
                self.resize(expanded: self.model.isExpanded)
            }
        }.store(in: &subscriptions)
        let hoverTimer = Timer(timeInterval: 0.06, repeats: true) { [weak self] _ in
            MainActor.assumeIsolated { self?.updateHover() }
        }
        self.hoverTimer = hoverTimer
        RunLoop.main.add(hoverTimer, forMode: .common)
        // A local monitor only sees events sent to our own windows. No input-monitoring permission.
        gestureMonitor = NSEvent.addLocalMonitorForEvents(matching: .scrollWheel) { [weak self] event in
            let consumed = MainActor.assumeIsolated {
                guard let self else { return false }
                return self.handleScroll(event) == nil
            }
            return consumed ? nil : event
        }
        panel.orderFrontRegardless()
    }

    func stop() {
        animation?.invalidate()
        hoverTimer?.invalidate()
        gestureEnd?.cancel()
        animation = nil
        if let gestureMonitor { NSEvent.removeMonitor(gestureMonitor) }
        model.finishIntroduction()
        model.hover(false)
        model.collapse()
        model.focusPanel = nil
        panel.contentView = nil
        panel.orderOut(nil)
    }

    func toggleFromShortcut() {
        if model.isExpanded { model.collapse() }
        else { model.show(); panel.makeKeyAndOrderFront(nil) }
    }
    func updateScreen(_ screen: NSScreen) { self.screen = screen; selectScreen() }
    func selectScreen() {
        guard let screen else { return }
        model.availableScreenWidth = screen.frame.width
        model.hasNotch = screen.safeAreaInsets.top > 0
        model.topInset = model.hasNotch ? screen.safeAreaInsets.top : 28
        anchorX = screen.frame.midX
        if let left = screen.auxiliaryTopLeftArea, let right = screen.auxiliaryTopRightArea {
            model.notchWidth = right.minX - left.maxX
            let center = (left.maxX + right.minX) / 2
            if screen.frame.minX...screen.frame.maxX ~= center { anchorX = center }
        } else { model.notchWidth = 220 }
        resize(expanded: model.isExpanded, animated: false)
    }

    private func resize(expanded: Bool, animated: Bool = true) {
        let targetWidth = expanded ? model.expandedWidth : model.collapsedWidth
        let targetHeight = expanded ? model.expandedHeight : model.collapsedHeight
        let changed = abs(width.target - targetWidth) > 0.25 || abs(height.target - targetHeight) > 0.25
        width.damping = model.preferences.options.motion == "subtle" ? 0.995 : 0.94
        height.damping = width.damping
        width.target = targetWidth
        height.target = targetHeight
        guard animated, !model.reducedMotion else {
            animation?.invalidate(); animation = nil
            width.snap(to: targetWidth); height.snap(to: targetHeight)
            applyFrame()
            return
        }
        // Preference/media notifications must not restart an identical transition.
        guard changed else { return }
        guard animation == nil else { return } // Retarget with the current velocity intact.
        lastTick = ProcessInfo.processInfo.systemUptime
        let timer = Timer(timeInterval: 1.0 / 120, repeats: true) { [weak self] _ in
            MainActor.assumeIsolated { self?.tick() }
        }
        animation = timer
        RunLoop.main.add(timer, forMode: .common)
    }

    private func tick() {
        let now = ProcessInfo.processInfo.systemUptime
        let dt = now - lastTick
        lastTick = now
        if model.reducedMotion {
            width.snap(to: width.target); height.snap(to: height.target)
        } else {
            width.step(dt); height.step(dt)
        }
        applyFrame()
        if width.settled && height.settled { animation?.invalidate(); animation = nil }
    }

    private func applyFrame() {
        guard let screen else { return }
        let size = NSSize(width: width.value, height: height.value)
        let frame = NSRect(x: anchorX - size.width / 2, y: screen.frame.maxY - size.height, width: size.width, height: size.height)
        panel.setFrame(frame, display: true)
    }

    private func updateHover() {
        guard let screen else { return }
        // Polling also detects the hardware notch, which doesn't deliver view hover events.
        let region: NSRect
        if model.isExpanded { region = panel.frame }
        else {
            region = NSRect(x: anchorX - model.collapsedWidth / 2, y: screen.frame.maxY - model.topInset,
                            width: model.collapsedWidth, height: model.topInset)
        }
        let inside = region.insetBy(dx: -8, dy: -8).contains(NSEvent.mouseLocation)
        let pasteboard = NSPasteboard(name: .drag)
        if NSEvent.pressedMouseButtons & 1 == 0 {
            idleDragPasteboardCount = pasteboard.changeCount
            model.setFileDragging(false)
        } else if inside, pasteboard.changeCount != idleDragPasteboardCount,
                  pasteboard.canReadObject(forClasses: [NSURL.self], options: [.urlReadingFileURLsOnly: true]) {
            // Detect a file drag over the hardware notch as well as over our view.
            model.setFileDragging(true)
        }
        model.hover(inside)
    }

    private func handleScroll(_ event: NSEvent) -> NSEvent? {
        // Swipe only in the header; widget scroll views and editors keep native scrolling.
        guard !model.isHidden else { return event }
        if model.isExpanded && event.locationInWindow.y < panel.frame.height - model.topInset - 30 { return event }
        if !event.momentumPhase.isEmpty { return event.window === panel ? nil : event }
        let ending = event.phase.contains(.ended) || event.phase.contains(.cancelled)
        if ending, gestureActive {
            gestureEnd?.cancel()
            _ = gestures.consume(dx: 0, dy: 0, phase: .ended, time: event.timestamp)
            gestureActive = false
            model.endInteraction()
            return nil
        }
        guard event.window === panel, event.hasPreciseScrollingDeltas else { return event }
        // Keep the timeline available for its ordinary interaction.
        if model.isExpanded && event.locationInWindow.y < 47 { return event }
        if !gestureActive { gestureActive = true; model.beginInteraction() }
        if event.phase.isEmpty {
            gestureEnd?.cancel()
            gestureEnd = Task { [weak self] in
                try? await Task.sleep(for: .milliseconds(220))
                guard !Task.isCancelled, let self else { return }
                self.gestureActive = false
                _ = self.gestures.consume(dx: 0, dy: 0, phase: .ended, time: ProcessInfo.processInfo.systemUptime)
                self.model.endInteraction()
            }
        }
        let phase: NotchGestureAccumulator.Phase = event.phase.contains(.began) ? .began : .changed
        let intent = gestures.consume(dx: event.scrollingDeltaX, dy: -event.scrollingDeltaY, phase: phase, time: event.timestamp)
        if let intent { model.perform(intent) }
        return nil
    }
}

@MainActor
final class AppDelegate: NSObject, NSApplicationDelegate {
    let model = NotchModel()
    private var panelController: DisplayPanelCoordinator?
    private var playerWindow: NSWindow?
    private var settingsWindow: NSWindow?

    func applicationDidFinishLaunching(_ notification: Notification) {
        model.openSettingsWindow = { [weak self] in self?.showSettingsWindow() }
        model.openMainWindow = { [weak self] in self?.showPlayerWindow() }
        panelController = DisplayPanelCoordinator(model: model)
        model.media.start()
        model.audio.restoreIfEnabled()
        model.calendar.refresh()
        let firstLaunch = !UserDefaults.standard.bool(forKey: "rebuilt.welcomeShown")
        if firstLaunch || CommandLine.arguments.contains("--preview") { showPlayerWindow() }
        UserDefaults.standard.set(true, forKey: "rebuilt.welcomeShown")
        if CommandLine.arguments.contains("--settings") { showSettingsWindow() }
        if CommandLine.arguments.contains("--open-nook") { model.showNook() }
    }

    func showSettingsWindow() {
        if settingsWindow == nil {
            let window = NSWindow(contentRect: NSRect(x: 0, y: 0, width: 820, height: 680),
                                  styleMask: [.titled, .closable, .miniaturizable, .fullSizeContentView],
                                  backing: .buffered, defer: false)
            window.title = "NotchByte · Einstellungen"
            window.titlebarAppearsTransparent = true
            window.isReleasedWhenClosed = false
            window.contentView = NSHostingView(rootView: SettingsView(model: model))
            window.center()
            settingsWindow = window
        }
        settingsWindow?.makeKeyAndOrderFront(nil)
        NSApp.activate(ignoringOtherApps: true)
    }

    func showPlayerWindow() {
        if playerWindow == nil {
            let window = NSWindow(contentRect: NSRect(x: 0, y: 0, width: 940, height: 460), styleMask: [.titled, .closable, .miniaturizable, .fullSizeContentView], backing: .buffered, defer: false)
            window.title = "NotchByte Rebuilt"
            window.titleVisibility = .hidden
            window.titlebarAppearsTransparent = true
            window.isReleasedWhenClosed = false
            window.contentView = NSHostingView(rootView: RebuiltPreviewView(model: model))
            window.center()
            playerWindow = window
        }
        playerWindow?.makeKeyAndOrderFront(nil)
        NSApp.activate(ignoringOtherApps: true)
    }

    func applicationWillTerminate(_ notification: Notification) {
        model.globalShortcut.stop()
        model.system.stop()
        model.volume.stop()
        if !model.preferences.options.persistShelf { model.shelf.clear() }
        panelController?.stop()
        model.mirror.stop()
        model.media.stop()
        model.finishIntroduction()
        model.audio.shutdown()
    }
    func applicationShouldTerminateAfterLastWindowClosed(_ sender: NSApplication) -> Bool { false }
}
