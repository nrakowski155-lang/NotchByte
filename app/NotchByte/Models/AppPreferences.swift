import Foundation
import Combine

/// All options have a visible effect and live in one versioned, local preferences record.
struct NookOptions: Codable, Equatable {
    var accent = "system"
    var liveActivities = true
    var volumeIndicator = true
    var unhideAutomatically = true
    var widgetDividers = true
    var motion = "system"
    var outline = true
    var hoverDelay = 140.0
    var dismissDelay = 650.0
    var introduction = false
    var greetingSound = false
    var mediaSource = true
    var mediaTimeline = true
    var largeArtwork = false
    var skipSeconds = 15
    var removeFilesOnDrag = true
    var fileNames = true
    var fileSize = 48.0
    var airDrop = true
    var fileSort = "manual"
    var noteSize = 13.0
    var noteToolbar = true
    var spelling = true
    var favoritesFirst = true
    var completedTasks = false
    var textDrops = true
    var timerMinutes = 5
    var timerPreset1 = 5
    var timerPreset2 = 15
    var timerPreset3 = 25
    var timerSound = true
    var timerReveal = true
    var calendarAllDay = true
    var calendarPast = false
    var meetingLinks = true
    var mirrorFlip = true
    var mirrorFill = true
    var shortcutsFavoritesOnly = false
    var shortcutsFavoritesFirst = true
    var favoriteShortcuts: Set<String> = []
    var displayMode = "single"
    var selectedDisplay = "primary"
    var workspaceWidth = 860.0
    var overview = true
    var automaticWidth = true
    var simulateNotch = true
    var clickToOpen = true
    var showTray = false
    var persistShelf = false
    var timerNotifications = true
    var showNetwork = true
    var preferredPlayer = "system"
    var shortcutKey = 45
    var shortcutModifiers = 6144
    var shortcutLabel = "⌃⌥N"

    init() {}
    private enum CodingKeys: String, CodingKey { case liveActivities, volumeIndicator, unhideAutomatically, widgetDividers, displayMode, selectedDisplay, workspaceWidth, accent, motion, outline, hoverDelay, dismissDelay, introduction, greetingSound, mediaSource, mediaTimeline, largeArtwork, skipSeconds, removeFilesOnDrag, fileNames, fileSize, airDrop, fileSort, noteSize, noteToolbar, spelling, favoritesFirst, completedTasks, textDrops, timerMinutes, timerPreset1, timerPreset2, timerPreset3, timerSound, timerReveal, calendarAllDay, calendarPast, meetingLinks, mirrorFlip, mirrorFill, shortcutsFavoritesOnly, shortcutsFavoritesFirst, favoriteShortcuts, overview, automaticWidth, simulateNotch, clickToOpen, showTray, persistShelf, timerNotifications, showNetwork, preferredPlayer, shortcutKey, shortcutModifiers, shortcutLabel }
    init(from decoder: Decoder) throws {
        self.init()
        let values = try decoder.container(keyedBy: CodingKeys.self)
        liveActivities = try values.decodeIfPresent(Bool.self, forKey: .liveActivities) ?? liveActivities
        volumeIndicator = try values.decodeIfPresent(Bool.self, forKey: .volumeIndicator) ?? volumeIndicator
        unhideAutomatically = try values.decodeIfPresent(Bool.self, forKey: .unhideAutomatically) ?? unhideAutomatically
        widgetDividers = try values.decodeIfPresent(Bool.self, forKey: .widgetDividers) ?? widgetDividers
        displayMode = try values.decodeIfPresent(String.self, forKey: .displayMode) ?? displayMode
        selectedDisplay = try values.decodeIfPresent(String.self, forKey: .selectedDisplay) ?? selectedDisplay
        workspaceWidth = try values.decodeIfPresent(Double.self, forKey: .workspaceWidth) ?? workspaceWidth
        accent = try values.decodeIfPresent(type(of: accent), forKey: .accent) ?? accent
        motion = try values.decodeIfPresent(type(of: motion), forKey: .motion) ?? motion
        outline = try values.decodeIfPresent(type(of: outline), forKey: .outline) ?? outline
        hoverDelay = try values.decodeIfPresent(type(of: hoverDelay), forKey: .hoverDelay) ?? hoverDelay
        dismissDelay = try values.decodeIfPresent(type(of: dismissDelay), forKey: .dismissDelay) ?? dismissDelay
        introduction = try values.decodeIfPresent(type(of: introduction), forKey: .introduction) ?? introduction
        greetingSound = try values.decodeIfPresent(type(of: greetingSound), forKey: .greetingSound) ?? greetingSound
        mediaSource = try values.decodeIfPresent(type(of: mediaSource), forKey: .mediaSource) ?? mediaSource
        mediaTimeline = try values.decodeIfPresent(type(of: mediaTimeline), forKey: .mediaTimeline) ?? mediaTimeline
        largeArtwork = try values.decodeIfPresent(type(of: largeArtwork), forKey: .largeArtwork) ?? largeArtwork
        skipSeconds = try values.decodeIfPresent(type(of: skipSeconds), forKey: .skipSeconds) ?? skipSeconds
        removeFilesOnDrag = try values.decodeIfPresent(type(of: removeFilesOnDrag), forKey: .removeFilesOnDrag) ?? removeFilesOnDrag
        fileNames = try values.decodeIfPresent(type(of: fileNames), forKey: .fileNames) ?? fileNames
        fileSize = try values.decodeIfPresent(type(of: fileSize), forKey: .fileSize) ?? fileSize
        airDrop = try values.decodeIfPresent(type(of: airDrop), forKey: .airDrop) ?? airDrop
        fileSort = try values.decodeIfPresent(type(of: fileSort), forKey: .fileSort) ?? fileSort
        noteSize = try values.decodeIfPresent(type(of: noteSize), forKey: .noteSize) ?? noteSize
        noteToolbar = try values.decodeIfPresent(type(of: noteToolbar), forKey: .noteToolbar) ?? noteToolbar
        spelling = try values.decodeIfPresent(type(of: spelling), forKey: .spelling) ?? spelling
        favoritesFirst = try values.decodeIfPresent(type(of: favoritesFirst), forKey: .favoritesFirst) ?? favoritesFirst
        completedTasks = try values.decodeIfPresent(type(of: completedTasks), forKey: .completedTasks) ?? completedTasks
        textDrops = try values.decodeIfPresent(type(of: textDrops), forKey: .textDrops) ?? textDrops
        timerMinutes = try values.decodeIfPresent(type(of: timerMinutes), forKey: .timerMinutes) ?? timerMinutes
        timerPreset1 = try values.decodeIfPresent(type(of: timerPreset1), forKey: .timerPreset1) ?? timerPreset1
        timerPreset2 = try values.decodeIfPresent(type(of: timerPreset2), forKey: .timerPreset2) ?? timerPreset2
        timerPreset3 = try values.decodeIfPresent(type(of: timerPreset3), forKey: .timerPreset3) ?? timerPreset3
        timerSound = try values.decodeIfPresent(type(of: timerSound), forKey: .timerSound) ?? timerSound
        timerReveal = try values.decodeIfPresent(type(of: timerReveal), forKey: .timerReveal) ?? timerReveal
        calendarAllDay = try values.decodeIfPresent(type(of: calendarAllDay), forKey: .calendarAllDay) ?? calendarAllDay
        calendarPast = try values.decodeIfPresent(type(of: calendarPast), forKey: .calendarPast) ?? calendarPast
        meetingLinks = try values.decodeIfPresent(type(of: meetingLinks), forKey: .meetingLinks) ?? meetingLinks
        mirrorFlip = try values.decodeIfPresent(type(of: mirrorFlip), forKey: .mirrorFlip) ?? mirrorFlip
        mirrorFill = try values.decodeIfPresent(type(of: mirrorFill), forKey: .mirrorFill) ?? mirrorFill
        shortcutsFavoritesOnly = try values.decodeIfPresent(type(of: shortcutsFavoritesOnly), forKey: .shortcutsFavoritesOnly) ?? shortcutsFavoritesOnly
        shortcutsFavoritesFirst = try values.decodeIfPresent(type(of: shortcutsFavoritesFirst), forKey: .shortcutsFavoritesFirst) ?? shortcutsFavoritesFirst
        favoriteShortcuts = try values.decodeIfPresent(type(of: favoriteShortcuts), forKey: .favoriteShortcuts) ?? favoriteShortcuts
        overview = try values.decodeIfPresent(type(of: overview), forKey: .overview) ?? overview
        automaticWidth = try values.decodeIfPresent(type(of: automaticWidth), forKey: .automaticWidth) ?? automaticWidth
        simulateNotch = try values.decodeIfPresent(type(of: simulateNotch), forKey: .simulateNotch) ?? simulateNotch
        clickToOpen = try values.decodeIfPresent(type(of: clickToOpen), forKey: .clickToOpen) ?? clickToOpen
        showTray = try values.decodeIfPresent(type(of: showTray), forKey: .showTray) ?? showTray
        persistShelf = try values.decodeIfPresent(type(of: persistShelf), forKey: .persistShelf) ?? persistShelf
        timerNotifications = try values.decodeIfPresent(type(of: timerNotifications), forKey: .timerNotifications) ?? timerNotifications
        showNetwork = try values.decodeIfPresent(type(of: showNetwork), forKey: .showNetwork) ?? showNetwork
        preferredPlayer = try values.decodeIfPresent(type(of: preferredPlayer), forKey: .preferredPlayer) ?? preferredPlayer
        shortcutKey = try values.decodeIfPresent(type(of: shortcutKey), forKey: .shortcutKey) ?? shortcutKey
        shortcutModifiers = try values.decodeIfPresent(type(of: shortcutModifiers), forKey: .shortcutModifiers) ?? shortcutModifiers
        shortcutLabel = try values.decodeIfPresent(type(of: shortcutLabel), forKey: .shortcutLabel) ?? shortcutLabel
    }

}

@MainActor final class AppPreferences: ObservableObject {
    @Published var options: NookOptions { didSet { save() } }
    private let defaults: UserDefaults
    init(defaults: UserDefaults = .standard) {
        self.defaults = defaults
        options = defaults.data(forKey: "nookOptions.v1").flatMap { try? JSONDecoder().decode(NookOptions.self, from: $0) } ?? NookOptions()
        defaults.set(options.accent, forKey: "nookAccent")
    }
    func reset() { options = NookOptions() }
    func toggleShortcut(_ id: String) {
        if options.favoriteShortcuts.contains(id) { options.favoriteShortcuts.remove(id) }
        else { options.favoriteShortcuts.insert(id) }
    }
    private func save() {
        defaults.set(options.accent, forKey: "nookAccent")
        if let data = try? JSONEncoder().encode(options) { defaults.set(data, forKey: "nookOptions.v1") } }
}
