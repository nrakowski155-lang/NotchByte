import AppKit
import Combine
import ServiceManagement

@MainActor
final class NotchModel: ObservableObject {
    @Published private(set) var overlay = NotchOverlayState()
    @Published private(set) var activity: LiveActivity?
    var isHidden: Bool { overlay.hidden }
    var mode: NotchMode { NotchOverlayState.mode(expanded: isExpanded, files: showingFiles, dragging: isDraggingFiles) }
    @Published var isExpanded = false
    @Published private(set) var surface: NotchSurface = .nook
    var showingFiles: Bool { surface == .tray }
    @Published private(set) var isDraggingFiles = false
    @Published var introductionStage = 0
    @Published var isIntroducing = false
    @Published var introductionWingsVisible = false
    @Published var isPinned = false
    @Published var notchWidth: CGFloat = 190
    @Published var topInset: CGFloat = 32
    @Published var hasNotch = false
    @Published var message: String?
    @Published var openOnHover: Bool {
        didSet { UserDefaults.standard.set(openOnHover, forKey: "openOnHover") }
    }
    @Published var hapticsEnabled: Bool {
        didSet { UserDefaults.standard.set(hapticsEnabled, forKey: "hapticsEnabled") }
    }
    @Published var playerWidth: Double {
        didSet { UserDefaults.standard.set(playerWidth, forKey: "playerWidth") }
    }
    @Published var wingWidth: Double {
        didSet { UserDefaults.standard.set(wingWidth, forKey: "wingWidth") }
    }
    @Published var extraHeight: Double {
        didSet { UserDefaults.standard.set(extraHeight, forKey: "extraHeight") }
    }
    @Published var cornerRadius: Double {
        didSet { UserDefaults.standard.set(cornerRadius, forKey: "cornerRadius") }
    }
    @Published var loginEnabled = SMAppService.mainApp.status == .enabled
    @Published var settingsCategory = "general"
    var openSettingsWindow: (() -> Void)?
    var openMainWindow: (() -> Void)?
    let media: MediaModel
    let volume: VolumeObserver
    let audio: SystemAudioMeter
    let shelf: FileShelfModel
    let preferences: AppPreferences
    let modules: NookModules
    let notes: NoteStore
    let productivity: ProductivityModel
    let timers: NookTimerModel
    let calendar: NookCalendarModel
    let mirror: MirrorModel
    let system: SystemInfoModel
    let globalShortcut: GlobalShortcut
    let timerNotifications: TimerNotifications
    var focusPanel: (() -> Void)?
    let shortcuts: NookShortcutsModel
    @Published var availableScreenWidth: CGFloat = 1200
    @Published var displays: [DisplayChoice] = []
    private weak var sharedRoot: NotchModel?
    private var sharedChanges = Set<AnyCancellable>()
    private var moduleChanges: AnyCancellable?
    private var preferenceChanges: AnyCancellable?
    private var introduction: Task<Void, Never>?
    private var greetingSound: NSSound?
    private var dismissal: Task<Void, Never>?
    private var opening: Task<Void, Never>?
    private var isInteracting = false
    private var hovered = false
    private var transientActivity: (value: LiveActivity, until: Date)?
    private var lastHaptic = Date.distantPast

    init(shared: NotchModel? = nil) {
        media = shared?.media ?? MediaModel()
        volume = shared?.volume ?? VolumeObserver()
        audio = shared?.audio ?? SystemAudioMeter()
        shelf = shared?.shelf ?? FileShelfModel()
        preferences = shared?.preferences ?? AppPreferences()
        modules = shared?.modules ?? NookModules()
        notes = shared?.notes ?? NoteStore()
        productivity = shared?.productivity ?? ProductivityModel()
        timers = shared?.timers ?? NookTimerModel()
        calendar = shared?.calendar ?? NookCalendarModel()
        mirror = shared?.mirror ?? MirrorModel()
        system = shared?.system ?? SystemInfoModel()
        globalShortcut = shared?.globalShortcut ?? GlobalShortcut()
        timerNotifications = shared?.timerNotifications ?? TimerNotifications()
        shortcuts = shared?.shortcuts ?? NookShortcutsModel()
        sharedRoot = shared

        playerWidth = Self.dimension("playerWidth", default: 320, range: 260...480)
        wingWidth = Self.dimension("wingWidth", default: 45, range: 32...80)
        extraHeight = Self.dimension("extraHeight", default: 0, range: 0...100)
        cornerRadius = Self.dimension("cornerRadius", default: 18, range: 12...34)
        openOnHover = UserDefaults.standard.object(forKey: "openOnHover") as? Bool ?? true
        hapticsEnabled = UserDefaults.standard.object(forKey: "hapticsEnabled") as? Bool ?? true
        moduleChanges = modules.objectWillChange.sink { [weak self] in self?.objectWillChange.send() }
        preferenceChanges = preferences.objectWillChange.sink { [weak self] in
            self?.objectWillChange.send()
            Task { @MainActor [weak self] in
                guard let self else { return }
                self.updateActivity()
                self.shelf.removeOnSuccessfulDrag = self.preferences.options.removeFilesOnDrag
                if self.sharedRoot == nil { self.globalShortcut.register(key: self.preferences.options.shortcutKey, modifiers: self.preferences.options.shortcutModifiers) }
            }
        }
        shelf.removeOnSuccessfulDrag = preferences.options.removeFilesOnDrag
        observeActivities()
        if let shared {
            shared.$playerWidth.dropFirst().sink { [weak self] in self?.playerWidth = $0 }.store(in: &sharedChanges)
            shared.$wingWidth.dropFirst().sink { [weak self] in self?.wingWidth = $0 }.store(in: &sharedChanges)
            shared.$extraHeight.dropFirst().sink { [weak self] in self?.extraHeight = $0 }.store(in: &sharedChanges)
            shared.$cornerRadius.dropFirst().sink { [weak self] in self?.cornerRadius = $0 }.store(in: &sharedChanges)
            shared.$openOnHover.dropFirst().sink { [weak self] in self?.openOnHover = $0 }.store(in: &sharedChanges)
            shared.$hapticsEnabled.dropFirst().sink { [weak self] in self?.hapticsEnabled = $0 }.store(in: &sharedChanges)
            openSettingsWindow = { [weak shared] in shared?.showSettings() }
            openMainWindow = { [weak shared] in shared?.openMainWindow?() }
            return
        }
        globalShortcut.action = { [weak self] in
            guard let self else { return }
            if self.isExpanded { self.collapse() } else { self.show(); self.focusPanel?() }
        }
        globalShortcut.register(key: preferences.options.shortcutKey, modifiers: preferences.options.shortcutModifiers)
        timers.onStarted = { [weak self] in
            guard let self, self.preferences.options.timerNotifications else { return }
            Task { await self.timerNotifications.requestIfNeeded() }
        }
        timers.onTimersFinished = { [weak self] entries in
            guard let self, self.preferences.options.timerNotifications else { return }
            Task { await self.timerNotifications.finished(entries) }
        }
        timers.onFinished = { [weak self] in
            guard let self else { return }
            if self.preferences.options.timerSound { NSSound(named: "Glass")?.play() }
            guard self.preferences.options.timerReveal else { return }
            self.modules.setEnabled(.timers, true)
            self.modules.focused = .timers
            self.showNook()
        }
        shelf.onSharingEnded = { [weak self] in self?.scheduleDismissal() }
    }
    private static func dimension(_ key: String, default fallback: Double, range: ClosedRange<Double>) -> Double {
        let value = UserDefaults.standard.object(forKey: key) as? Double ?? fallback
        return value.isFinite ? min(range.upperBound, max(range.lowerBound, value)) : fallback
    }
    func resetNotchAppearance() {
        playerWidth = 320; wingWidth = 45; extraHeight = 0; cornerRadius = 18; preferences.options.automaticWidth = true
    }
    var reducedMotion: Bool { preferences.options.motion == "off" || NSWorkspace.shared.accessibilityDisplayShouldReduceMotion }
    func showSettings() {
        haptic()
        if let sharedRoot { sharedRoot.settingsCategory = settingsCategory; sharedRoot.showSettings() }
        else { openSettingsWindow?() }
    }
    var overviewVisible: Bool { modules.focused == nil }
    var expandedWidth: CGFloat {
        if !showingFiles, overviewVisible {
            let width = preferences.options.workspaceWidth
            return min(availableScreenWidth - 32, max(560, min(1440, width.isFinite ? width : 860)))
        }
        let comfortableWidth: CGFloat = showingFiles ? 380 : [.media, .notes].contains(modules.active) ? 340 : 320
        let proposed = preferences.options.automaticWidth ? max(comfortableWidth, notchWidth + 40) : CGFloat(playerWidth)
        return min(availableScreenWidth - 32, min(480, max(260, proposed)))
    }
    var collapsedWidth: CGFloat { hasNotch ? notchWidth + CGFloat(wingWidth) * 2 : 220 }
    var collapsedHeight: CGFloat { !hasNotch && !preferences.options.simulateNotch ? 1 : topInset }
    var expandedHeight: CGFloat {
        let base: CGFloat = showingFiles ? 252 : overviewVisible ? 244 : modules.active == .media ? 252 : [.notes, .mirror, .timers].contains(modules.active) ? 280 : 220
        return topInset + base + min(100, max(0, CGFloat(extraHeight)))
    }
    func selectSurface(_ destination: NotchSurface) {
        if surface != destination { haptic(.levelChange); surface = destination }
        show()
    }
    func toggleFiles() { selectSurface(showingFiles ? .nook : .tray) }
    func showFiles() { selectSurface(.tray) }
    func showNook() { selectSurface(.nook) }
    func setFileDragging(_ dragging: Bool) {
        guard isDraggingFiles != dragging else { return }
        isDraggingFiles = dragging
        if dragging { showFiles() }
        else if !hovered { scheduleDismissal() }
    }

    func introduce() {
        introduction?.cancel()
        guard preferences.options.introduction, !reducedMotion else { return }
        introductionWingsVisible = false
        isIntroducing = true
        introductionStage = 0
        introduction = Task { [weak self] in
            let stages: [(Int, Int)] = [(80, 1), (260, 2), (240, 3), (180, 4), (140, 6), (160, 5), (300, 0)]
            for (delay, stage) in stages {
                try? await Task.sleep(for: .milliseconds(delay))
                guard !Task.isCancelled, let self else { return }
                self.introductionStage = stage
                if stage == 5 { self.introductionWingsVisible = true }
                if stage == 4, self.preferences.options.greetingSound, let url = Bundle.main.url(forResource: "byte-greeting", withExtension: "wav") {
                    self.greetingSound = NSSound(contentsOf: url, byReference: false)
                    self.greetingSound?.volume = 0.22
                    self.greetingSound?.play()
                }
            }
            self?.isIntroducing = false
        }
    }
    func finishIntroduction() {
        introduction?.cancel()
        introduction = nil
        introductionStage = 0
        isIntroducing = false
    }

    func haptic(_ pattern: NSHapticFeedbackManager.FeedbackPattern = .alignment) {
        guard hapticsEnabled, Date().timeIntervalSince(lastHaptic) > 0.08 else { return }
        lastHaptic = Date()
        NSHapticFeedbackManager.defaultPerformer.perform(pattern, performanceTime: .now)
    }
    func show() {
        overlay.reveal()
        finishIntroduction()
        dismissal?.cancel()
        opening?.cancel()
        if !isExpanded { haptic(); isExpanded = true }
    }
    func hover(_ inside: Bool) {
        guard !isHidden else { return }
        guard hovered != inside else { return }
        hovered = inside
        dismissal?.cancel()
        opening?.cancel()
        if inside, openOnHover, !isExpanded {
            opening = Task { [weak self] in
                try? await Task.sleep(for: .milliseconds(Int(self?.preferences.options.hoverDelay ?? 140)))
                guard !Task.isCancelled, let self, self.hovered else { return }
                self.show()
            }
        } else if !inside { scheduleDismissal() }
    }
    func scheduleDismissal() {
        dismissal?.cancel()
        guard !isPinned, !isInteracting, !isDraggingFiles, !shelf.isSharing else { return }
        dismissal = Task { [weak self] in
            try? await Task.sleep(for: .milliseconds(Int(self?.preferences.options.dismissDelay ?? 650)))
            guard !Task.isCancelled, let self, !self.hovered, !self.isPinned, !self.isInteracting, !self.isDraggingFiles, !self.shelf.isSharing, NSApp.modalWindow == nil else { return }
            self.collapse()
        }
    }
    func collapse() {
        dismissal?.cancel()
        opening?.cancel()
        isPinned = false
        if isExpanded { haptic(); isExpanded = false }
    }
    func togglePin() {
        haptic(.levelChange)
        isPinned.toggle()
        if isPinned { show() } else { scheduleDismissal() }
    }
    func beginInteraction() {
        isInteracting = true
        dismissal?.cancel()
        opening?.cancel()
    }
    func endInteraction() {
        isInteracting = false
        if !hovered { scheduleDismissal() }
    }
    func perform(_ intent: NotchGestureAccumulator.Intent) {
        switch intent {
        case .open: show()
        case .close: collapse()
        case .next:
            guard media.hasContent, !media.isBusy, media.payload?.prohibitsSkip != true else { return }
            haptic(.levelChange); media.next()
        case .previous:
            guard media.hasContent, !media.isBusy, media.payload?.prohibitsSkip != true else { return }
            haptic(.levelChange); media.previous()
        }
    }
    func hideNotch() {
        collapse()
        overlay.hide(automatically: preferences.options.unhideAutomatically)
    }
    func openActivity() {
        if activity?.kind == .tray { showFiles() }
        else if activity?.kind == .calendar {
            modules.setEnabled(.calendar, true)
            modules.focused = .calendar
            showNook()
        } else { showNook() }
    }
    private func observeActivities() {
        media.$payload.sink { [weak self] _ in
            Task { @MainActor [weak self] in self?.updateActivity() }
        }.store(in: &sharedChanges)
        shelf.$files.sink { [weak self] _ in
            Task { @MainActor [weak self] in self?.updateActivity() }
        }.store(in: &sharedChanges)
        calendar.$upcoming.sink { [weak self] _ in
            Task { @MainActor [weak self] in self?.updateActivity() }
        }.store(in: &sharedChanges)
        volume.$volume.dropFirst().removeDuplicates().sink { [weak self] value in
            guard let self, let value, self.preferences.options.volumeIndicator else { return }
            self.overlay.showVolume(value)
        }.store(in: &sharedChanges)
        Timer.publish(every: 0.2, on: .main, in: .common).autoconnect().sink { [weak self] date in
            guard let self else { return }
            var next = self.overlay
            next.advance(at: date)
            if next != self.overlay { self.overlay = next }
            if let pending = self.transientActivity, date >= pending.until {
                self.transientActivity = nil
                self.updateActivity()
            }
        }.store(in: &sharedChanges)
        system.$battery.removeDuplicates().dropFirst().sink { [weak self] value in
            guard let self else { return }
            self.transientActivity = (LiveActivity(kind: .battery, title: value, subtitle: "Stromversorgung", symbol: "battery.100percent"), Date().addingTimeInterval(5))
            self.updateActivity()
        }.store(in: &sharedChanges)
        system.$bluetooth.removeDuplicates().dropFirst().sink { [weak self] value in
            guard let self, self.system.bluetoothAllowed else { return }
            self.transientActivity = (LiveActivity(kind: .bluetooth, title: value, subtitle: "Bluetooth", symbol: "headphones"), Date().addingTimeInterval(5))
            self.updateActivity()
        }.store(in: &sharedChanges)
        Timer.publish(every: 30, on: .main, in: .common).autoconnect().sink { [weak self] _ in
            self?.calendar.refresh()
            self?.system.refresh()
            self?.updateActivity()
        }.store(in: &sharedChanges)
        updateActivity()
    }
    private func updateActivity() {
        guard preferences.options.liveActivities else { if activity != nil { activity = nil }; return }
        let next: LiveActivity?
        let now = Date()
        if let pending = transientActivity, now < pending.until {
            next = pending.value
        } else if let event = calendar.upcoming.first(where: { !$0.allDay && $0.start.timeIntervalSince(now) <= 900 && $0.end > now }) {
            next = LiveActivity(kind: .calendar, title: event.title,
                subtitle: event.start > now ? "In \(max(1, Int(event.start.timeIntervalSince(now) / 60))) Min." : "Jetzt", symbol: event.meeting == nil ? "calendar" : "video.fill")
        } else if media.hasContent {
            next = LiveActivity(kind: .media, title: media.title, subtitle: media.subtitle, symbol: "music.note")
        } else if !shelf.files.isEmpty {
            next = LiveActivity(kind: .tray, title: "\(shelf.files.count) Dateien", subtitle: "In deiner Ablage", symbol: "tray.fill")
        } else { next = nil }
        if next != activity { activity = next }
    }
    func setLogin(_ enabled: Bool) {
        do {
            if enabled { try SMAppService.mainApp.register() }
            else { try SMAppService.mainApp.unregister() }
            loginEnabled = SMAppService.mainApp.status == .enabled
            if enabled && !loginEnabled { SMAppService.openSystemSettingsLoginItems() }
        } catch { message = "Autostart konnte nicht geändert werden: \(error.localizedDescription)" }
    }
}
