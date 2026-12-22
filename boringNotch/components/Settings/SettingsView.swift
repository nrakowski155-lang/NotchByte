//
//  SettingsView.swift
//  boringNotch
//
//  Created by Richard Kunkli on 07/08/2024.
//

import AVFoundation
import Defaults
import EventKit
import KeyboardShortcuts
import ServiceManagement
import Sparkle
import SwiftUI
import SwiftUIIntrospect

private enum PreferencePage: String, CaseIterable, Identifiable {
    case home = "Home", features = "Funktionen", general = "Allgemein", appearance = "Darstellung"
    case media = "Medien", calendar = "Kalender & Aufgaben", shelf = "Dateiablage", apps = "Menüleisten-Apps"
    case notices = "Mitteilungen", hud = "Lautstärke & Helligkeit", battery = "Batterie"
    case shortcuts = "Tastaturkürzel", permissions = "Zugriffe", advanced = "Erweitert", about = "Über NotchByte"
    var id: String { rawValue }

    var info: (icon:String, color:Color, words:String) {
        switch self {
        case .home: ("house.fill",.teal,"Anordnung Reihenfolge Bearbeiten Timer Dauer Klang Ton Notiz Uhr")
        case .features: ("square.grid.2x2.fill",.indigo,"Agenten KI Codex Claude Mikrofon Teleprompter Musik App-Kürzel Dateiablage")
        case .general: ("gearshape.fill",.gray,"Start Login Anmelden Menüleiste Hover Maus Gesten Bildschirm Display Monitor Höhe Größe")
        case .appearance: ("paintbrush.fill",.purple,"Kamera Spiegel Animation Lottie Cover Spektrum Tabs Farbe")
        case .media: ("play.fill",.pink,"Musik Spotify Apple Music Wiedergabe Pause Audio Frequenzen Zeitkorrektur Bluetooth Lyrics Lautstärke")
        case .calendar: ("calendar",.red,"Erinnerungen Listen Termine Ereignisse Meetings Vorlauf Hinweise")
        case .shelf: ("tray.fill",.blue,"Dateien Entfernen Frist Stunden Drag Drop Teilen AirDrop")
        case .apps: ("menubar.rectangle",.indigo,"OneDrive ChatGPT App-Kürzel Symbole automatisch ausblenden")
        case .notices: ("bell.fill",.red,"Benachrichtigungen Vorschau Nachricht Banner Mail Hinweise")
        case .hud: ("sun.max.fill",.orange,"HUDs Ton Medientasten Display Prozent Balken")
        case .battery: ("battery.100",.green,"Akku Strom Ladezustand Prozent")
        case .shortcuts: ("keyboard.fill",.gray,"Tasten Hotkeys Shortcuts Tastenkombination")
        case .permissions: ("hand.raised.fill",.blue,"Zugriff Berechtigungen Datenschutz Freigabe Bedienungshilfen Kamera Mikrofon Spracherkennung Systemaudio Automation")
        case .advanced: ("slider.horizontal.3",.gray,"Akzentfarbe Schatten Ecken Fenster Sperrbildschirm Bildschirmaufnahme")
        case .about: ("info.circle.fill",.teal,"Version GitHub Lizenz Onboarding Einrichtung")
        }
    }

    static let groups: [(String,[Self])] = [
        ("NotchByte",[.home,.features,.general,.appearance]),
        ("Inhalte",[.media,.calendar,.shelf,.apps,.notices]),
        ("System",[.hud,.battery,.shortcuts,.permissions,.advanced,.about])
    ]
    func matches(_ text:String) -> Bool {
        let terms = rawValue + " " + info.words
        return text.split(whereSeparator:\.isWhitespace).allSatisfy { terms.localizedStandardContains(String($0)) }
    }
}

struct SettingsView: View {
    @AppStorage("byteSettingsPage") private var selection:PreferencePage = .home
    @State private var query = ""
    @FocusState private var searching:Bool
    @State private var accentColorUpdateTrigger = UUID()
    @State private var requesting = false
    let updaterController: SPUStandardUpdaterController?

    init(updaterController: SPUStandardUpdaterController? = nil) {
        self.updaterController = updaterController
    }

    private var results:[PreferencePage] { PreferencePage.allCases.filter { $0.matches(query) } }
    private var page:PreferencePage {
        if query.isEmpty || results.contains(selection) { return selection }
        return results.first(where:{ $0.rawValue.localizedStandardContains(query) }) ?? results.first ?? selection
    }

    var body: some View {
        NavigationSplitView {
            VStack(spacing:4) {
                HStack(spacing:6) {
                    Image(systemName:"magnifyingglass").foregroundStyle(.secondary)
                    TextField("Einstellungen suchen",text:$query).textFieldStyle(.plain).disabled(requesting)
                        .focused($searching).onSubmit {
                            if !results.isEmpty { selection = page; query = ""; searching = false }
                        }
                    if !query.isEmpty {
                        Button { query = "" } label: { Image(systemName:"xmark.circle.fill") }
                            .buttonStyle(.plain).foregroundStyle(.secondary).accessibilityLabel("Suche löschen")
                    }
                }.disabled(requesting).padding(.horizontal,9).frame(height:30)
                    .background(.secondary.opacity(0.1),in:RoundedRectangle(cornerRadius:9))
                    .padding(.horizontal,12).padding(.top,8)
                List(selection:Binding<PreferencePage?>(get:{ results.isEmpty ? nil : page },set:{ value in
                    if let value { selection = value }
                })) {
                    ForEach(PreferencePage.groups,id:\.0) { group in
                        let pages = group.1.filter { $0.matches(query) }
                        if !pages.isEmpty {
                            Section(group.0) {
                                ForEach(pages) { item in
                                    HStack(spacing:8) {
                                        Image(systemName:item.info.icon).font(.system(size:12,weight:.semibold))
                                            .foregroundStyle(.white).frame(width:23,height:23)
                                            .background(item.info.color.gradient,in:RoundedRectangle(cornerRadius:6))
                                        Text(item.rawValue).lineLimit(1).minimumScaleFactor(0.86)
                                    }.padding(.vertical,1).tag(item)
                                }
                            }
                        }
                    }
                }.listStyle(.sidebar).disabled(requesting)
            }
            .navigationSplitViewColumnWidth(min:216,ideal:231,max:265)
            .toolbar(removing:.sidebarToggle)
            .background {
                Button("Suchen") { searching = true }.keyboardShortcut("f",modifiers:.command)
                    .frame(width:0,height:0).clipped().opacity(0).accessibilityHidden(true)
            }
        } detail: {
            Group {
                if results.isEmpty {
                    ContentUnavailableView.search(text:query)
                } else {
                    detail(page).id(page).navigationTitle(page.rawValue)
                }
            }.frame(maxWidth:.infinity,maxHeight:.infinity)
        }
        .navigationSplitViewStyle(.balanced)
        .toolbar(removing:.sidebarToggle)
        .formStyle(.grouped)
        .frame(minWidth:790,idealWidth:866,minHeight:540,idealHeight:695)
        .tint(.effectiveAccent)
        .id(accentColorUpdateTrigger)
        .onReceive(NotificationCenter.default.publisher(for: NSNotification.Name("AccentColorChanged"))) { _ in
            accentColorUpdateTrigger = UUID()
        }
    }

    @ViewBuilder private func detail(_ page:PreferencePage) -> some View {
        switch page {
        case .home: ByteHomeSettings()
        case .features: NotchEditor()
        case .general: GeneralSettings()
        case .appearance: Appearance()
        case .media: Media()
        case .calendar: CalendarSettings()
        case .shelf: Shelf()
        case .apps: Form { ByteAppSettings() }
        case .notices: Form { NoticeSettings() }
        case .hud: HUD()
        case .battery: Charge()
        case .shortcuts: Shortcuts()
        case .permissions:
            Form {
                Section { BytePermissions(busy:$requesting,embedded:true).padding(.vertical,4) }
                Section { Button("Einrichtung wiederholen …") { ByteSetup.shared.show() }.disabled(requesting) }
            }
        case .advanced: Advanced()
        case .about: About()
        }
    }


}

private struct LoginItemSetting: View {
    @State private var status = SMAppService.mainApp.status
    @State private var changing = false
    @State private var errorText: String?

    private func refresh() {
        status = SMAppService.mainApp.status
        if status == .enabled { errorText = nil }
    }

    private func change(_ enabled:Bool) {
        guard !changing else { return }
        changing = true
        errorText = nil
        Task { @MainActor in
            defer { changing = false }
            let service = SMAppService.mainApp
            do {
                if enabled {
                    if service.status == .requiresApproval {
                        SMAppService.openSystemSettingsLoginItems()
                    } else if service.status != .enabled {
                        try service.register()
                    }
                } else if service.status != .notRegistered {
                    try await service.unregister()
                }
            } catch {
                errorText = error.localizedDescription
            }
            refresh()
            for _ in 0..<8 where (status == .enabled) != enabled && status != .requiresApproval {
                try? await Task.sleep(for:.milliseconds(125))
                refresh()
            }
            if (status == .enabled) == enabled { errorText = nil }
            else if status != .requiresApproval && errorText == nil {
                errorText = "macOS hat die Änderung nicht übernommen."
            }
        }
    }

    var body: some View {
        VStack(alignment:.leading,spacing:6) {
            if status == .notFound || status == .requiresApproval || errorText != nil {
                Button("Bei der Anmeldung öffnen …") {
                    SMAppService.openSystemSettingsLoginItems()
                }
                Text(status == .requiresApproval
                    ? "Erlaube NotchByte unter „Bei der Anmeldung öffnen“."
                    : "Öffne die Anmeldeobjekte in den Systemeinstellungen. Füge NotchByte aus „Programme“ mit + hinzu oder entferne es mit −.")
                    .font(.caption).foregroundStyle(.secondary).fixedSize(horizontal:false,vertical:true)
                if let errorText {
                    Text(errorText).font(.caption).foregroundStyle(.secondary)
                }
            } else {
                Toggle("Launch at login",isOn:Binding(get:{ status == .enabled },set:change))
                    .disabled(changing)
            }
        }
        .onAppear { refresh() }
        .onReceive(NotificationCenter.default.publisher(for:NSApplication.didBecomeActiveNotification)) { _ in refresh() }
        .onReceive(Timer.publish(every:2,on:.main,in:.common).autoconnect()) { _ in
            if !changing { refresh() }
        }
    }
}

struct GeneralSettings: View {
    @State private var screens: [(uuid: String, name: String)] = NSScreen.screens.compactMap { screen in
        guard let uuid = screen.displayUUID else { return nil }
        return (uuid, screen.localizedName)
    }
    @ObservedObject var coordinator = BoringViewCoordinator.shared

    @Default(.mirrorShape) var mirrorShape
    @Default(.showEmojis) var showEmojis
    @Default(.gestureSensitivity) var gestureSensitivity
    @Default(.minimumHoverDuration) var minimumHoverDuration
    @Default(.nonNotchHeight) var nonNotchHeight
    @Default(.nonNotchHeightMode) var nonNotchHeightMode
    @Default(.notchHeight) var notchHeight
    @Default(.notchHeightMode) var notchHeightMode
    @Default(.showOnAllDisplays) var showOnAllDisplays
    @Default(.automaticallySwitchDisplay) var automaticallySwitchDisplay
    @Default(.enableGestures) var enableGestures
    @Default(.openNotchOnHover) var openNotchOnHover
    

    var body: some View {
        Form {
            Section {
                Toggle(isOn: Binding(
                    get: { Defaults[.menubarIcon] },
                    set: { Defaults[.menubarIcon] = $0 }
                )) {
                    Text("Show menu bar icon")
                }
                .tint(.effectiveAccent)
                LoginItemSetting()
                Defaults.Toggle(key: .showOnAllDisplays) {
                    Text("Show on all displays")
                }
                .onChange(of: showOnAllDisplays) {
                    NotificationCenter.default.post(
                        name: Notification.Name.showOnAllDisplaysChanged, object: nil)
                }
                Picker("Preferred display", selection: $coordinator.preferredScreenUUID) {
                    ForEach(screens, id: \.uuid) { screen in
                        Text(screen.name).tag(screen.uuid as String?)
                    }
                }
                .onReceive(NotificationCenter.default.publisher(for:NSApplication.didChangeScreenParametersNotification)) { _ in
                    screens = NSScreen.screens.compactMap { screen in
                        guard let uuid = screen.displayUUID else { return nil }
                        return (uuid, screen.localizedName)
                    }
                }
                .disabled(showOnAllDisplays)
                
                Defaults.Toggle(key: .automaticallySwitchDisplay) {
                    Text("Automatically switch displays")
                }
                    .onChange(of: automaticallySwitchDisplay) {
                        NotificationCenter.default.post(
                            name: Notification.Name.automaticallySwitchDisplayChanged, object: nil)
                    }
                    .disabled(showOnAllDisplays)
            } header: {
                Text("System features")
            }

            Section {
                Picker(
                    selection: $notchHeightMode,
                    label:
                        Text("Notch height on notch displays")
                ) {
                    Text("Match real notch height")
                        .tag(WindowHeightMode.matchRealNotchSize)
                    Text("Match menu bar height")
                        .tag(WindowHeightMode.matchMenuBar)
                    Text("Custom height")
                        .tag(WindowHeightMode.custom)
                }
                .onChange(of: notchHeightMode) {
                    switch notchHeightMode {
                    case .matchRealNotchSize:
                        notchHeight = 38
                    case .matchMenuBar:
                        notchHeight = 44
                    case .custom:
                        notchHeight = 38
                    }
                    NotificationCenter.default.post(
                        name: Notification.Name.notchHeightChanged, object: nil)
                }
                if notchHeightMode == .custom {
                    Slider(value: $notchHeight, in: 15...45, step: 1) {
                        Text("Custom notch size - \(notchHeight, specifier: "%.0f")")
                    }
                    .onChange(of: notchHeight) {
                        NotificationCenter.default.post(
                            name: Notification.Name.notchHeightChanged, object: nil)
                    }
                }
                Picker("Notch height on non-notch displays", selection: $nonNotchHeightMode) {
                    Text("Match menubar height")
                        .tag(WindowHeightMode.matchMenuBar)
                    Text("Match real notch height")
                        .tag(WindowHeightMode.matchRealNotchSize)
                    Text("Custom height")
                        .tag(WindowHeightMode.custom)
                }
                .onChange(of: nonNotchHeightMode) {
                    switch nonNotchHeightMode {
                    case .matchMenuBar:
                        nonNotchHeight = 24
                    case .matchRealNotchSize:
                        nonNotchHeight = 32
                    case .custom:
                        nonNotchHeight = 32
                    }
                    NotificationCenter.default.post(
                        name: Notification.Name.notchHeightChanged, object: nil)
                }
                if nonNotchHeightMode == .custom {
                    Slider(value: $nonNotchHeight, in: 0...40, step: 1) {
                        Text("Custom notch size - \(nonNotchHeight, specifier: "%.0f")")
                    }
                    .onChange(of: nonNotchHeight) {
                        NotificationCenter.default.post(
                            name: Notification.Name.notchHeightChanged, object: nil)
                    }
                }
            } header: {
                Text("Notch sizing")
            }

            NotchBehaviour()

            gestureControls()
        }
        .accentColor(.effectiveAccent)
        .navigationTitle("General")
        .onChange(of: openNotchOnHover) {
            if !openNotchOnHover {
                enableGestures = true
            }
        }
    }

    @ViewBuilder
    func gestureControls() -> some View {
        Section {
            Defaults.Toggle(key: .enableGestures) {
                Text("Enable gestures")
            }
                .disabled(!openNotchOnHover)
            if enableGestures {
                Defaults.Toggle(key: .closeGestureEnabled) {
                    Text("Close gesture")
                }
                Slider(value: $gestureSensitivity, in: 100...300, step: 100) {
                    HStack {
                        Text("Gesture sensitivity")
                        Spacer()
                        Text(
                            Defaults[.gestureSensitivity] == 100
                                ? "High" : Defaults[.gestureSensitivity] == 200 ? "Medium" : "Low"
                        )
                        .foregroundStyle(.secondary)
                    }
                }
            }
        } header: {
            Text("Gesten")
        } footer: {
            Text("Mit zwei Fingern nach oben schließen. Wenn das Öffnen per Maus deaktiviert ist, öffnet ein Wisch nach unten die Notch.")
            .multilineTextAlignment(.trailing)
            .foregroundStyle(.secondary)
            .font(.caption)
        }
    }

    @ViewBuilder
    func NotchBehaviour() -> some View {
        Section {
            Defaults.Toggle(key: .openNotchOnHover) {
                Text("Open notch on hover")
            }
            Defaults.Toggle(key: .enableHaptics) {
                    Text("Enable haptic feedback")
            }
            Toggle("Remember last tab", isOn: $coordinator.openLastTabByDefault)
            if openNotchOnHover {
                Slider(value: $minimumHoverDuration, in: 0...1, step: 0.1) {
                    HStack {
                        Text("Hover delay")
                        Spacer()
                        Text("\(minimumHoverDuration, specifier: "%.1f")s")
                            .foregroundStyle(.secondary)
                    }
                }
                .onChange(of: minimumHoverDuration) {
                    NotificationCenter.default.post(
                        name: Notification.Name.notchHeightChanged, object: nil)
                }
            }
        } header: {
            Text("Notch behavior")
        }
    }
}

struct Charge: View {
    var body: some View {
        Form {
            Section {
                Defaults.Toggle(key: .showBatteryIndicator) {
                    Text("Show battery indicator")
                }
                Defaults.Toggle(key: .showPowerStatusNotifications) {
                    Text("Show power status notifications")
                }
            } header: {
                Text("General")
            }
            Section {
                Defaults.Toggle(key: .showBatteryPercentage) {
                    Text("Show battery percentage")
                }
                Defaults.Toggle(key: .showPowerStatusIcons) {
                    Text("Show power status icons")
                }
            } header: {
                Text("Battery Information")
            }
        }
        .accentColor(.effectiveAccent)
        .navigationTitle("Battery")
    }
}

//struct Downloads: View {
//    @Default(.selectedDownloadIndicatorStyle) var selectedDownloadIndicatorStyle
//    @Default(.selectedDownloadIconStyle) var selectedDownloadIconStyle
//    var body: some View {
//        Form {
//            warningBadge("We don't support downloads yet", "It will be supported later on.")
//            Section {
//                Defaults.Toggle(key: .enableDownloadListener) {
//                    Text("Show download progress")
//                }
//                    .disabled(true)
//                Defaults.Toggle(key: .enableSafariDownloads) {
//                    Text("Enable Safari Downloads")
//                }
//                    .disabled(!Defaults[.enableDownloadListener])
//                Picker("Download indicator style", selection: $selectedDownloadIndicatorStyle) {
//                    Text("Progress bar")
//                        .tag(DownloadIndicatorStyle.progress)
//                    Text("Percentage")
//                        .tag(DownloadIndicatorStyle.percentage)
//                }
//                Picker("Download icon style", selection: $selectedDownloadIconStyle) {
//                    Text("Only app icon")
//                        .tag(DownloadIconStyle.onlyAppIcon)
//                    Text("Only download icon")
//                        .tag(DownloadIconStyle.onlyIcon)
//                    Text("Both")
//                        .tag(DownloadIconStyle.iconAndAppIcon)
//                }
//
//            } header: {
//                HStack {
//                    Text("Download indicators")
//                    comingSoonTag()
//                }
//            }
//            Section {
//                List {
//                    ForEach([].indices, id: \.self) { index in
//                        Text("\(index)")
//                    }
//                }
//                .frame(minHeight: 96)
//                .overlay {
//                    if true {
//                        Text("No excluded apps")
//                            .foregroundStyle(Color(.secondaryLabelColor))
//                    }
//                }
//                .actionBar(padding: 0) {
//                    Group {
//                        Button {
//                        } label: {
//                            Image(systemName: "plus")
//                                .frame(width: 25, height: 16, alignment: .center)
//                                .contentShape(Rectangle())
//                                .foregroundStyle(.secondary)
//                        }
//
//                        Divider()
//                        Button {
//                        } label: {
//                            Image(systemName: "minus")
//                                .frame(width: 20, height: 16, alignment: .center)
//                                .contentShape(Rectangle())
//                                .foregroundStyle(.secondary)
//                        }
//                    }
//                }
//            } header: {
//                HStack(spacing: 4) {
//                    Text("Exclude apps")
//                    comingSoonTag()
//                }
//            }
//        }
//        .navigationTitle("Downloads")
//    }
//}

struct HUD: View {
    @Default(.showOpenNotchHUD) private var showOpenHUD
    @Default(.inlineHUD) var inlineHUD
    @Default(.enableGradient) var enableGradient
    @Default(.optionKeyAction) var optionKeyAction
    @Default(.hudReplacement) var hudReplacement
    @ObservedObject var coordinator = BoringViewCoordinator.shared
    @State private var accessibilityAuthorized = false
    @ObservedObject private var interceptor = MediaKeyInterceptor.shared
    @State private var checking = false

    var body: some View {
        Form {
            Section {
                Toggle("Lautstärke und Helligkeit in der Notch", isOn: $hudReplacement)
                    .toggleStyle(.switch)
                if hudReplacement && !accessibilityAuthorized {
                    Text("Erlaube NotchByte den Zugriff auf die Bedienungshilfen, damit die Medientasten die Notch steuern.")
                        .foregroundStyle(.secondary).fixedSize(horizontal: false, vertical: true)
                    HStack {
                        Button(checking ? "Prüfe …" : "Zugriff anfragen") {
                            checking = true
                            Task {
                                accessibilityAuthorized = await XPCHelperClient.shared.ensureAccessibilityAuthorization(promptIfNeeded: true)
                                checking = false
                                if hudReplacement && !accessibilityAuthorized { openPrivacy() }
                            }
                        }.disabled(checking).buttonStyle(.borderedProminent)
                        Button("Systemeinstellungen", action: openPrivacy)
                    }
                } else if hudReplacement && !interceptor.listening {
                    Text("Die Medientasten sind noch nicht verbunden. Prüfe den Zugriff oder starte NotchByte neu.")
                    Button("Erneut verbinden") { Task { await interceptor.start() } }
                } else if hudReplacement {
                    Label(interceptor.listening ? "Medientasten verbunden" : "Zugriff erlaubt", systemImage:"checkmark.circle.fill")
                        .foregroundStyle(.green)
                }
                HStack {
                    Button("Lautstärke testen") {
                        coordinator.toggleSneakPeek(status:true, type:.volume, value:CGFloat(VolumeManager.shared.rawVolume), preview:true)
                    }
                    Button("Helligkeit testen") {
                        Task {
                            let level = await XPCHelperClient.shared.currentScreenBrightness() ?? BrightnessManager.shared.rawBrightness
                            coordinator.toggleSneakPeek(status:true,type:.brightness,value:CGFloat(level),preview:true)
                        }
                    }
                }
            }

            if hudReplacement {
                Section("Geschlossene Notch") {
                    Picker("Anzeige",selection:$inlineHUD) {
                        Text("In der Notch").tag(true)
                        Text("Separater Balken").tag(false)
                    }.pickerStyle(.segmented)
                    Defaults.Toggle(key:.showClosedNotchHUDPercentage) { Text("Prozentwert anzeigen") }
                    if !inlineHUD {
                        Picker("Balken",selection:$enableGradient) {
                            Text("Einfarbig").tag(false)
                            Text("Verlauf").tag(true)
                        }
                        Defaults.Toggle(key:.systemEventIndicatorUseAccent) { Text("Akzentfarbe verwenden") }
                        Defaults.Toggle(key:.systemEventIndicatorShadow) { Text("Leuchteffekt") }
                    }
                }
                Section("Geöffnete Notch") {
                    Defaults.Toggle(key:.showOpenNotchHUD) { Text("Auch bei geöffneter Notch anzeigen") }
                    if showOpenHUD {
                        Defaults.Toggle(key:.showOpenNotchHUDPercentage) { Text("Prozentwert anzeigen") }
                    }
                }
                Section("Tastatur") {
                    Picker("Mit gedrückter Wahltaste (⌥)",selection:$optionKeyAction) {
                        Text("Systemeinstellungen öffnen").tag(OptionKeyAction.openSettings)
                        Text("Anzeige einblenden").tag(OptionKeyAction.showHUD)
                        Text("Keine Aktion").tag(OptionKeyAction.none)
                    }
                }
            }
        }
        .accentColor(.effectiveAccent)
        .navigationTitle("Lautstärke & Helligkeit")
        .task {
            while !Task.isCancelled {
                accessibilityAuthorized = await XPCHelperClient.shared.isAccessibilityAuthorized()
                try? await Task.sleep(for:.seconds(1))
            }
        }
    }

    private func openPrivacy() {
        if let url = URL(string:"x-apple.systempreferences:com.apple.preference.security?Privacy_Accessibility") {
            NSWorkspace.shared.open(url)
        }
    }
}

struct Media: View {
    @AppStorage("byteAdaptiveVideo") private var adaptive = true
    @AppStorage("byteShowHeart") private var heart = true
    @AppStorage("byteLaunchSpotify") private var launchSpotify = false
    @Default(.waitInterval) var waitInterval
    @Default(.mediaController) var mediaController
    @ObservedObject var coordinator = BoringViewCoordinator.shared
    @Default(.hideNotchOption) var hideNotchOption
    @Default(.enableSneakPeek) private var enableSneakPeek
    @Default(.sneakPeekStyles) var sneakPeekStyles

    @Default(.enableLyrics) var enableLyrics

    var body: some View {
        Form {
            Section {
                Toggle("Videosteuerung automatisch anpassen",isOn:$adaptive)
                Toggle("Favoritenherz anzeigen",isOn:$heart)
                Toggle("Bei leerer Wiedergabe Spotify öffnen",isOn:$launchSpotify)
            } header: {
                Text("Wiedergabe")
            } footer: {
                Text("Bei Videos entfallen Herz, Zufallswiedergabe und Wiederholung. Browser ohne Album- oder Typangabe werden als Video behandelt.")
            }
            Section {
                MediaShortcutsSettings()
            } header: { Text("Schnellzugriff im Medien-Reiter") }
              footer: { Text("Ohne installierte App öffnet sich der Dienst im Browser.") }
            Section {
                Picker("Music Source", selection: $mediaController) {
                    ForEach(availableMediaControllers) { controller in
                        Text(controller.rawValue).tag(controller)
                    }
                }
                .onChange(of: mediaController) { _, _ in
                    NotificationCenter.default.post(
                        name: Notification.Name.mediaControllerChanged,
                        object: nil
                    )
                }
            } header: {
                Text("Media Source")
            } footer: {
                if MusicManager.shared.isNowPlayingDeprecated {
                    HStack {
                        Text("YouTube Music requires this third-party app to be installed: ")
                            .foregroundStyle(.secondary)
                            .font(.caption)
                        Link(
                            "https://github.com/pear-devs/pear-desktop",
                            destination: URL(string: "https://github.com/pear-devs/pear-desktop")!
                        )
                        .font(.caption)
                        .foregroundColor(.blue)  // Ensures it's visibly a link
                    }
                } else {
                    Text("Mit „Now Playing“ folgt die Notch der aktuellen Wiedergabe auf dem Mac.")
                    .foregroundStyle(.secondary)
                    .font(.caption)
                }
            }
            
            Section {
                Toggle(
                    "Show music live activity",
                    isOn: $coordinator.musicLiveActivityEnabled.animation()
                )
                Toggle("Show sneak peek on playback changes", isOn: $enableSneakPeek)
                Picker("Sneak Peek Style", selection: $sneakPeekStyles) {
                    ForEach(SneakPeekStyle.allCases) { style in
                        Text(style.rawValue).tag(style)
                    }
                }
                HStack {
                    Stepper(value: $waitInterval, in: 0...10, step: 1) {
                        HStack {
                            Text("Media inactivity timeout")
                            Spacer()
                            Text("\(Defaults[.waitInterval], specifier: "%.0f") seconds")
                                .foregroundStyle(.secondary)
                        }
                    }
                }
                Picker(
                    selection: $hideNotchOption,
                    label:
                        HStack {
                            Text("Full screen behavior")
                            customBadge(text: "Beta")
                        }
                ) {
                    Text("Hide for all apps").tag(HideNotchOption.always)
                    Text("Hide for media app only").tag(
                        HideNotchOption.nowPlayingOnly)
                    Text("Never hide").tag(HideNotchOption.never)
                }
            } header: {
                Text("Media playback live activity")
            }
            
            MediaAudioSettings()
            Section {
                MusicSlotConfigurationView()
                Defaults.Toggle(key: .enableLyrics) {
                    HStack {
                        Text("Show lyrics below artist name")
                        customBadge(text: "Beta")
                    }
                }
            } header: {
                Text("Media controls")
            }  footer: {
                Text("Customize which controls appear in the music player. Volume expands when active.")
                    .font(.caption)
                    .foregroundStyle(.secondary)
            }
        }
        .accentColor(.effectiveAccent)
        .navigationTitle("Medien")
    }

    // Only show controller options that are available on this macOS version
    private var availableMediaControllers: [MediaControllerType] {
        if MusicManager.shared.isNowPlayingDeprecated {
            return MediaControllerType.allCases.filter { $0 != .nowPlaying }
        } else {
            return MediaControllerType.allCases
        }
    }
}

struct CalendarSettings: View {
    @ObservedObject private var manager = CalendarManager.shared
    @AppStorage("homeCalendar") private var calendar = false
    @AppStorage("homeReminders") private var tasks = false
    @AppStorage("byteLead") private var lead = 5
    @State private var calendarAccess = EKEventStore.authorizationStatus(for:.event)
    @State private var taskAccess = EKEventStore.authorizationStatus(for:.reminder)

    private func refresh() async {
        calendarAccess = EKEventStore.authorizationStatus(for:.event)
        taskAccess = EKEventStore.authorizationStatus(for:.reminder)
        await manager.reloadCalendarAndReminderLists()
        ByteAgenda.shared.reload()
    }

    @ViewBuilder private func lists(_ reminders:Bool) -> some View {
        let access = reminders ? taskAccess : calendarAccess
        let sources = reminders ? manager.reminderLists : manager.eventCalendars
        if access == .fullAccess {
            if sources.isEmpty { Text("Keine Listen verfügbar").foregroundStyle(.secondary) }
            ForEach(sources,id:\.id) { source in
                Toggle(isOn:Binding(get:{ manager.getCalendarSelected(source) },set:{ enabled in
                    Task { await manager.setCalendarSelected(source,isSelected:enabled); ByteAgenda.shared.reload() }
                })) {
                    HStack { Circle().fill(Color(nsColor:source.color)).frame(width:9,height:9); Text(source.title) }
                }
            }
        } else {
            Button(access == .notDetermined ? "Zugriff anfragen …" : "In Systemeinstellungen öffnen …") {
                if access == .notDetermined {
                    Task {
                        if reminders { await manager.checkReminderAuthorization() }
                        else { await manager.checkCalendarAuthorization() }
                        await refresh()
                    }
                } else {
                    let pane = reminders ? "Reminders" : "Calendars"
                    if let url = URL(string:"x-apple.systempreferences:com.apple.preference.security?Privacy_" + pane) { NSWorkspace.shared.open(url) }
                }
            }
        }
    }

    var body: some View {
        Form {
            Section("Auf Home") {
                Toggle("Nächsten Termin anzeigen",isOn:$calendar)
                Toggle("Offene Aufgabe anzeigen",isOn:$tasks)
                if calendar {
                    Picker("Vor dem Termin erinnern",selection:$lead) {
                        Text("Aus").tag(0)
                        ForEach([1,5,10,15,30],id:\.self) { Text("\($0) Min. vorher").tag($0) }
                    }
                }
            }
            if calendar { Section("Kalender") { lists(false) } }
            if tasks { Section("Erinnerungslisten") { lists(true) } }
        }
        .task { await refresh() }
        .onReceive(NotificationCenter.default.publisher(for:NSApplication.didBecomeActiveNotification)) { _ in Task { await refresh() } }
        .onChange(of:calendar) { ByteAgenda.shared.reload() }
        .onChange(of:tasks) { ByteAgenda.shared.reload() }
        .onChange(of:lead) { ByteAgenda.shared.reload() }
    }
}

struct About: View {
    var body: some View {
        VStack(spacing: 14) {
            Image("ByteLogo").resizable().frame(width: 114,height:114)
            Text("NotchByte").font(.largeTitle.bold())
            Text("Version " + (Bundle.main.object(forInfoDictionaryKey:"CFBundleShortVersionString") as? String ?? ""))
                .foregroundStyle(.secondary)
            Link("GitHub · Lizenzen und Quellcode", destination: URL(string:"https://github.com/nrakowski155-lang/NotchByte")!)
            Button("Einrichtung wiederholen") { ByteSetup.shared.show() }
            Button("NotchByte beenden") { NSApp.terminate(nil) }
        }.navigationTitle("Über NotchByte")
    }
}

struct Shelf: View {
    
    @Default(.shelfTapToOpen) var shelfTapToOpen: Bool
    @Default(.quickShareProvider) var quickShareProvider
    @Default(.secondQuickShareProvider) private var secondary
    @Default(.expandedDragDetection) var expandedDragDetection: Bool
    @StateObject private var quickShareService = QuickShareService.shared

    init() {
        Task { await QuickShareService.shared.discoverAvailableProviders() }
    }
    
    var body: some View {
        Form {
            Section {
                Defaults.Toggle(key: .boringShelf) {
                    Text("Dateiablage aktivieren")
                }
                ShelfRetentionSettings()
                Defaults.Toggle(key: .openShelfByDefault) {
                    Text("Open shelf by default if items are present")
                }
                Defaults.Toggle(key: .expandedDragDetection) {
                    Text("Expanded drag detection area")
                }
                .onChange(of: expandedDragDetection) {
                    NotificationCenter.default.post(
                        name: Notification.Name.expandedDragDetectionChanged,
                        object: nil
                    )
                }
                Text("Beim Herausziehen wird eine Kopie erstellt. Das Original bleibt am bisherigen Ort.").font(.caption).foregroundStyle(.secondary)
                Defaults.Toggle(key: .autoRemoveShelfItems) {
                    Text("Remove from shelf after dragging")
                }

            } header: {
                HStack {
                    Text("General")
                }
            }
            
            Section {
                let options = quickShareService.availableProviders
                Picker("Erstes Ziel",selection:$quickShareProvider) {
                    if !options.contains(where:{ $0.id == quickShareProvider }) { Text("Teilen …").tag(quickShareProvider) }
                    ForEach(options) { Text($0.displayTitle).tag($0.id) }
                }.onChange(of:quickShareProvider) {
                    if secondary == quickShareProvider { secondary = "" }
                }
                Picker("Zweites Ziel",selection:$secondary) {
                    Text("Keines").tag("")
                    ForEach(options.filter { $0.id != quickShareProvider }) { Text($0.displayTitle).tag($0.id) }
                    if !secondary.isEmpty && !options.contains(where:{ $0.id == secondary }) {
                        Text(secondary + " · nicht verfügbar").tag(secondary)
                    }
                }
            } header: { Text("Schnellteilen") }
            footer: { Text("Ziehe Dateien auf eines der Ziele oder klicke es an, um Dateien auszuwählen.") }
        }
        .accentColor(.effectiveAccent)
        .navigationTitle("Dateiablage")
    }
}

//struct Extensions: View {
//    @State private var effectTrigger: Bool = false
//    var body: some View {
//        Form {
//            Section {
//                List {
//                    ForEach(extensionManager.installedExtensions.indices, id: \.self) { index in
//                        let item = extensionManager.installedExtensions[index]
//                        HStack {
//                            AppIcon(for: item.bundleIdentifier)
//                                .resizable()
//                                .frame(width: 24, height: 24)
//                            Text(item.name)
//                            ListItemPopover {
//                                Text("Description")
//                            }
//                            Spacer(minLength: 0)
//                            HStack(spacing: 6) {
//                                Circle()
//                                    .frame(width: 6, height: 6)
//                                    .foregroundColor(
//                                        isExtensionRunning(item.bundleIdentifier)
//                                            ? .green : item.status == .disabled ? .gray : .red
//                                    )
//                                    .conditionalModifier(isExtensionRunning(item.bundleIdentifier))
//                                { view in
//                                    view
//                                        .shadow(color: .green, radius: 3)
//                                }
//                                Text(
//                                    isExtensionRunning(item.bundleIdentifier)
//                                        ? "Running"
//                                        : item.status == .disabled ? "Disabled" : "Stopped"
//                                )
//                                .contentTransition(.numericText())
//                                .foregroundStyle(.secondary)
//                                .font(.footnote)
//                            }
//                            .frame(width: 60, alignment: .leading)
//
//                            Menu(
//                                content: {
//                                    Button("Restart") {
//                                        let ws = NSWorkspace.shared
//
//                                        if let ext = ws.runningApplications.first(where: {
//                                            $0.bundleIdentifier == item.bundleIdentifier
//                                        }) {
//                                            ext.terminate()
//                                        }
//
//                                        if let appURL = ws.urlForApplication(
//                                            withBundleIdentifier: item.bundleIdentifier)
//                                        {
//                                            ws.openApplication(
//                                                at: appURL, configuration: .init(),
//                                                completionHandler: nil)
//                                        }
//                                    }
//                                    .keyboardShortcut("R", modifiers: .command)
//                                    Button("Disable") {
//                                        if let ext = NSWorkspace.shared.runningApplications.first(
//                                            where: { $0.bundleIdentifier == item.bundleIdentifier })
//                                        {
//                                            ext.terminate()
//                                        }
//                                        extensionManager.installedExtensions[index].status =
//                                            .disabled
//                                    }
//                                    .keyboardShortcut("D", modifiers: .command)
//                                    Divider()
//                                    Button("Uninstall", role: .destructive) {
//                                        //
//                                    }
//                                },
//                                label: {
//                                    Image(systemName: "ellipsis.circle")
//                                        .foregroundStyle(.secondary)
//                                }
//                            )
//                            .controlSize(.regular)
//                        }
//                        .buttonStyle(PlainButtonStyle())
//                        .padding(.vertical, 5)
//                    }
//                }
//                .frame(minHeight: 120)
//                .actionBar {
//                    Button {
//                    } label: {
//                        HStack(spacing: 3) {
//                            Image(systemName: "plus")
//                            Text("Add manually")
//                        }
//                        .foregroundStyle(.secondary)
//                    }
//                    .disabled(true)
//                    Spacer()
//                    Button {
//                        withAnimation(.linear(duration: 1)) {
//                            effectTrigger.toggle()
//                        } completion: {
//                            effectTrigger.toggle()
//                        }
//                        extensionManager.checkIfExtensionsAreInstalled()
//                    } label: {
//                        HStack(spacing: 3) {
//                            Image(systemName: "arrow.triangle.2.circlepath")
//                                .rotationEffect(effectTrigger ? .degrees(360) : .zero)
//                        }
//                        .foregroundStyle(.secondary)
//                    }
//                }
//                .controlSize(.small)
//                .buttonStyle(PlainButtonStyle())
//                .overlay {
//                    if extensionManager.installedExtensions.isEmpty {
//                        Text("No extension installed")
//                            .foregroundStyle(Color(.secondaryLabelColor))
//                            .padding(.bottom, 22)
//                    }
//                }
//            } header: {
//                HStack(spacing: 0) {
//                    Text("Installed extensions")
//                    if !extensionManager.installedExtensions.isEmpty {
//                        Text(" – \(extensionManager.installedExtensions.count)")
//                            .foregroundStyle(.secondary)
//                    }
//                }
//            }
//        }
//        .accentColor(.effectiveAccent)
//        .navigationTitle("Extensions")
//        // TipsView()
//        // .padding(.horizontal, 19)
//    }
//}

struct Appearance: View {
    @ObservedObject var coordinator = BoringViewCoordinator.shared
    @Default(.mirrorShape) var mirrorShape
    @Default(.sliderColor) var sliderColor
    @Default(.useMusicVisualizer) var useMusicVisualizer
    @Default(.customVisualizers) var customVisualizers
    @Default(.selectedVisualizer) var selectedVisualizer

    @State private var isPresented: Bool = false
    @State private var name: String = ""
    @State private var url: String = ""
    @State private var speed: CGFloat = 1.0
    var body: some View {
        Form {
            Section {
                Toggle("Always show tabs", isOn: $coordinator.alwaysShowTabs)
                Defaults.Toggle(key: .settingsIconInNotch) {
                    Text("Show settings icon in notch")
                }

            } header: {
                Text("General")
            }

            Section {
                Defaults.Toggle(key: .coloredSpectrogram) {
                    Text("Colored spectrogram")
                }
                Defaults
                    .Toggle("Player tinting", key: .playerColorTinting)
                Defaults.Toggle(key: .lightingEffect) {
                    Text("Enable blur effect behind album art")
                }
                Picker("Slider color", selection: $sliderColor) {
                    ForEach(SliderColorEnum.allCases, id: \.self) { option in
                        Text(option.rawValue)
                    }
                }
            } header: {
                Text("Medien")
            }

            Section("Animation bei Wiedergabe") {
                Picker("In der kompakten Notch",selection:Binding<CustomVisualizer?>(
                    get:{ useMusicVisualizer ? nil : selectedVisualizer },
                    set:{ choice in
                        useMusicVisualizer = choice == nil
                        if let choice { selectedVisualizer = choice }
                    }
                )) {
                    Text("Audiofrequenzen").tag(nil as CustomVisualizer?)
                    ForEach(customVisualizers,id:\.UUID) { animation in
                        Text(animation.name).tag(Optional(animation))
                    }
                }
                HStack {
                    Button("Animation hinzufügen …") {
                        name = ""; url = ""; speed = 1; isPresented = true
                    }
                    if !useMusicVisualizer, let active = selectedVisualizer {
                        Button("Aus Auswahl entfernen",role:.destructive) {
                            customVisualizers.removeAll { $0.UUID == active.UUID }
                            selectedVisualizer = nil
                            useMusicVisualizer = true
                        }
                    }
                }
            }
            .sheet(isPresented:$isPresented) {
                VStack(alignment:.leading,spacing:16) {
                    Text("Animation hinzufügen").font(.title2.bold())
                    TextField("Name",text:$name)
                    TextField("HTTPS-Adresse einer Lottie-Datei",text:$url)
                    Text("Die Animation wird von der angegebenen Adresse geladen.").font(.caption).foregroundStyle(.secondary)
                    HStack {
                        Text("Tempo")
                        Slider(value:$speed,in:0.25...2,step:0.25)
                        Text("\(speed,specifier:"%.2f")×").monospacedDigit()
                    }
                    HStack {
                        Spacer()
                        Button("Abbrechen") { isPresented = false }.keyboardShortcut(.cancelAction)
                        Button("Hinzufügen") {
                            guard let address = animationURL else { return }
                            let animation = CustomVisualizer(UUID:UUID(),name:name.trimmingCharacters(in:.whitespacesAndNewlines),url:address,speed:speed)
                            customVisualizers.append(animation)
                            selectedVisualizer = animation
                            useMusicVisualizer = false
                            isPresented = false
                        }.keyboardShortcut(.defaultAction)
                         .disabled(name.trimmingCharacters(in:.whitespacesAndNewlines).isEmpty || animationURL == nil)
                    }
                }.frame(width:370).padding(24)
            }

            Section {
                Defaults.Toggle(key: .showMirror) {
                    Text("Kameravorschau aktivieren")
                }
                    .disabled(!checkVideoInput())
                Picker("Mirror shape", selection: $mirrorShape) {
                    Text("Circle")
                        .tag(MirrorShapeEnum.circle)
                    Text("Square")
                        .tag(MirrorShapeEnum.rectangle)
                }
                Defaults.Toggle(key: .showNotHumanFace) {
                    Text("Show cool face animation while inactive")
                }
            } header: {
                HStack {
                    Text("Additional features")
                }
            }
        }
        .accentColor(.effectiveAccent)
        .navigationTitle("Appearance")
    }

    private var animationURL:URL? {
        guard let address = URL(string:url.trimmingCharacters(in:.whitespacesAndNewlines)),
              address.scheme == "https", address.host?.isEmpty == false else { return nil }
        return address
    }

    func checkVideoInput() -> Bool {
        if AVCaptureDevice.default(for: .video) != nil {
            return true
        }

        return false
    }
}

struct Advanced: View {
    @Default(.useCustomAccentColor) var useCustomAccentColor
    @Default(.customAccentColorData) var customAccentColorData
    @Default(.extendHoverArea) var extendHoverArea
    @Default(.showOnLockScreen) var showOnLockScreen
    @Default(.hideFromScreenRecording) var hideFromScreenRecording
    
    @State private var customAccentColor: Color = .accentColor
    @State private var selectedPresetColor: PresetAccentColor? = nil
    
    // macOS accent colors
    enum PresetAccentColor: String, CaseIterable, Identifiable {
        case blue = "Blue"
        case purple = "Purple"
        case pink = "Pink"
        case red = "Red"
        case orange = "Orange"
        case yellow = "Yellow"
        case green = "Green"
        case graphite = "Graphite"
        
        var id: String { self.rawValue }
        
        var color: Color {
            switch self {
            case .blue: return Color(red: 0.0, green: 0.478, blue: 1.0)
            case .purple: return Color(red: 0.686, green: 0.322, blue: 0.871)
            case .pink: return Color(red: 1.0, green: 0.176, blue: 0.333)
            case .red: return Color(red: 1.0, green: 0.271, blue: 0.227)
            case .orange: return Color(red: 1.0, green: 0.584, blue: 0.0)
            case .yellow: return Color(red: 1.0, green: 0.8, blue: 0.0)
            case .green: return Color(red: 0.4, green: 0.824, blue: 0.176)
            case .graphite: return Color(red: 0.557, green: 0.557, blue: 0.576)
            }
        }
    }
    
    var body: some View {
        Form {
            Section {
                VStack(alignment: .leading, spacing: 16) {
                    // Toggle between system and custom
                    Picker("Accent color", selection: $useCustomAccentColor) {
                        Text("System").tag(false)
                        Text("Custom").tag(true)
                    }
                    .pickerStyle(.segmented)
                    
                    if !useCustomAccentColor {
                        // System accent info
                        VStack(alignment: .leading, spacing: 8) {
                            HStack(spacing: 12) {
                                AccentCircleButton(
                                    isSelected: true,
                                    color: .accentColor,
                                    isSystemDefault: true
                                ) {}
                                
                                VStack(alignment: .leading, spacing: 2) {
                                    Text("Using System Accent")
                                        .font(.body)
                                    Text("Your macOS system accent color")
                                        .font(.caption)
                                        .foregroundStyle(.secondary)
                                }
                                Spacer()
                            }
                        }
                    } else {
                        // Custom color options
                        VStack(alignment: .leading, spacing: 12) {
                            Text("Color Presets")
                                .font(.caption)
                                .fontWeight(.semibold)
                                .foregroundStyle(.secondary)
                            
                            HStack(spacing: 12) {
                                ForEach(PresetAccentColor.allCases) { preset in
                                    AccentCircleButton(
                                        isSelected: selectedPresetColor == preset,
                                        color: preset.color,
                                        isMulticolor: false
                                    ) {
                                        selectedPresetColor = preset
                                        customAccentColor = preset.color
                                        saveCustomColor(preset.color)
                                        forceUiUpdate()
                                    }
                                }
                                Spacer()
                            }
                            
                            Divider()
                                .padding(.vertical, 4)
                            
                            // Custom color picker
                            HStack(spacing: 12) {
                                VStack(alignment: .leading, spacing: 2) {
                                    Text("Pick a Color")
                                        .font(.body)
                                    Text("Choose any color")
                                        .font(.caption)
                                        .foregroundStyle(.secondary)
                                }
                                
                                Spacer()
                                
                                ColorPicker(selection: Binding(
                                    get: { customAccentColor },
                                    set: { newColor in
                                        customAccentColor = newColor
                                        selectedPresetColor = nil
                                        saveCustomColor(newColor)
                                        forceUiUpdate()
                                    }
                                ), supportsOpacity: false) {
                                    ZStack {
                                        Circle()
                                            .fill(customAccentColor)
                                            .frame(width: 32, height: 32)
                                        
                                        if selectedPresetColor == nil {
                                            Circle()
                                                .strokeBorder(.primary.opacity(0.3), lineWidth: 2)
                                                .frame(width: 32, height: 32)
                                        }
                                    }
                                }
                                .labelsHidden()
                            }
                        }
                    }
                }
                .padding(.vertical, 4)
            } header: {
                Text("Accent color")
            } footer: {
                Text("Choose between your system accent color or customize it with your own selection.")
                    .multilineTextAlignment(.trailing)
                    .foregroundStyle(.secondary)
                    .font(.caption)
            }
            .onAppear {
                initializeAccentColorState()
            }
            
            Section {
                Defaults.Toggle(key: .enableShadow) {
                    Text("Enable window shadow")
                }
                Defaults.Toggle(key: .cornerRadiusScaling) {
                    Text("Corner radius scaling")
                }
            } header: {
                Text("Window Appearance")
            }
            
            Section {
                Defaults.Toggle(key: .extendHoverArea) {
                    Text("Extend hover area")
                }
                Defaults.Toggle(key: .hideTitleBar) {
                    Text("Hide title bar")
                }
                Defaults.Toggle(key: .showOnLockScreen) {
                    Text("Show notch on lock screen")
                }
                Defaults.Toggle(key: .hideFromScreenRecording) {
                    Text("Hide from screen recording")
                }
            } header: {
                Text("Window Behavior")
            }
        }
        .accentColor(.effectiveAccent)
        .navigationTitle("Advanced")
        .onAppear {
            loadCustomColor()
        }
    }
    
    private func forceUiUpdate() {
        // Force refresh the UI
        DispatchQueue.main.async {
            NotificationCenter.default.post(name: Notification.Name("AccentColorChanged"), object: nil)
        }
    }
    
    private func saveCustomColor(_ color: Color) {
        let nsColor = NSColor(color)
        if let colorData = try? NSKeyedArchiver.archivedData(withRootObject: nsColor, requiringSecureCoding: false) {
            Defaults[.customAccentColorData] = colorData
            forceUiUpdate()
        }
    }
    
    private func loadCustomColor() {
        if let colorData = Defaults[.customAccentColorData],
           let nsColor = try? NSKeyedUnarchiver.unarchivedObject(ofClass: NSColor.self, from: colorData) {
            customAccentColor = Color(nsColor: nsColor)
            
            // Check if loaded color matches a preset
            selectedPresetColor = nil
            for preset in PresetAccentColor.allCases {
                if colorsAreEqual(Color(nsColor: nsColor), preset.color) {
                    selectedPresetColor = preset
                    break
                }
            }
        }
    }
    
    private func colorsAreEqual(_ color1: Color, _ color2: Color) -> Bool {
        let nsColor1 = NSColor(color1).usingColorSpace(.sRGB) ?? NSColor(color1)
        let nsColor2 = NSColor(color2).usingColorSpace(.sRGB) ?? NSColor(color2)
        
        return abs(nsColor1.redComponent - nsColor2.redComponent) < 0.01 &&
               abs(nsColor1.greenComponent - nsColor2.greenComponent) < 0.01 &&
               abs(nsColor1.blueComponent - nsColor2.blueComponent) < 0.01
    }
    
    private func initializeAccentColorState() {
        if !useCustomAccentColor {
            selectedPresetColor = nil // Multicolor is selected when useCustomAccentColor is false
        } else {
            loadCustomColor()
        }
    }
}

// MARK: - Accent Circle Button Component
struct AccentCircleButton: View {
    let isSelected: Bool
    let color: Color
    var isSystemDefault: Bool = false
    var isMulticolor: Bool = false
    let action: () -> Void
    
    var body: some View {
        Button(action: action) {
            ZStack {
                // Color circle
                Circle()
                    .fill(color)
                    .frame(width: 32, height: 32)
                
                // Subtle border
                Circle()
                    .strokeBorder(Color.primary.opacity(0.15), lineWidth: 1)
                    .frame(width: 32, height: 32)
                
                // Apple-style highlight ring around the middle when selected
                if isSelected {
                    Circle()
                        .strokeBorder(
                            Color.white.opacity(0.5),
                            lineWidth: 2
                        )
                        .frame(width: 28, height: 28)
                }
            }
        }
        .buttonStyle(.plain)
        .help(isSystemDefault ? "Use your macOS system accent color" : "")
    }
}

struct Shortcuts: View {
    var body: some View {
        Form {
            Section {
                KeyboardShortcuts.Recorder("Toggle Sneak Peek:", name: .toggleSneakPeek)
            } header: {
                Text("Medien")
            } footer: {
                Text(
                    "Sneak Peek shows the media title and artist under the notch for a few seconds."
                )
                .multilineTextAlignment(.trailing)
                .foregroundStyle(.secondary)
                .font(.caption)
            }
            Section {
                KeyboardShortcuts.Recorder("Toggle Notch Open:", name: .toggleNotchOpen)
            }
        }
        .accentColor(.effectiveAccent)
        .navigationTitle("Shortcuts")
    }
}

func proFeatureBadge() -> some View {
    Text("Upgrade to Pro")
        .foregroundStyle(Color(red: 0.545, green: 0.196, blue: 0.98))
        .font(.footnote.bold())
        .padding(.vertical, 3)
        .padding(.horizontal, 6)
        .background(
            RoundedRectangle(cornerRadius: 4).stroke(
                Color(red: 0.545, green: 0.196, blue: 0.98), lineWidth: 1))
}

func comingSoonTag() -> some View {
    Text("Coming soon")
        .foregroundStyle(.secondary)
        .font(.footnote.bold())
        .padding(.vertical, 3)
        .padding(.horizontal, 6)
        .background(Color(nsColor: .secondarySystemFill))
        .clipShape(.capsule)
}

func customBadge(text: String) -> some View {
    Text(text)
        .foregroundStyle(.secondary)
        .font(.footnote.bold())
        .padding(.vertical, 3)
        .padding(.horizontal, 6)
        .background(Color(nsColor: .secondarySystemFill))
        .clipShape(.capsule)
}

func warningBadge(_ text: String, _ description: String) -> some View {
    Section {
        HStack(spacing: 12) {
            Image(systemName: "exclamationmark.triangle.fill")
                .font(.system(size: 22))
                .foregroundStyle(.yellow)
            VStack(alignment: .leading) {
                Text(text)
                    .font(.headline)
                Text(description)
                    .foregroundStyle(.secondary)
            }
            Spacer()
        }
    }
}

#Preview {
    HUD()
}
