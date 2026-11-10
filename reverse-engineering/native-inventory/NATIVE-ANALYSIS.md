# NotchNook: native Struktur- und Schnittstellenanalyse

Untersuchungsziel: `/Users/nathanaelrakowski/Downloads/NotchNook.app`, ausschließlich statisch. Die App wurde in diesem Teilprojekt weder gestartet noch gepatcht; Serveradressen wurden nicht aufgerufen. Alle Angaben gelten für die vorliegenden Bytes, nicht für beliebige Versionen von NotchNook.

## Identität und Abdeckung

Das Hauptbinary ist ein Universal-Mach-O mit x86_64 und arm64, 18.195.088 Bytes, SHA-256 `af82be7d77e7032ae809932e26f162ff00f814410448db4061ec5a4070a33031`. arm64 UUID `A14BFE6C-387C-39FD-A37F-C9C61DF35B8C`, x86_64 UUID `A6531939-D596-337C-9364-EFD4EB5D5085`.

Es wurden acht unterschiedliche reguläre Mach-O-Dateien im Bundle erkannt. Framework-Symlinks werden nicht als zusätzliche Binaries gezählt. Vollständige Pfade, Hashes, Größen und Werkzeugausgaben stehen in `binaries.json` und den jeweiligen `Contents_…`-Verzeichnissen.

Das Hauptbinary ist in der regulären Symboltabelle vollständig von lokalen Funktionsnamen bereinigt: arm64 enthält 3.699 undefinierte Imports und ausschließlich `__mh_execute_header` als definiertes Symbol. x86_64 enthält 3.747 Imports und denselben Header. Swift-Reflection- und Objective-C-Metadaten bleiben trotzdem auswertbar. `nm` allein ergibt daher keine ursprüngliche Funktionsliste.

`LC_FUNCTION_STARTS` liefert im Hauptbinary 33.365 arm64- und 33.824 x86_64-Startadressen. Dies ist ein vollständiger Decode der vorhandenen Tabelle, keine Garantie, dass jede mögliche ausführbare Adresse oder jedes indirekte Ziel darin enthalten ist. Die Adressen umfassen Bibliothekscode, Compilerhelfer und Spezialisierungen; sie sind keine Anzahl von Produktfeatures.

Aus `__swift5_types` wurden je Architektur 1.117 Typdeskriptoren mit insgesamt 4.173 Feld-/Enumfall-Einträgen dekodiert. Beide Architekturen ergeben dieselben Typ- und Feldanzahlen. 372 Deskriptoren lassen sich direkt dem Kontext `NotchNook` zuordnen; 132 Typen haben einen indirekten Parent, der im einfachen Dateidecoder ausdrücklich als `<indirect>` stehen bleibt. Diese Typen dürfen nicht pauschal als fremder Bibliothekscode abgezogen werden. 12.151 arm64- bzw. 12.162 x86_64-Strings wurden aus `__cstring`, `__objc_methname`, `__objc_classname`, `__swift5_reflstr` extrahiert. Swift Small Strings, UTF-16, CFStrings, symbolisch mangled Type-Strings und dynamisch zusammengesetzte Texte sind dadurch nicht vollständig erfasst.

## Signatur und Berechtigungen

`codesign -dvvv` deklariert Developer ID Application `Igor Marcossi (Z2NNLU4F7U)`, Team-ID `Z2NNLU4F7U`, Hardened Runtime `flags=0x10000(runtime)`, Runtime Version 15.5.0 und ein stapled Notarization Ticket. Signaturzeitstempel laut Werkzeug: 22. Januar 2026, 15:37:40. Dies sind angezeigte Signaturmetadaten; dieser Durchlauf hat keine neue Online-Vertrauensprüfung durchgeführt.

Das Hauptbinary enthält folgende Entitlements:

- `com.apple.security.automation.apple-events = true`
- `com.apple.security.device.audio-input = true`
- `com.apple.security.device.camera = true`
- `com.apple.security.personal-information.calendars = true`
- `com.apple.security.temporary-exception.mach-lookup.global-name = com.setapp.ProvisioningService`

`com.apple.security.app-sandbox` und `get-task-allow` erscheinen nicht in dieser ausgegebenen Entitlement-Menge. Das ist eine statische Deklaration; ob der Anwender Kamera-/Kalender-/Automation-Zugriff erteilt hat, wurde nicht gelesen. Der Setapp-Mach-Service-Name beweist keine aktive Setapp-Anmeldung und keine Verwendung in dieser Laufzeit.

## Native Architektur

Das Hauptprogramm verlinkt SwiftUI und AppKit, SwiftData, Combine und Observation. Eine hybride Architektur aus SwiftUI-Inhalt, AppKit-Fenstern und beobachtbaren Zustandsobjekten ist durch Imports und übereinstimmende Typstrukturen stark belegt. Die genaue Ausführungsreihenfolge erfordert Kontrollflussanalyse bzw. Laufzeitbeobachtung.

Die dynamisch gebündelten Drittframeworks sind Lottie, Sparkle und MediaRemoteAdapter. Zusätzlich enthalten die Swift-Typmetadaten statisch eingebundene Module: DynamicColor, Algorithms, RealModule, FluidGradient, JWTKit, Crypto, _CryptoExtras, CryptoBoringWrapper, X509, _CertificateInternals, SwiftASN1, BigInt, LaunchAtLogin, Defaults, Settings, SwiftDate, SmoothGradient, CodeEditor, Highlightr und RichTextKit. `swift-modules.json` enthält die beobachteten Counts. Aus diesen Modulnamen lässt sich weder eine genaue Paketversion noch ein vollständiger ursprünglicher Package.resolved-Graph ableiten.

### Fenster, Bildschirm und Notch-Zustand

| Typdeskriptor arm64 | Typ | Beobachtete Felder / Bedeutung der Struktur |
|---|---|---|
| `0x100687c88` | AppDelegate | windowController, windowsManager, nsMenu, appInitialized, updaterDelegate, updaterController |
| `0x100685a70` | WindowsManager | displayKits, settingsWindowController, settingsPanes, sparkleManager, changelogViewWindow, expandedNoteManager, expandedNoteWindowController, updateWindowsWorkItem, lastKnownScreenConfigurations |
| `0x100685c70` | WindowsManager.DisplayKit | id, windowController, screen, notchSize, notchNook |
| `0x100684e54` | NotchNookState | hidden, hiddenTimer, indicator, indicatorTimer, locked, quickPeek, mode; Namen teilweise mit `_`-Storagepräfixen |
| `0x100686384` | NotchViewModel | droppingCoords, availableActions, targetsCoords, pressing, hovering, cancelPan, panRawPadding, panGestureCounter, notchState, scaleDown, animatingBack, trialOver, showIntro |
| `0x100682260` | FullscreenMonitor | fullScreenStateDict und workspaceNotificationCenter |
| `0x100684464` | BetterWindow | disableConstrainedWindow, fakeFullscreenScreenshotWindow, fakeFullscreenScreenshotWindowLayer, openTransactions, onClose |

Zusätzlich existieren SwiftUIWindow, SwiftUIAnimatedWindow, AcceptingFirstClickHostingView und ForceFocusableWindow. `DisplayKit` und das `displayKits`-Feld belegen eine Datenstruktur pro Bildschirm. Sie beweisen für sich allein noch nicht jede mögliche Multimonitor-Regel oder den exakten Screenshot-Fallback.

### Notch/Nook und Live Activities

`NookSettings` (`0x1006821d8`) hat `enabled`, `size`, `enabledWidgets`, `showDividers`, `widgetsPadding`. `GeneralSettings` (`0x100688aa0`) enthält u.a. `showInFullscreen`, `notchWidthFineTune`, `notchHeightFineTune`, `alwaysOpenNotchOnHover`, `transluscent`, `handleSize`, `contentPadding`, `transparentHandle`, `disableHaptics`, `enableOnNonNotchScreens`, `preventUnhoverCloseWhenTyping`, `lockNNWhenTyping`, `preferredMediaSource`.

`LiveActivitiesSettings` (`0x100684774`) enthält `enabled`, `hiddenInNonNotchedScreens`, `inactivityTimeoutInSecs`, `enabledLiveActivities`, `interactive`, `enableQuickPeek`, `enableHUDReplacement`, `HUDReplacementShouldShowInAllScreens`, `disableColorsOnAudioHUDReplacement`, `unhideAutomatically`, `quickPeekEvent`.

`ActiveLiveActivitiesManager` (`0x100681da4`) besitzt activeLiveActivities, liveActivitiesSettingsCache und task. `LiveActivitySelectionManager` (`0x10068310c`) besitzt activitiesByPriority. Eine Priorisierung und temporäre Aktivitätsschicht ist durch das Datenmodell belegt; Prioritätswerte und Zeitregeln sind nicht allein aus diesen Feldern bekannt.

`GestureControlSettings` (`0x1006860b0`): allowGestures, controlMedia, controlOpenState, invertMediaGestures. `NotchGesturer` und `ScrollWheelNSView` verbinden Gesten- und Scroll-Zustände strukturell mit Notch-Aktionen.

### Dateitray, Pipelines und Shortcuts

`Tray` (`0x100688100`) umfasst editingFile, tempDirectory, folderMonitor, flagsChangedMonitor, keyDownMonitor, keyDownMonitorID, isMonitoring, activitiesManager, files, selectedFiles, baseFileIndex, lastSelectedIndex, pressedKeysEvent. `TrayFile` (`0x100685340`) enthält URL, inode, name/nameTruncated, image, addedAt, isImage, fileSystemSource und fileDescriptor. FolderMonitor und CustomDraggableView ergänzen die Strukturen. Dies belegt ein zustandsbehaftetes Dateitray mit Dateisystem- und Eingabebeobachtung als Architektur; Dateikopieren, Verschieben oder Cleanup-Regeln müssen aus den Routinen gelesen werden.

`Pipeline` (`0x100681d00`) enthält exakt `id`, `label`, `icon`, `allowedFileTypes`, `action`. `PipelinesSettingsTabView` und die Zeichenketten `Customize pipelines`, `shortcuts run` und `/usr/bin/osascript` sind vorhanden. Das belegt die Repräsentation und mögliche Prozess-/Automation-Schnittstellen, aber noch nicht das vollständige Pipeline-Paketformat oder die Ausführung beliebiger Aktionen. Die Ressourcenanalyse ergänzt die tatsächlich mitgelieferten Skripte.

`ShortcutsManager` (`0x100687008`) besitzt shortcuts. `ShortcutsWidgetSettings` (`0x10068794c`): size, shortcutsToDisplay, shortcutButtonWidth. Es existieren ScriptingBridge-Typen `ShortcutsScripting` mit application, folder und shortcut.

### Medien und Effekte

`MediaSource` (`0x100686134`) enthält die Fälle appleMusic, spotify, systemWide. Drei unterschiedliche Implementierungsfamilien stehen nebeneinander:

- `MediaManager` (`0x100682d20`): preferredMediaSource, mediaController, appRunningCheckTimer, lastTrackUpdate, lastAppCheck, scriptCooldowns, throttledTrackUpdate, lastReceivedTrackInfo, trackUpdateInterval, appCheckInterval, scriptCooldownInterval.
- `MediaManagerPerApp` (`0x100686a60`): SPOTIFY_BUNDLE_ID, MUSIC_BUNDLE_ID, musicApp, spotifyApp, currentApp, notificationObservers, musicPollingTimer, musicPollingInterval.
- `MediaControls` (`0x10068687c`): bundle und Felder für dynamisch aufgelöste MRMediaRemote-Funktionen.

Der Import von `MediaRemoteAdapter.MediaController.init(bundleIdentifier:)` bestätigt die Binärschnittstelle zum gebündelten Adapter. Ob alle drei Pfade im aktuellen Build benutzt werden, bleibt aus Feld- und Importinventaren allein offen.

`MediaLiveActivityEffectEnum` (`0x10068798c`) enthält audioSpectrograph, waves, vibratingCircle und gif. Die entsprechenden Typen AudioSpectrographNSView, WaveNSView, VibratingCircleNSView, GIFImageView sowie PerlinNoiseGenerator sind vorhanden. `MediaLiveActivitySettings` enthält Albumradius, automatische Farbe, Effekt sowie GIF-URL, Versatz, Skalierung und Qualität. Dies ist eine präzise strukturelle Grundlage für eine spätere Rekonstruktion; Animationskurven, FPS und Wertebereiche bleiben gesondert zu bestimmen.

### Kalender, Notizen, Kamera, Bluetooth und Systemanzeigen

`CalendarManager` (`0x100688e34`) besitzt eventsDatesDict, events, authorizationStatus, selectedCalendars, eventStore, dailyTimer, liveActivitiesTimers, defaultsTask. EventKit ist verlinkt. `CalendarWidgetSettings` enthält vergangene/heutige, ganztägige und mehrtägige Ereignisse, Tage vor/zurück und selectedCalendars. Kalender-Live-Activities besitzen preEventWindow, onlyEventsWithMeetings, showEventTimeLapsed, showEventTimeRemaining und einen AppearanceMode mit periodic/constant.

`Note` (`0x10068427c`) enthält richText, codeText, codeLanguage, createdAt, updatedAt, icon, scrollPos, isCodeMode sowie SwiftData backingData/Observation-Registrar. SwiftData-Imports, NSAttributedStringTransformer, RichTextKit und CodeEditor/Highlightr korroborieren ein persistentes Richtext-/Code-Notizmodell. Datenbankdateipfad, Cloud-Synchronisierung und tatsächliches Serialisierungsformat wurden nicht aus einem Benutzerprofil ausgelesen.

`CameraManager` (`0x100687418`) enthält allDevices, selectedDevice, sessions; AVFoundation und ein CameraPreview.VideoPreviewView sind vorhanden. BluetoothManager (`0x100688874`) hält centralManager, authorizationStatus, currentDevice, currentDeviceBattery, allConnectedDevices, appleDevices und appleDevicesActivelyConnected.

`PowerMonitor` (`0x1006856fc`) besitzt Timer, RunLoopSource und status; BatteryStatus enthält percentage, isCharging, minutesUntilEmpty und minutesUntilFull. Statische Imports umfassen IOPSCopyPowerSourcesInfo/List, IOPSGetPowerSourceDescription und IOPSNotificationCreateRunLoopSource.

`VolumeMonitor`, `SoundCoordinator`, `BrightnessCoordinator` und VolumeAndBrightnessListener ergänzen die Audio-/Helligkeits-HUD-Schicht. Imports AudioObjectGetPropertyData und AudioObjectAdd/RemovePropertyListenerBlock sind vorhanden. Zeichenketten `/usr/libexec/corebrightnessdiag`, `DisplayServicesBrightness`, `parseBrightness(from:)`, `runCoreBrightnessDiag()` und `getStandardDisplayBrightness()` bilden konkrete Suchanker; das Inventar allein beweist noch keine tatsächliche Prozessausführung dieses Werkzeugs.

### Einstellungen und Lizenzstruktur

Defaults, InMemoryDefault, SettingsInnerPath und separate Settings-Strukturen bilden eine präzise sichtbare Präferenzschicht. Zahlreiche Codable-CodingKeys spiegeln die Felder. Stringliterale wie `generalSettings`, `nookSettings`, `license`, `trialInitialTime`, `calendarWidgetSettings`, `liveActivitiesSettings`, `gestureControlSettings` und widgetspezifische Keys sind im Hauptbinary vorhanden; die vollständige Kandidatenliste steht in `integration-and-settings-strings.json`.

`License` (`0x100687bc4`) enthält email und key. `LicenseManager` (`0x100687ac4`) besitzt timer und activeTasks. CheckLicenseResult (`0x100687be0`) enthält invalid, noDeviceID, networkError, valid. Das Verifizierungs-URL-Literal `https://lo.cafe/api/notchnook-verify-key-v2` liegt auf arm64 bei `0x1005a7ed0`; der Portal-Link `https://pay.lo.cafe/p/login/aEU8xOfsWfSo3nO144?prefilled_email=` bei `0x1005a74c0`. JWTKit, X509 und Crypto sind eingebunden. Payloadschema, tatsächliche Serverprüfung, Trial-Länge und Offline-Regeln sind aus dem Inventar nicht belegt und werden hier nicht erfunden. Keine Aktivierung wurde versucht oder umgangen.

## MediaRemoteAdapter: tiefere statische Rekonstruktion

Das Framework selbst (`Contents/Frameworks/MediaRemoteAdapter.framework/Versions/A/MediaRemoteAdapter`, SHA-256 `cb65fe900ef18dcc2a0c7004f235ca00eb850c327a764eb7884670c0be40c5ee`) enthält sowohl die Swift-API als auch exportierte C-Funktionen, die der mitgelieferte Perl-Wrapper laden kann. Im Bundleinventar wurde keine zweite separate MediaRemoteAdapter.dylib gefunden; die Framework-Datei ist die dynamische Bibliothek.

Die folgenden Aussagen sind stärker als Stringfunde: Sie folgen direkt aus dem disassemblierten arm64-Code in `Contents_Frameworks_MediaRemoteAdapter.framework_Versions_A_MediaRemoteAdapter/arm64-assembly.txt`.

### Dynamisches Laden von Apples privatem MediaRemote

`initialize_mediaremote` bei `0x7814` ruft `dlopen('/System/Library/PrivateFrameworks/MediaRemote.framework/MediaRemote', 1)` auf. Ab `0x7838` werden mit dlsym sieben Symbole aufgelöst und in globalen Slots gespeichert:

1. MRMediaRemoteSendCommand
2. MRMediaRemoteSetElapsedTime
3. MRMediaRemoteRegisterForNowPlayingNotifications
4. MRMediaRemoteUnregisterForNowPlayingNotifications
5. MRMediaRemoteGetNowPlayingInfo
6. MRMediaRemoteGetNowPlayingApplicationPID
7. MRMediaRemoteGetNowPlayingApplicationIsPlaying

Die Wrapperfunktionen `0x78e8` bis `0x7974` prüfen jeweils den Slot und springen indirekt zum aufgelösten Ziel. Deshalb erscheint Apples privates Framework nicht als regulärer `LC_LOAD_DYLIB`-Import. Falls dlopen fehlgeht, kehrt die Initialisierung zurück. Fehlende Slotziele führen zu Rückkehr ohne Funktionsaufruf; SendCommand liefert dabei 0. Dies erklärt einen Teil des Fehlerverhaltens ohne Laufzeitbeobachtung.

### Exportierte Kommandos

| arm64 Adresse | Export | beobachteter direkter Aufruf |
|---|---|---|
| `0x7978` | bootstrap | dispatch_queue_create('mediaremote-adapter', NULL), getenv('MEDIAREMOTEADAPTER_bundle_identifier'), optional NSString aus UTF-8 |
| `0x79c8` | loop | CFRunLoopGetCurrent, Registrieren der Now-Playing-Notifications, initialer asynchroner Fetch, Observer, CFRunLoopRun |
| `0x7bb8` | play | MRMediaRemoteSendCommand(0, NULL) |
| `0x7bc4` | pause_command | MRMediaRemoteSendCommand(1, NULL) |
| `0x7bd0` | toggle_play_pause | MRMediaRemoteSendCommand(2, NULL) |
| `0x7bf4` | stop_command | MRMediaRemoteSendCommand(3, NULL) |
| `0x7bdc` | next_track | MRMediaRemoteSendCommand(4, NULL) |
| `0x7be8` | previous_track | MRMediaRemoteSendCommand(5, NULL) |
| `0x7c00` | set_time_from_env | getenv('MEDIAREMOTE_SET_TIME'), falls vorhanden atof(), MRMediaRemoteSetElapsedTime(double) |

Adressen sind Framework-VM-Adressen mit Imagebasis 0, keine momentanen Prozessadressen. Für reale Laufzeitadressen kommt der ASLR-Slide hinzu. Die Zuordnung der Command-IDs ist direkt aus den MOV-Instruktionen und symbolisierten Sprungzielen gelesen.

Der Notification-Block bei `0x7a8c` verwirft einen zuvor gespeicherten Dispatch-Block und plant einen neuen über dispatch_after. Der Immediate-Wert ist `0x05f5e100` = 100.000.000 ns, also 100 ms. Das belegt einen Debounce-Pfad im betrachteten Block, nicht eine globale Medien-Updatefrequenz.

### JSON-/Track-Datenpfad

`processNowPlayingInfo` (`0x7e4c`) beendet den Pfad bei NULL/leerem Info-Dictionary oder fehlendem/leerem Titel. Sind NSRunningApplication und der konfigurierte bundleIdentifier vorhanden, wird die Kennung verglichen; bei Ungleichheit kehrt der Pfad zurück (`0x7ef0`–`0x7f10`). Danach baut er ein NSMutableDictionary auf, serialisiert über `NSJSONSerialization dataWithJSONObject:options:error:` (`0x81f8`) und schreibt eine UTF-8-Zeile mit `fprintf(..., "%s\n", ...)`, gefolgt von `fflush`. Erfolgreiche Ausgabe geht über stdout; Serialisierungsfehler werden auf stderr formatiert. Das ist ein aus Code belegter, zeilenbasierter JSON-Transport.

Die `TrackInfo.Payload`-Metadaten nennen title, artist, album, isPlaying, durationMicros, elapsedTimeMicros, applicationName, bundleIdentifier, artworkDataBase64, artworkMimeType, timestampEpochMicros. `TrackInfo` enthält payload. Zusätzlich existieren die Stringliterale type, data und diff für das äußere Objekt. Die genaue obere Objektkonstante ist aus dem CFString-Output von otool nicht zuverlässig lesbar (`bad cfstring ref` wegen Pointerdarstellung); sie wird hier nicht geraten.

Die Swift-Klasse `MediaController` stellt `startListening`, `stopListening`, `play`, `pause`, `togglePlayPause`, `nextTrack`, `previousTrack`, `stop` und `setTime(seconds:)` bereit. Exportadressen und Signaturen stehen vollständig in der demangelten Symboltabelle. Interne Felder listeningProcess, dataBuffer, playbackTimer, playbackInfo, currentTrackIdentifier, isPlaying, seekTimer sowie Callbacks onTrackInfoReceived, onListenerTerminated, onDecodingError und onPlaybackTimeUpdate sind aus Field-Deskriptoren gelesen. Der Perl-Wrapper wird separat im Ressourcenbericht erklärt.

## Externe Betriebssystemschnittstellen

Beobachtete Imports (arm64, vollständige Symbolnamen in `arm64-symbols.json`):

- AXUIElementCreateApplication/CopyAttributeValue für Accessibility-Abfragen.
- CGEventTapCreate/Enable und CGEventGetIntegerValueField für Eingabe-Event-Taps.
- AudioObjectGetPropertyData und AudioObjectAdd/RemovePropertyListenerBlock für CoreAudio.
- CGDisplayIsBuiltin/CGDisplayScreenSize und NSApplicationDidChangeScreenParametersNotification für Displays.
- IOKit-Service-/Registry-Abfragen und IOPS-APIs für Hardware/Power.
- IOBluetoothDevice und CoreBluetooth für Bluetooth-Daten.
- NSWorkspace-Aktivierungs-, Space- und Wake-Notifications.
- NSHapticFeedbackManager für native Haptik. Es gibt im untersuchten Bundle kein eigenständiges Haptic-Framework; Haptik ist über AppKit importiert.
- SMAppService und das statisch eingebundene LaunchAtLogin-Modul für die Login-Integration.
- ScriptingBridge, JavaScriptCore, ScreenCaptureKit und QuickLookUI als verlinkte Plattformframeworks.

Ein regulärer Import belegt eine Binärabhängigkeit; ein bestimmter Menü-/Widget-Klick ist dadurch noch nicht beobachtet.

## Sparkle und Lottie

Sparkle ist als Framework mit Version 2.6.4 in den Load-Commands des Hauptprogramms deklariert. Das Bundle enthält Sparkle, Autoupdate, Updater.app sowie Downloader.xpc und Installer.xpc. Ihre individuellen Signatur-/Entitlement- und Abhängigkeitsausgaben sind gesichert. Die Aufteilung ist mit der Sparkle-Updater-Architektur vereinbar; das Inventar allein beobachtet keine heruntergeladenen Updates oder Installationen.

Die Haupt-App-Typen SparkleManager und UpdaterDelegate sowie die Swift-Felder updaterController, automaticallyChecksForUpdates, automaticallyDownloadsUpdates, canCheckForUpdates, feedURL, httpHeaders, lastUpdateCheckDate, sessionInProgress, systemProfileArray und updateCheckInterval bilden die UI-/Zustandsanbindung ab. Der Ressourcen-/Info.plist-Bericht enthält Feed und Public Key.

Lottie ist ein eigenes Universal-Framework (4.848.112 Bytes, Hash in binaries.json) mit rund 10.000 LC_FUNCTION_STARTS pro Slice. Imports der Haupt-App umfassen 43 Lottie-Symbole nach der einfachen Modulgruppierung. Das ist Bibliotheksumfang, kein Hinweis auf 10.000 app-eigene Animationen.

## Wiederverwendbare Dateien und Grenzen

- `extract_macho.py`: reproduzierbarer, ausführungsloser Decoder für little-endian 64-bit Mach-O, Universal/Thin, Sections, ausgewählte CString-Sections, Swift-Typen/Felder und LC_FUNCTION_STARTS.
- `arm64-swift-types.json`, `x86_64-swift-types.json`: sämtliche dekodierten Typen mit Deskriptoradressen und Feldnamen.
- `arm64-swift-types.txt`, `x86_64-swift-types.txt`: lesbare Kurzform der gesamten Typkarte.
- `*-section-strings.json`: Text mit Section, VM-Adresse und Slice-/Container-Dateioffset.
- `function-starts-summary.json` und individuelle `*-function-starts.json`: komplette dekodierte Funktionstabellen.
- `urls.json`: URL-/Scheme-Kandidaten aus arm64 __cstring. Keine Netzwerkanalyse.
- `import-groups.json`: vollständige Imports, heuristisch nach Modulen gruppiert.
- `Contents_…/`: file, otool -L/-l, nm, swift-demangle, codesign-Anzeigen und JSON-Symbole je Binary/Architektur.
- `media-adapter-metadata/`: gleicher Metadatendecode für den Adapter.

Das Inventar rekonstruiert keine Original-Swift-Dateien, keine vollständigen Typ-Signaturen aller symbolisch mangled Felder, keine vollständigen generischen Parent-Kontexte mit indirekten Relativpointern, keine vollständige API-Aufrufreihenfolge und keine Serverimplementierung. Keine der statischen Aussagen beschreibt eine tatsächlich durchgeführte Benutzersitzung.

## Ergänzung: weitergehende Swift-Typrekonstruktion

Das separate Teilprojekt `../reconstruction/decoded-model-metadata.json` ergänzt dieses Rohinventar um eine fixupgestützte Typreferenzdekodierung. Für 372 NotchNook-Typen mit 1.237 Feld-/Enumfall-Einträgen wurden dort 1.043 Typreferenzen aufgelöst; 177 Fälle haben keine Payload, 17 bleiben offen. Dadurch ist beispielsweise `Pipeline.action` als `([Foundation.URL], CGRect) -> ()`, `allowedFileTypes` als `[__C.PasteboardType]` und `icon` als `SwiftUI.Image` genauer eingegrenzt. Diese zusätzliche Beleglage stammt aus dem separaten Rekonstruktionsdurchlauf; die hier genannten Grenzen des einfachen `extract_macho.py` bleiben dessen tatsächliche Grenzen.
