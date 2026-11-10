# NotchNook 1.5.5 (41): strukturelle Architekturrekonstruktion

Diese Rekonstruktion beschreibt **statisch gespeicherte Swift-Typen, Felder und Enumfälle** des gelieferten ARM64-Builds. Sie ist keine Wiederherstellung des Originalquellcodes und kein Nachweis beobachteten Laufzeitverhaltens. Methodenaufrufe, konkrete Übergangsregeln, Standardwerte, Threading und Nebenwirkungen müssen separat mit Disassembly bzw. Laufzeitdaten bestätigt werden.

## Grundlage und Reproduzierbarkeit

- Eingabe: `/Users/nathanaelrakowski/Downloads/NotchNook.app/Contents/MacOS/NotchNook`.
- Analysiertes ARM64-Derivat: `../native/NotchNook.arm64`, SHA-256 `03503176f9e9c23e65deb3a7a6237ff46389386847d588577b652575159d79e6`.
- Kontextdeskriptoren/Feldnamen: `../native-inventory/arm64-swift-types.json` und section mapping `../native-inventory/arm64-sections.json`.
- Symbolische Referenzen: aus den typeref-Bytes gelesene signed relative pointer; indirekte Kontextreferenzen über `xcrun dyld_info -fixups` aufgelöst. Der Fixup-Export liegt in `arm64-dyld-fixups.txt`. Externe Swift-Kontextdeskriptoren mit `Mn`/`Mp` wurden in Typmanglings umgewandelt und mit `xcrun swift-demangle --type --compact` gelesen.
- Ergebnis: `decoded-model-metadata.json` enthält sämtliche **372 Metadaten-Typen im Namespace `NotchNook`**, zusammen 1.237 Feld-/Enumfall-Einträge. Das ist eine Grenze des erfassten Namespace-Inventars, keine Zählung aller Originalquelldateien oder aller jemals existierenden Typen.
- 336 verschiedene Feldreferenz-Einträge einschließlich `null`: 85 direkt demangelt, 235 nach Kontext-/Fixup-Auflösung demangelt, 13 symbolische Referenzen offen, 2 Demangle-Fälle offen, 1 `null` für payloadlose Enumfälle.
- `RecoveredModels.swift.txt` zeigt die zentralen Modelle in Swift-ähnlicher Notation. Die Datei ist **Dokumentation, kein kompilierbares Swift-Projekt**. Verschachtelte Typen werden mit Punktnamen dargestellt. `__C` ist der vom Demangler verwendete importierte Clang-Namespace.
- Reproduktion aus dem Workspace: `python3 reverse-engineering/reconstruction/recover_declarations.py`. Die beiden Inventardateien, der ARM64-Slice und `arm64-dyld-fixups.txt` müssen bereits existieren. Das Skript startet ausschließlich Xcode-Analysewerkzeuge, nicht die untersuchte App.

## Feature-Matrix

| Bereich | Statisch nachgewiesene Struktur | Wesentliche Grenze |
|---|---|---|
| Fenster/Displays | `WindowsManager`, `WindowsManager.DisplayKit`, `BetterWindow`, `ForceFocusableWindow`, `RootView` | Keine Laufzeitmessung von Window-Level, Spaces oder Fullscreen-Verhalten |
| Notch-Zustand | `NotchNookState.NotchMode`: `closed`, `nook`, `tray`, `dragging`; zusätzlich `hidden`, `locked`, `indicator`, `quickPeek` | Keine verifizierten Übergangsbedingungen oder Zeitwerte |
| Eingabe | `NotchGesturer`, `ScrollWheelNSView`, `MediaKeyTap`, `MediaKeyTapInternals`, `KeyEvent` | Event-Masken, Interception und Konflikte benötigen Codebeleg |
| Dateiablage | `Tray`, `TrayFile`, `FolderMonitor`, Drag-/Drop-Views, Auswahl-/Umbenennungszustand | Kopieren/Verschieben/Referenzieren und Bereinigungsregeln unbestätigt |
| Pipelines | `Pipeline` mit ID, Label, Bild, Pasteboard-Typen und URL-/Rect-Closure | Pipeline-Importer, installierte Aktionen, Validierung und externe Seiteneffekte hier nicht nachgewiesen |
| Medien | `MediaManager`, `MediaManagerPerApp`, `MediaControls`, `Track`; Quellen Apple Music, Spotify, systemweit | Quellenpriorität und Fallback-Sequenz nicht aus Feldnamen beweisbar |
| Kalender | `CalendarManager`, `NookEvent`, `Meeting`, vier Konferenzanbieter, Kalender-/Live-Activity-Einstellungen | Keine Aussagen zur tatsächlich erteilten Berechtigung oder abgerufenen Daten |
| Kamera/Spiegel | `CameraManager`, `CameraPreview`, Spiegel-Modi `stopped`, `loading`, `mirroring` | Aufnahme-/Exportfunktionen nicht belegt |
| Notizen | `Note`, SwiftData-Backing, Rich- und Code-Editor, `ExpandedNoteManager`, `NoteDocument` | Gespeicherte fachliche Propertytypen durch SwiftData-NoType-Marker verdeckt |
| Kurzbefehle | `ShortcutsManager`, `ShortcutsWidgetView`, Scripting-Enums | Tatsächlicher Startmechanismus und Übergabeformat noch offen |
| Quick Apps / To-do | Enumfälle `quickApps`, `todoList` und Settings mit `size` vorhanden | Kein eigener Widget-View-/Manager-Typ im erfassten Namespace; aktive vollständige Implementierung nicht belegt |
| Live Activities | `LiveActivity`: `media`, `tray`, `calendar`, `updateAvailable`, `bluetoothDevice`, `batteryVisualizer`; Auswahl-/Aktivitätsmanager | Exakte Priorität und Lebenszyklen benötigen Code/Laufzeit |
| HUD-Ersatz | Volume-/Brightness-Coordinator, `VolumeAndBrightnessListener`, `Indicator`, entsprechende Settings | System-HUD-Unterdrückung und konkrete API-Aufrufe hier nicht verifiziert |
| Updates/Lizenz | `SparkleManager`, `UpdaterDelegate`, `LicenseManager`, `License`, `NNJWTPayload` | Serververhalten, Berechtigungsentscheidung und Kryptografie nicht aus Modellstruktur allein ableitbar |

## Display- und Fensterstruktur

`WindowsManager` (`0x100685a70`) speichert `displayKits`, Settings-Fenster, Changelog-Fenster, ein Fenster für vergrößerte Notizen, `updateWindowsWorkItem` und `lastKnownScreenConfigurations`. Ein `DisplayKit` (`0x100685c70`) besteht aus `id`, `NSWindowController`, `NSScreen`, `CGSize notchSize` und `NotchNookState notchNook`.

Die Hypothese einer pro Bildschirm geführten Notch-Instanz wird durch diese gespeicherte Zusammensetzung gestützt. Die bloße Existenz von `displayKits` beweist jedoch weder, wann ein Fenster erzeugt wird, noch, wie viele Displays gleichzeitig aktiv sind. `FullscreenMonitor` führt ein `_fullScreenStateDict`. `GeneralSettings.showInFullscreen` hat den Typ `FullscreenOption` mit `allMonitors`, `notchedScreens`, `never`; `enableOnNonNotchScreens` ist separat als Bool gespeichert.

`RootView` (`0x10068723c`) erhält Bildschirm-/Notch-Informationen, Fenster-Fokus-Callbacks und fast alle Einstellungsgruppen. Seine Felder `enableTextEditingForWindowWith`, `updateEditingTextStateFor`, `makeKeyWindow`, `resignFirstResponder`, `preventNextFocusFrontmostWindow` passen zu einem bewusst gesteuerten Fokusmodell für eine normalerweise unaufdringliche Fensteroberfläche. Die Methodenimplementierung und das Timing dieser Callbacks sind hier nicht rekonstruiert.

## Zwei getrennte Zustandsdimensionen

`NotchNookState` (`0x100684e54`) enthält:

- `_mode: NotchMode` mit `closed`, `nook`, `tray`, `dragging`.
- `_hidden: Bool` mit `_hiddenTimer: NSTimer?`.
- `_locked: Bool`.
- `_indicator: Indicator?` mit `_indicatorTimer: NSTimer?`.
- `__quickPeek: [QuickPeek]?`.

`NotchViewModel` (`0x100686384`) enthält eine andere Zustandsgröße `_notchState: NotchState`. Deren Fälle sind `fineTuningWidth`, `fineTuningHeight`, `disabled`, `showingIntro`, `standardContent`. Hinzu kommen Hover-/Press-/Pan-Zustände, `_trialOver`, `_showIntro` sowie Drop-Zielkoordinaten. Daraus lässt sich eine inhaltliche Modusdimension und eine Darstellungs-/Einrichtungsdimension ableiten. Ein Übergangsdiagramm mit Kanten wäre ohne konkrete Methodenbelege spekulativ; deshalb werden hier ausschließlich die nachgewiesenen Zustandsmengen dokumentiert.

`QuickPeek` speichert UUID, optionales Symbol, Text, SwiftUI-Farbe und Anchor. `Indicator` speichert UUID, `Kind` (`brightness`/`volume`), optionales Symbol und einen Double-Wert. Ein laufender Timer oder tatsächlich angezeigtes Quick Peek wurde nicht beobachtet.

## Dateiablage und Pipelines

`Tray` (`0x100688100`) besitzt `[TrayFile]` für Dateien und ausgewählte Dateien, optionale Basis-/letzte Auswahlindizes, einen optionalen `(file: TrayFile, newName: String)`-Bearbeitungszustand, ein temporäres Verzeichnis, einen `FolderMonitor`, Tastatur-/Modifikatormonitor-Handles und einen `ActiveLiveActivitiesManager`.

`TrayFile` (`0x100685340`) hält URL, inodebezogene Daten, Namen, ein Bild, Hinzufügezeitpunkt, Bildkennzeichen, einen vnode-Dispatch-Source und Dateideskriptor. Zusammen mit `FolderMonitor.monitorSource/fileDescriptor/queue` stützt dies die Hypothese einer auf Dateisystemereignisse reagierenden Ablage. Welche Operation einen inode- oder Namenswechsel verursacht und ob Quelldateien dabei verändert werden, ist offen.

`Pipeline` (`0x100681d00`) ist präzise rekonstruierbar:

```swift
struct Pipeline {
    let id: String
    let label: String
    let icon: SwiftUI.Image
    var allowedFileTypes: [__C.PasteboardType]
    let action: ([Foundation.URL], __C.CGRect) -> ()
}
```

`NotchViewModel._availableActions` ist `[Pipeline]`, `_targetsCoords` ist `[String: CGRect]`, `_droppingCoords` ist `CGPoint?`. `DropArea` besitzt `availableActions`, `_targetsCoords` und `hoveredDropTargetID`. Die strukturell naheliegende Kette lautet: Drop-Inhalt und Koordinaten → verfügbare Pipeline-Ziele → Auswahl einer ID/Region → Pipeline-Closure mit URLs und Rechteck. **Dies ist eine aus Typverbindungen abgeleitete Ablaufhypothese**, kein ausgelesener Aufrufpfad. Die Bedeutung des Rechtecks, konkrete Dateitypfilter, Fehlerbehandlung und Installationsformate bleiben außerhalb dieses Teilberichts.

## Medien und systemnahe Anzeigen

`MediaSource` (`0x100686134`) hat `appleMusic`, `spotify`, `systemWide`. `MediaManager` speichert bevorzugte Quelle, Controller, Track/Playing-Zustand, App-Prüftimer, letzte Aktualisierungen, Script-Cooldowns, eine gedrosselte Trackaktualisierung und konfigurierbare Intervalle. Das weist auf getrennte Aktualisierungs-/Drosselungszustände hin, beweist aber keine bestimmten Millisekundenwerte.

`MediaManagerPerApp` führt Music-/Spotify-Objekte, aktuelle App, Notification-Observer und einen Musik-Pollingtimer. `MediaControls` speichert `MRMediaRemoteGetNowPlayingInfo`, `MRMediaRemoteRegisterForNowPlayingNotifications`, `MRMediaRemoteSendCommand` und weitere MediaRemote-Funktionsfelder. Diese Namen und Typen stützen eine direkte systemweite MediaRemote-Anbindung, deren tatsächliche API-Aufrufe separat zu verfolgen sind.

`Track` (`0x1006862c8`) enthält `title`, `artist`, `album`, `appName` und `appBundleId` als Strings, `loved: Bool?`, `mediaApp: SystemAppMeta`, `albumArt: NSImage` und `browserBundleId: String?`. Der optionale Browser-Identifier erlaubt einen Browserbezug im Modell; er beweist keine konkrete Browserintegration.

Die Medieneffekte sind `audioSpectrograph`, `waves`, `vibratingCircle`, `gif`. `AudioSpectrographNSView`, `WaveNSView` und `VibratingCircleNSView` speichern Animations-/Lagen-/Zeitparameter. `isPlaying`, `volume` und Farbfelder sind vorhanden. **Ein Audio-Spektrograph-Name allein belegt keine FFT und keinen Zugriff auf Audiosamples**; es könnte auch eine synthetische Visualisierung sein.

`VolumeAndBrightnessListener` speichert Media-Key-Tap, Side-Effects, Close-WorkItem/-Timer, Lock und Wake-Monitore. `BrightnessCoordinator` und `SoundCoordinator` tragen `$defaultActor`; das weist auf vom Compiler erzeugte Actor-Infrastruktur hin. Die Settings erlauben HUD-Ersatz, Anzeige auf allen Screens und Farbreduktion. Unbelegt bleiben die genaue Lautstärke-/Helligkeitsänderung, System-HUD-Manipulation und deren Plattformkompatibilität.

## Kalender, Energie und Bluetooth

`CalendarManager` (`0x100688e34`) enthält `_eventStore`, ausgewählte Kalender, Autorisierungsstatus, Ereignisse, Datum-Index, Tagestimer und Live-Activity-Timer. `NookEvent` (`0x10068764c`) bildet ID, Start-/Enddatum, Titel und optionale Notizen ab. `Meeting` hat URL als String und `VideoConferenceService` mit `googleMeet`, `zoom`, `microsoftTeams`, `webex`. Diese Enumfälle beweisen die vorgesehenen Anbieter, nicht die Erkennungsregeln für Meeting-URLs.

`CalendarWidgetSettings` enthält Schalter für vergangene heutige, ganztägige und mehrtägige Termine, rück-/vorwärts betrachtete Tage sowie optional ausgewählte Kalender-IDs. `CalendarLiveActivitySettings` enthält `preEventWindow: Int`, `onlyEventsWithMeetings`, Zeit-vergangen/-verbleibend-Schalter und `appearanceMode`. Dessen Fälle sind `constant` und `periodic(interval: Double)`.

`PowerMonitor.BatteryStatus` (`0x1006857fc`) speichert Prozent als Int, Ladezustand als Bool und optionale Minuten bis leer/voll. `BluetoothManager` speichert aktuelle Geräte-/Batterie-/Iconzustände, Central-Manager, Autorisierungs-/Initialisierungsstatus, Apple-Geräte-Iconmap und mehrere Gerätelisten. Aus diesen Datenstrukturen folgt keine Aussage, welche Geräte im tatsächlichen Benutzerkonto verbunden sind.

## Notizen und Persistenzgrenze

`Note` (`0x10068427c`) enthält acht gespeicherte Felder mit den Namen `_richText`, `_codeText`, `_codeLanguage`, `_createdAt`, `_updatedAt`, `_icon`, `_scrollPos`, `_isCodeMode`. Alle acht verweisen im typeref auf `Note._SwiftDataNoType`; hinzu kommen `_$backingData` und `ObservationRegistrar`. **Die fachlichen Datentypen dieser acht Properties lassen sich deshalb aus diesen Feldmetadaten nicht wiederherstellen.** Beispielsweise wäre eine Behauptung `_richText: NSAttributedString` an dieser Stelle eine Ergänzung und kein ausgelesener Typ.

Die Existenz von `NoteRichEditor`, `NoteCodeEditor`, `CRichTextEditor`, `CRichTextCoordinator`, `LanguageDetector`, `ExpandedNoteManager`, `NSAttributedStringTransformer`, `NoteDocument` und `RootView.sharedModelContainer` stützt SwiftData-Persistenz sowie getrennte Rich-Text-/Code-Oberflächen. Wie Text kodiert, gespeichert, exportiert oder migriert wird, bleibt Code-/Schemasache. `ExpandedNoteManager` speichert aktive Notiz, Expanded-Status, Fensterorigin, Rich-Text-Kontext und Fensteröffnungs-Callback.

## Einstellungen und Serialisierung

Die strukturierten Einstellungsgruppen sind `GeneralSettings`, `GestureControlSettings`, `NookSettings`, `TraySettings`, `DropAreaSettings`, `LiveActivitiesSettings`, `CalendarLiveActivitySettings`, `MediaLiveActivitySettings` und je Widget eigene Settings. Zu vielen Gruppen existieren gleichnamige `CodingKeys` mit passenden Feldnamen. Dies stützt codierbare Settings-Modelle; konkrete On-Disk-Keys, Defaults-Domains, Encoderformat und Standardwerte müssen gesondert belegt werden.

`NookGrid.Point` enthält `value: Int`, `NookGrid.Size` enthält zwei solche Punkte für Breite/Höhe. Diese Größe wird von Widget-/Tray-/Drop-Area-Settings verwendet. Sie ist eine diskrete Rastergröße und nicht identisch mit dem Pixel-/Punktformat `CGSize` der tatsächlichen Notch-Abmessungen. Die Umrechnung ist nicht aus dem Modell rekonstruierbar.

`GeneralSettings` enthält u. a. `showInFullscreen`, Größen-Feintuning, Hover-Öffnen, `transluscent` (Schreibweise aus Metadaten), Handle-/Padding-Einstellungen, Haptik-Schalter, Nicht-Notch-Screens, Textbearbeitungs-/Lock-Optionen und bevorzugte Medienquelle. `GestureControlSettings` besitzt vier Bool-Felder für allgemeine Gesten, Mediensteuerung, Öffnungszustand und umgekehrte Mediengesten.

`LiveActivitiesSettings.enabledLiveActivities` ist ein `Set<LiveActivity>`, während `NookSettings.enabledWidgets` ein `[NookWidget]` ist. Dies spricht für eine ungeordnete aktivierte Live-Activity-Menge und eine geordnete Widgetliste. Dass die Liste tatsächlich in genau dieser Reihenfolge gerendert wird, benötigt den View-Code als Bestätigung.

## Offene Fragen für vollständige Verhaltensrekonstruktion

1. Initialisierung/Standardwerte der Settings und genaue Persistenzpfade.
2. Zustandsübergänge, Schwellwerte, Animationskurven, Größen-/Rasterberechnung und Multi-Display-Fensterregeln.
3. Pipeline-Installation, Dateitypvalidierung, konkrete Aktionen und Datei-Lebenszyklus.
4. Quellenwahl/Fallbacks, MediaRemote-Kommandos, Track-Mapping und Polling-/Cooldown-Intervalle.
5. SwiftData-Schema, Notizserialisierung, Exportformate und Migrationen.
6. Live-Activity-Prioritäten, Kalenderfenster und Timeouts.
7. Tatsächlich funktionsfähige Quick-Apps-/To-do-Funktionen dieses Builds.
8. Lizenzprüfung und Updatepfad über die Modelle hinaus; keine Umgehungslogik wurde erstellt.
9. Vollständige Auflösung der verbliebenen typeref-Fälle und Verifikation von generischen/protokollbasierten Referenzen.

Keine App wurde für diesen Teilbericht gestartet, kein Benutzerinhalt aus Kalender/Notizen/Medien gelesen und keine Netzwerkverbindung zur App-Infrastruktur ausgelöst.
