import SwiftUI
import ServiceManagement

private struct SettingsDestination: Identifiable {
    let id: String
    let title: String
    let symbol: String
    static let all: [Self] = [
        .init(id: "general", title: "Allgemein", symbol: "switch.2"),
        .init(id: "control", title: "Steuerung", symbol: "keyboard"),
        .init(id: "privacy", title: "Daten & Datenschutz", symbol: "hand.raised"),
        .init(id: "notch", title: "Notch & Bewegung", symbol: "macbook"),
        .init(id: "layout", title: "Module anordnen", symbol: "rectangle.3.group"),
        .init(id: "files", title: "Dateiablage", symbol: "tray")
    ] + NookModule.allCases.map { .init(id: $0.rawValue, title: $0.title, symbol: $0.symbol) }
}

struct SettingsView: View {
    @State private var confirmDeletion = false
    @ObservedObject var model: NotchModel
    @ObservedObject private var preferences: AppPreferences
    @ObservedObject private var modules: NookModules
    @ObservedObject private var audio: SystemAudioMeter
    init(model: NotchModel) { self.model = model; preferences = model.preferences; modules = model.modules; audio = model.audio }
    private var destination: SettingsDestination { SettingsDestination.all.first { $0.id == model.settingsCategory } ?? SettingsDestination.all[0] }
    var body: some View {
        HStack(spacing: 0) {
            VStack(alignment: .leading, spacing: 20) {
                HStack(spacing: 9) {
                    Image(systemName: "macbook").font(.system(size: 24)).frame(width: 30, height: 30)
                    Text("NotchByte Rebuilt").font(.system(size: 15, weight: .semibold))
                }.padding(.horizontal, 12).padding(.top, 38)
                ScrollView { VStack(spacing: 3) {
                    ForEach(SettingsDestination.all) { item in
                        Button { model.settingsCategory = item.id } label: {
                            Label(item.title, systemImage: item.symbol)
                                .font(.system(size: 12, weight: model.settingsCategory == item.id ? .medium : .regular))
                                .frame(maxWidth: .infinity, alignment: .leading).padding(.horizontal, 11).frame(height: 34)
                                .foregroundStyle(model.settingsCategory == item.id ? Color.nbCream : .nbMuted)
                                .background(model.settingsCategory == item.id ? Color.nbCream.opacity(0.09) : .clear, in: RoundedRectangle(cornerRadius: 8))
                        }.buttonStyle(.plain).accessibilityAddTraits(model.settingsCategory == item.id ? .isSelected : [])
                    }
                }
                }.scrollIndicators(.hidden)
                Spacer(minLength: 0)
                Text("NotchByte Rebuilt 1.1\nLokal auf deinem Mac.")
                    .font(.system(size: 10)).foregroundStyle(Color.nbMuted).lineSpacing(4).padding(12)
            }.padding(.horizontal, 10).frame(width: 184).background(Color.nbCream.opacity(0.025))
            Rectangle().fill(Color.nbCream.opacity(0.07)).frame(width: 1)
            VStack(alignment: .leading, spacing: 0) {
                HStack(alignment: .top) {
                    VStack(alignment: .leading, spacing: 7) {
                        Text(destination.title).font(.system(size: 25, weight: .medium)).tracking(-0.6)
                        Text(subtitle).font(.system(size: 12)).foregroundStyle(Color.nbMuted).fixedSize(horizontal: false, vertical: true)
                    }
                    Spacer()
                    Button { model.showNook() } label: { Image(systemName: "arrow.up.right.square").font(.system(size: 16)) }
                        .buttonStyle(.plain).foregroundStyle(Color.nbMuted).help("Notch öffnen").accessibilityLabel("Notch öffnen")
                }.padding(.top, 46).padding(.bottom, 28)
                ScrollView {
                    VStack(alignment: .leading, spacing: 24) {
                        if let module = NookModule(rawValue: destination.id) {
                            section("Sichtbarkeit") {
                                option("In der Modulleiste anzeigen", detail: "Mindestens ein Modul bleibt aktiv.") {
                                    Toggle(module.title, isOn: Binding(get: { modules.enabled.contains(module) }, set: { modules.setEnabled(module, $0) }))
                                        .labelsHidden().toggleStyle(.switch).controlSize(.small)
                                        .disabled(modules.enabled.count == 1 && modules.enabled.contains(module))
                                }
                            }
                        }
                        content
                    }.padding(.bottom, 30)
                }.scrollIndicators(.hidden)
                HStack {
                    Text("Änderungen werden sofort gespeichert.").font(.system(size: 10)).foregroundStyle(Color.nbMuted)
                    Spacer()
                    if destination.id == "notch" { Button("Form zurücksetzen") { model.resetNotchAppearance() }.buttonStyle(.plain).font(.system(size: 11)) }
                }.padding(.vertical, 18)
            }.padding(.horizontal, 32).frame(maxWidth: .infinity, maxHeight: .infinity, alignment: .topLeading)
        }.frame(width: 820, height: 680).background(Color.nbBackground)
            .foregroundStyle(Color.nbCream).preferredColorScheme(.dark).tint(.nbPeach)
            .onAppear { model.loginEnabled = SMAppService.mainApp.status == .enabled }
            .confirmationDialog("Alle lokalen Notizen und Aufgaben löschen?", isPresented: $confirmDeletion, titleVisibility: .visible) {
                Button("Notizen und Aufgaben löschen", role: .destructive) { model.productivity.clearLocalContent(); model.notes.reset() }
                Button("Abbrechen", role: .cancel) {}
            } message: { Text("Alle vier Notizen, Schnellnotizen und Aufgaben werden dauerhaft entfernt. Originaldateien bleiben erhalten.") }
            .alert("NotchByte", isPresented: Binding(get: { model.message != nil }, set: { if !$0 { model.message = nil } })) {
                Button("OK") { model.message = nil }
            } message: { Text(model.message ?? "") }
    }
    private var subtitle: String {
        switch destination.id {
        case "general": "Kleine Handgriffe. So, wie du sie magst."
        case "control": "Ein Handgriff. Von überall auf deinem Mac."
        case "privacy": "Deine Gedanken bleiben bei dir."
        case "system": "Akku und Verbindungen auf einen Blick."
        case "notch": "Form, Farbe und Bewegung deiner Arbeitsfläche."
        case "layout": "Ziehe Module an ihren Platz. Auch direkt in der Notch."
        case "files": "Dateien zwischenparken, anordnen und weitergeben."
        case "media": "Die wichtigsten Bedienelemente, in deinem Rhythmus."
        case "notes": "Ein ruhiger Platz für Gedanken und abgelegten Text."
        case "tasks": "Direkt bearbeiten. Am Griff ziehen und neu anordnen."
        case "timers": "Deine Zeit, mit passenden Voreinstellungen."
        case "calendar": "Termine aus deinen macOS-Kalendern."
        case "mirror": "Ein kurzer Blick. Die Kamera startet nur auf deinen Klick."
        default: "Deine Aktionen, mit einem Klick erreichbar."
        }
    }
    @ViewBuilder private var content: some View {
        switch destination.id {
        case "control":
            section("Kurzbefehl") {
                option("Global öffnen oder schließen", detail: "Anklicken und eine Tastenkombination mit ⌃, ⌥ oder ⌘ drücken.") {
                    ShortcutRecorder(key: $preferences.options.shortcutKey, modifiers: $preferences.options.shortcutModifiers, label: $preferences.options.shortcutLabel).frame(width: 230, height: 28)
                }
                ShortcutStatus(service: model.globalShortcut)
                Text("Im Player: Leertaste pausiert, Pfeiltasten springen 10 Sekunden. Während der Texteingabe bleiben diese Tasten im Editor.").font(.system(size: 11)).foregroundStyle(Color.nbMuted)
            }
            section("Maus") {
                toggle("Beim Darüberfahren öffnen", $model.openOnHover)
                toggle("Bei Klick auf die Notch öffnen", $preferences.options.clickToOpen)
            }
        case "privacy":
            section("Nur auf diesem Mac") {
                Text("Notizen, Aufgaben und Einstellungen bleiben lokal. NotchByte sendet diese Daten nicht ins Internet und verwendet keine Telemetrie. AirDrop und Kurzbefehle starten nur auf deine Aktion.").font(.system(size: 12)).foregroundStyle(Color.nbMuted)
                Button("Lokale Notizen und Aufgaben löschen …", role: .destructive) { confirmDeletion = true }.buttonStyle(QuietButtonStyle())
            }
        case "system":
            section("Systemübersicht") {
                toggle("Netzwerkstatus anzeigen", $preferences.options.showNetwork)
                Text("Akku und Verbindungstyp werden lokal gelesen. WLAN-Namen werden ohne Standortfreigabe nicht abgefragt. Bluetooth-Namen benötigen deine Freigabe.").font(.system(size: 11)).foregroundStyle(Color.nbMuted)
                SystemInfoView(store: model.system, preferences: preferences)
            }
        case "general":
            section("Live Activities") {
                toggle("Aktivität an der geschlossenen Notch", $preferences.options.liveActivities)
                toggle("Lautstärke für eine Sekunde anzeigen", $preferences.options.volumeIndicator)
                toggle("Nach zehn Sekunden wieder einblenden", $preferences.options.unhideAutomatically)
                toggle("Trennlinien zwischen Widgets", $preferences.options.widgetDividers)
                Text("Aktuelle Wiedergabe, bevorstehende Termine und deine Dateiablage erscheinen an der Notch. Der Lautstärkeindikator ergänzt die macOS-Anzeige.").font(.system(size: 11)).foregroundStyle(Color.nbMuted)
                Button("Notch ausblenden") { model.hideNotch() }.buttonStyle(QuietButtonStyle())
            }
            section("Bildschirme") {
                option("Notch anzeigen") {
                    Picker("Notch anzeigen", selection: $preferences.options.displayMode) {
                        Text("Auf einem Bildschirm").tag("single")
                        Text("Auf allen Bildschirmen").tag("all")
                    }.labelsHidden().frame(width: 200)
                }
                if preferences.options.displayMode != "all" {
                    option("Bildschirm") {
                        Picker("Bildschirm", selection: $preferences.options.selectedDisplay) {
                            Text("Hauptbildschirm").tag("primary")
                            ForEach(model.displays) { display in Text(display.name).tag(display.id) }
                            if preferences.options.selectedDisplay != "primary", !model.displays.contains(where: { $0.id == preferences.options.selectedDisplay }) {
                                Text("Nicht verbunden").tag(preferences.options.selectedDisplay)
                            }
                        }.labelsHidden().frame(width: 220)
                    }
                    if preferences.options.selectedDisplay != "primary", !model.displays.contains(where: { $0.id == preferences.options.selectedDisplay }) {
                        Text("Der gewählte Bildschirm ist nicht verbunden. Die Notch erscheint vorübergehend auf dem Hauptbildschirm und kehrt beim Anschließen zurück.").font(.system(size: 11)).foregroundStyle(Color.nbMuted)
                    }
                }
                Text("Jeder Bildschirm öffnet seine Notch unabhängig. Medien, Ablage und Einstellungen sind gemeinsam.").font(.system(size: 11)).foregroundStyle(Color.nbMuted)
            }
            section("Modulbereich") {
                Text("Die Module stehen nebeneinander. Scrolle seitlich zu weiteren Modulen; ihre Reihenfolge lässt sich unter „Module anordnen“ ändern.").font(.system(size: 12)).foregroundStyle(Color.nbMuted)
                slider("Breite der Modulreihe", value: $preferences.options.workspaceWidth, range: 560...1440)
                toggle("Dateiablage in der Modulreihe", $preferences.options.showTray)
                toggle("Notch auf Displays ohne Ausschnitt simulieren", $preferences.options.simulateNotch)
            }
            section("Öffnen & Schließen") {
                toggle("Beim Darüberfahren öffnen", $model.openOnHover)
                slider("Öffnungsverzögerung", value: $preferences.options.hoverDelay, range: 80...500, unit: "ms")
                slider("Zeit bis zum Einklappen", value: $preferences.options.dismissDelay, range: 250...1800, unit: "ms")
            }
            section("Rückmeldung & Start") {
                toggle("Haptisches Feedback", $model.hapticsEnabled, detail: "Benötigt ein unterstütztes Trackpad.")
                toggle("Beim Anmelden starten", Binding(get: { model.loginEnabled }, set: { model.setLogin($0) }))


            }
        case "notch":
            section("Erscheinungsbild") {
                option("Akzentfarbe") { Picker("Akzentfarbe", selection: $preferences.options.accent) { Text("Aprikose").tag("peach"); Text("Salbei").tag("sage"); Text("Aqua").tag("aqua"); Text("System").tag("system") }.labelsHidden().frame(width: 180) }
                toggle("Feine Kontur", $preferences.options.outline)
                option("Bewegung", detail: "Die macOS-Einstellung „Bewegung reduzieren“ hat Vorrang.") {
                    Picker("Bewegung", selection: $preferences.options.motion) { Text("Natürlich").tag("system"); Text("Zurückhaltend").tag("subtle"); Text("Reduziert").tag("off") }.labelsHidden().frame(width: 180)
                }
            }
            section("Form & Größe") {
                toggle("Breite an Hardware-Notch anpassen", $preferences.options.automaticWidth)
                if !preferences.options.automaticWidth { slider("Breite", value: $model.playerWidth, range: 260...480) }
                slider("Seitlicher Platz", value: $model.wingWidth, range: 32...80)
                slider("Zusätzliche Höhe", value: $model.extraHeight, range: 0...100)
                slider("Rundung", value: $model.cornerRadius, range: 12...34)
            }
        case "layout":
            VStack(spacing: 4) {
                ForEach(modules.order) { module in
                    HStack(spacing: 12) {
                        Image(systemName: "line.3.horizontal").foregroundStyle(Color.nbMuted).frame(width: 24, height: 26)
                            .overlay {
                                ReorderHandle(id: module.rawValue, type: .nookModule, label: module.title, symbol: module.symbol, model: model) { value in
                                    guard let source = NookModule(rawValue: value) else { return }
                                    withAnimation(NookMotion.response(model.reducedMotion)) { modules.place(source, before: module) }
                                    model.haptic(.levelChange)
                                }
                            }
                        Image(systemName: module.symbol).frame(width: 18)
                        Text(module.title).font(.system(size: 12))
                        Spacer()
                        Button { modules.move(module, by: -1) } label: { Image(systemName: "chevron.up") }.disabled(modules.order.first == module).help("Nach links")
                        Button { modules.move(module, by: 1) } label: { Image(systemName: "chevron.down") }.disabled(modules.order.last == module).help("Nach rechts")
                        Toggle(module.title, isOn: Binding(get: { modules.enabled.contains(module) }, set: { modules.setEnabled(module, $0) }))
                            .labelsHidden().toggleStyle(.switch).controlSize(.small).disabled(modules.enabled.count == 1 && modules.enabled.contains(module))
                    }.buttonStyle(.plain).padding(12).background(Color.nbCream.opacity(0.035), in: RoundedRectangle(cornerRadius: 10))
                        .modifier(ModuleDropModifier(module: module, model: model))
                }
            }
            Text("Ziehen legt ein Modul vor dem Ziel ab. Pfeile und Schalter bieten dieselben Aktionen ohne Drag & Drop.")
                .font(.system(size: 11)).foregroundStyle(Color.nbMuted)
        case "media":
            section("Player") {
                option("Bevorzugter Startplayer", detail: "Die Wiedergabe folgt immer dem aktiven Systemplayer. macOS bietet keine öffentliche Auswahl einer inaktiven Medienquelle.") {
                    Picker("Startplayer", selection: $preferences.options.preferredPlayer) { Text("System").tag("system"); Text("Apple Music").tag("music"); Text("Spotify").tag("spotify") }.labelsHidden().frame(width: 140)
                }
                if preferences.options.preferredPlayer != "system" {
                    Button("Bevorzugten Player öffnen") {
                        let id = preferences.options.preferredPlayer == "music" ? "com.apple.Music" : "com.spotify.client"
                        if let url = NSWorkspace.shared.urlForApplication(withBundleIdentifier: id) { NSWorkspace.shared.open(url) }
                        else { model.message = "Dieser Player ist nicht installiert." }
                    }.buttonStyle(QuietButtonStyle())
                }
                toggle("Zeitachse anzeigen", $preferences.options.mediaTimeline)
                toggle("Medienquelle anzeigen", $preferences.options.mediaSource)
                toggle("Größeres Cover", $preferences.options.largeArtwork)
                option("Sprungweite im Kontextmenü") { Picker("Sprungweite", selection: $preferences.options.skipSeconds) { ForEach([5, 10, 15, 30], id: \.self) { Text("\($0) Sekunden").tag($0) } }.labelsHidden().frame(width: 150) }
            }
            section("Systemton") {
                toggle("Live-Audiobalken", Binding(get: { audio.enabled }, set: { if $0 { Task { await audio.start() } } else { audio.stop() } }))
                Text(audio.isRunning ? "Systemton verbunden. Es werden keine Aufnahmen gespeichert." : audio.error ?? "Die Freigabe wird für die Audiobalken benötigt.")
                    .font(.system(size: 11)).foregroundStyle(Color.nbMuted)
                HStack {
                    Button("Datenschutz öffnen") { audio.openPrivacySettings() }
                    if audio.state == .restartRequired { Button("App neu starten") { audio.relaunch() } }
                    else { Button("Verbindung prüfen") { audio.refreshPermission() } }
                }.buttonStyle(QuietButtonStyle())
                Button("Medienerkennung neu starten") { model.media.start() }.buttonStyle(QuietButtonStyle())
            }
        case "files":
            section("Darstellung") {
                toggle("Dateinamen anzeigen", $preferences.options.fileNames)
                toggle("AirDrop-Bereich anzeigen", $preferences.options.airDrop)
                slider("Vorschaugröße", value: $preferences.options.fileSize, range: 36...64)
                option("Reihenfolge") { Picker("Reihenfolge", selection: $preferences.options.fileSort) { Text("Manuell").tag("manual"); Text("Dateiname").tag("name"); Text("Dateityp").tag("type") }.labelsHidden().frame(width: 160) }
            }
            section("Beim Herausziehen") {
                toggle("Ablage nach dem Beenden behalten", $preferences.options.persistShelf, detail: "Standardmäßig werden beim Beenden nur die Verweise geleert, niemals Originaldateien gelöscht.")
                toggle("Nach erfolgreichem Ablegen entfernen", $preferences.options.removeFilesOnDrag, detail: "Die Originaldatei bleibt immer erhalten. Abgebrochene Drags bleiben in der Ablage.")
                Text("In der manuellen Reihenfolge kannst du Dateien innerhalb der Ablage aufeinander ziehen, um sie anzuordnen.").font(.system(size: 11)).foregroundStyle(Color.nbMuted)
            }
        case "notes":
            section("Editor") {
                slider("Schriftgröße", value: $preferences.options.noteSize, range: 11...18)
                toggle("Formatierungsleiste", $preferences.options.noteToolbar)
                toggle("Rechtschreibprüfung", $preferences.options.spelling)
                Text("Text und Links lassen sich direkt in die Notiz ziehen. Formatierungen und Inhalt werden lokal gespeichert.").font(.system(size: 11)).foregroundStyle(Color.nbMuted)
            }
        case "tasks":
            section("Aufgabenliste") {
                toggle("Favoriten zuerst", $preferences.options.favoritesFirst)
                toggle("Mit erledigten Aufgaben öffnen", $preferences.options.completedTasks)
                toggle("Abgelegten Text als Aufgabe hinzufügen", $preferences.options.textDrops)
                Text("Aufgabentext direkt anklicken und bearbeiten. Am Griff ziehen, um eine Aufgabe vor einer anderen abzulegen. Favoriten bilden bei aktivierter Sortierung eine eigene Gruppe.").font(.system(size: 11)).foregroundStyle(Color.nbMuted)
            }
        case "timers":
            section("Dauer & Schnellstart") {
                stepper("Neue Timer", value: $preferences.options.timerMinutes)
                stepper("Erste Voreinstellung", value: $preferences.options.timerPreset1)
                stepper("Zweite Voreinstellung", value: $preferences.options.timerPreset2)
                stepper("Dritte Voreinstellung", value: $preferences.options.timerPreset3)
            }
            section("Wenn die Zeit abläuft") {
                toggle("Systemmitteilungen", $preferences.options.timerNotifications, detail: "macOS fragt beim ersten Timerstart nach deiner Freigabe.")
                toggle("Hinweiston", $preferences.options.timerSound)
                toggle("Timer-Modul öffnen", $preferences.options.timerReveal)
            }
        case "calendar":
            section("Termine") {
                toggle("Ganztägige Termine", $preferences.options.calendarAllDay)
                toggle("Vergangene Termine von heute", $preferences.options.calendarPast)
                toggle("Meeting-Schaltflächen", $preferences.options.meetingLinks)
            }
            Button("Kalender-Datenschutz öffnen") { model.calendar.settings() }.buttonStyle(QuietButtonStyle())
        case "mirror":
            section("Live-Vorschau") {
                toggle("Bild spiegeln", $preferences.options.mirrorFlip)
                toggle("Bildfüllender Ausschnitt", $preferences.options.mirrorFill, detail: "Ausgeschaltet zeigt das vollständige Kamerabild.")
                Text("Die Kamera wird beim Verlassen des Moduls oder beim Einklappen ausgeschaltet. Es werden keine Bilder gespeichert.").font(.system(size: 11)).foregroundStyle(Color.nbMuted)
            }
            Button("Kamera-Datenschutz öffnen") { model.mirror.settings() }.buttonStyle(QuietButtonStyle())
        default:
            section("Kurzbefehle") {
                toggle("Nur Favoriten anzeigen", $preferences.options.shortcutsFavoritesOnly)
                toggle("Favoriten zuerst", $preferences.options.shortcutsFavoritesFirst)
                Text("Mit dem Stern im Modul wählst du deine Favoriten. Kurzbefehle starten ausschließlich durch deinen Klick.").font(.system(size: 11)).foregroundStyle(Color.nbMuted)
            }
        }
    }
    private func section<Content: View>(_ title: String, @ViewBuilder content: () -> Content) -> some View {
        VStack(alignment: .leading, spacing: 16) {
            Text(title).font(.system(size: 14, weight: .medium))
            VStack(alignment: .leading, spacing: 18, content: content)
            Rectangle().fill(Color.nbCream.opacity(0.08)).frame(height: 1).padding(.top, 4)
        }
    }
    private func option<Content: View>(_ title: String, detail: String? = nil, @ViewBuilder control: () -> Content) -> some View {
        HStack(alignment: .center, spacing: 22) {
            VStack(alignment: .leading, spacing: 5) {
                Text(title).font(.system(size: 12))
                if let detail { Text(detail).font(.system(size: 11)).foregroundStyle(Color.nbMuted).fixedSize(horizontal: false, vertical: true) }
            }
            Spacer(minLength: 0)
            control()
        }
    }
    private func toggle(_ title: String, _ value: Binding<Bool>, detail: String? = nil) -> some View {
        option(title, detail: detail) { Toggle(title, isOn: value).labelsHidden().toggleStyle(.switch).controlSize(.small) }
    }
    private func slider(_ title: String, value: Binding<Double>, range: ClosedRange<Double>, unit: String = "pt") -> some View {
        VStack(spacing: 8) {
            HStack { Text(title); Spacer(); Text("\(Int(value.wrappedValue)) \(unit)").foregroundStyle(Color.nbMuted).monospacedDigit() }.font(.system(size: 12))
            Slider(value: value, in: range).controlSize(.small).accessibilityLabel(title)
        }
    }
    private func stepper(_ title: String, value: Binding<Int>) -> some View {
        option(title) { Stepper("\(value.wrappedValue) Min.", value: value, in: 1...1440).accessibilityLabel(title).font(.system(size: 12)).fixedSize() }
    }
}

private struct ShortcutStatus: View {
    @ObservedObject var service: GlobalShortcut
    var body: some View {
        if let error = service.error { Text(error).font(.system(size: 11)).foregroundStyle(Color.nbPeach) }
    }
}
