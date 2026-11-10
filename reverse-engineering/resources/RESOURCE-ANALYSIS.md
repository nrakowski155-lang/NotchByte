# NotchNook 1.5.5 (41): Ressourcen- und Konfigurationsanalyse

Analysiert: ausschließlich `/Users/nathanaelrakowski/Downloads/NotchNook.app`, statisches Lesen am 2026-11-01. Die App, Perl-Dateien und JavaScript-Dateien wurden nicht ausgeführt. Aussagen über sichtbare Funktion sind aus Ressourcen abgeleitet, soweit kein ausführbarer Quellcode als Beleg genannt wird. Dateien im untersuchten Bundle wurden als Daten behandelt.

## Nachweis und Reproduzierbarkeit

`inventory.json` enthält alle 198 regulären Dateien unter `Contents/Resources`, ihre Größe und SHA-256. Gesamtgröße: 32.808.844 Bytes. Die Struktur umfasst 90 CSS-Dateien, 75 `.strings`, 10 Bundle-Plists, 6 Privacy-Manifeste, 6 dotLottie-Dateien, 4 GIFs, 2 MP4s sowie je ein ICNS, CAR, JavaScript, Perl-Skript und PEM.

`parsed-plists.json` enthält sämtliche geparsten Plists, Privacy-Manifeste und Sprachdateien mit ursprünglichen relativen Pfaden. `app-info.json` enthält zusätzlich die Haupt-Info.plist samt Hash. Deren SHA-256 ist `9b5b0cd56b5249f913e22d638571aef280f6a62c806b7ca94994b7607868a9a2`.

## App-Konfiguration

Die Haupt-Plist deklariert Bundle-ID `lo.cafe.NotchNook`, Version 1.5.5, Build 41, Mindestversion macOS 14.6 und `LSUIElement=true`. Letzteres ist die Deklaration einer Agent-App ohne normalen Dock-Auftritt; hier wurde das Verhalten nicht beobachtet. Build-Metadaten nennen Xcode 16.4 / macOS SDK 15.5.

Sparkle-Konfiguration: automatische Prüfungen aktiviert, Prüfintervall 86400 Sekunden und Feed `https://lo.cafe/notchnook-files/appcast.xml`. Der Ed25519-Schlüssel ist in der Plist als `SUPublicEDKey` enthalten. Es wurde kein Update-Feed abgerufen.

Zugriffserklärungen sind für Apple Events, Apple Music, Bluetooth, Kalender (Vollzugriff und Schreiben), Kamera und Mikrofon vorhanden. Das belegt nur vorgesehene Zugriffsbereiche, keine tatsächlich gewährten Rechte oder Zugriffe. Die Apple-Events-Erklärung nennt Accessibility und Keyboard-Events; eine UsageDescription allein ist keine technische Beschreibung des Permission-Checks.

Zwei eigene Datentypen sind deklariert:

| UTI | Konformität | Bedeutung |
|---|---|---|
| `lo.cafe.NotchNook.pipeline-installer` | `public.zip-archive`, `public.data`, `public.content` | Dateiendung `.nookpipeline`; Editor-Dokumentrolle; Installer-Paket |
| `lo.cafe.NotchNook.resources-file` | `public.folder`, `public.package` | Ressourcenpaket; keine Dateiendung in der Plist |

Dies ist ein sicherer Beleg des registrierten Dateityps. Inhalt und Validierung eines Pipeline-Manifests lassen sich aus Ressourcen allein nicht rekonstruieren. Im Ressourcenbaum liegt kein `.nookpipeline`-Beispiel und kein zugehöriges Schema.

## Rekonstruierte Funktionsoberfläche aus Sprachschlüsseln

31 direkt in `Contents/Resources/<locale>.lproj` liegende Haupt-Sprachdateien enthalten jeweils identische 208 Schlüssel. `localizations.json` enthält diese 31 Dateien; `localization-coverage.json` vergleicht sie. Weitere 44 Sprachdateien befinden sich im Settings-Ressourcenbundle und sind separat in `all-localization-files.json` mit Pfad erfasst. Insgesamt 75 Sprachdateien im Ressourcenbaum. Hauptsprachen: af, ar, ca, cs, da, de, el, es, fi, fr, he, hi, hu, it, ja, ko, nb, nl, pl, pt-BR, pt-PT, ro, ru, sk, sr, sv, tr, uk, vi, zh-Hans, zh-Hant.

Die 208 englischen Schlüssel selbst bilden eine textuelle UI-Spezifikation. Beispielhafte Gruppen:

| Bereich | Konkrete belegte Texte / Parameter |
|---|---|
| Nook und Layout | Enable nook; Notch width fine tune; Padding around widgets; Show dividers between widgets; Width (in cells); Gesamt-/verbleibende Zellen |
| Gesten und Öffnen | horizontaler Swipe für Tracks; vertikaler Swipe öffnet/schließt/versteckt; Hover-Öffnen; Mediengesten invertieren; Maus-Verlassen verhindert Schließen |
| Live Activities | aktivieren; interaktive Aktivitäten; Quick Peek; Songwechsel; automatisches Wiedererscheinen nach Wegwischen; Timeout in Sekunden |
| Widgets | Media Player; Calendar Widget; Mirror; Notes; To-dos; Quick Apps; Shortcuts |
| Shortcuts | Auswahl in Einstellungen; Spaltenzahl; jede Spalte enthält zwei Reihen / Kurzbefehle |
| Kalender | Tage davor/danach; vergangene heutige Events; Anzeige während Event; Minuten Vorlauf; verstrichene Zeit |
| Medien | Album-Eckradius; farbiger Spektrograph; Albumfarben; globale Mediensteuerung; unbekannter Titel/Künstler/Album als Fallback |
| Notizen | Code-Modus mit Syntaxhervorhebung und Markdown; Schreibeffekte; Meldung The note flew away |
| Spiegel | Kamera-/Quellenauswahl; Mirror video; Mirror video when available; keine Geräte verfügbar |
| Tray | Dateiablage; Drop Area; Entfernen; Umbenennen; via AirDrop senden |
| Pipelines | Customize pipelines; Drag-and-drop; Text kündigt Bildkompression, zip/unzip und mehr an |
| Bedienung | Haptik deaktivieren; Lock Button; Lock while typing; capsules statt rounded rectangles |
| System | Launch at login; Helligkeit-/Lautstärke-HUD ersetzen; automatischer Update-Check/-Download; Settings zurücksetzen |
| Lizenz | Trial; Start %lldh Trial; Register/Unregister; License Key/Type; Billing; Trial abgelaufen |

Achtung: Vorhandene Texte beweisen weder, dass jedes Feature in diesem Build erreichbar ist, noch dass Texte wie „Coming soon“ den aktuellen Implementierungsstand korrekt wiedergeben. Die effektive Zahl von Punkten pro Widget-Zelle steht nur als `%lld`-Platzhalter im Text; der konkrete Wert bleibt offen.

Sprachabdeckung ist teilweise nur nominell: Afrikaans, Slowakisch und Serbisch enthalten 208/208 Werte identisch zum englischen Schlüssel. Deutsch hat 47 unveränderte Werte; Namen, Formatstrings und Satzzeichen zählen mit, weshalb dies keine reine Übersetzungsfehlerquote ist. Deutsche Texte enthalten auch unveränderte englische Hilfesätze.

## Ausgelieferter MediaRemoteAdapter-Quellcode

Original: `Contents/Resources/MediaRemoteAdapter_MediaRemoteAdapter.bundle/Contents/Resources/run.pl`. Bytegleiche Kopie: `mediaremote-run.pl`. SHA-256: `8184ba95ae79e8e0dc26d14ee803c2cf03d87f767649db383ad4c0cc8b2d164b`.

Dies ist tatsächlich ausgelieferter Perl-Quellcode, keine Dekompilation. Header: Copyright 2025 Jonas van den Berg, BSD 3-Clause. Statisch direkt beobachteter Ablauf:

1. Strict/Warnungen, Getopt::Long und DynaLoader laden, STDOUT-Autoflush aktivieren.
2. Optional `--id <bundle-id>` parsen und in `MEDIAREMOTEADAPTER_bundle_identifier` schreiben.
3. Zwei Positionsargumente verlangen: Pfad einer dynamischen Bibliothek und Befehl. Existenz der Bibliothek prüfen.
4. Bibliothek mit `DynaLoader::dl_load_file` laden. Für jede Funktion erst `_name`, dann `name` suchen und mit `dl_install_xsub` in den Perl-Namensraum installieren.
5. `bootstrap()` aufrufen und den gewählten Befehl ausführen.
6. Einmalbefehle erhalten am Ende `select(..., 0.01)`; der Quellkommentar nennt fälschlich 100 ms, der Literalwert entspricht 10 ms.

| CLI-Befehl | Aufgerufener exportierter Name | Zusätzliches Argument |
|---|---|---|
| `loop` | `loop` | keines; Streaming/Loop aus dem Namen allein nicht weiter charakterisiert |
| `play` | `play` | keines |
| `pause` | `pause_command` | keines |
| `toggle_play_pause` | `toggle_play_pause` | keines |
| `next_track` | `next_track` | keines |
| `previous_track` | `previous_track` | keines |
| `stop` | `stop_command` | keines |
| `set_time` | `set_time_from_env` | folgendes CLI-Argument muss definiert sein; wird als `MEDIAREMOTE_SET_TIME` gesetzt |

Der Wrapper validiert den Zeitwert nicht numerisch. Er lädt und installiert alle neun Symbole bereits vor dem gewählten Aufruf. Ein unbekannter Befehl führt zu `die`. Verhalten und Ausgabeformat der nativen Implementierung bleiben Aufgabe der dylib-Analyse. Das Skript ist kein genereller App-Startpfad.

## Syntaxhervorhebung und Ressourcenbundles

`Highlightr_Highlightr.bundle/Contents/Resources/highlight.min.js` hat den eigenen Header `highlight.js v9.13.1 | BSD3 License`, Größe 682.543 Bytes, SHA-256 `ac38e7a50f4726ff844e106878a425de0d15f68984bb8f2e23a9e31192ab0e75`. Daneben liegen 90 `.min.css`-Themes, darunter xcode, xcode-dark, vs, vs2015, github, github-gist, a11y-light/a11y-dark und zahlreiche Atelier-Themes. Zusammen mit „Code mode“ und Markdown-Texten stützt das eine Syntaxhervorhebung im Notizenbereich; die tatsächliche Aufrufkette ist hier nicht geprüft.

Weitere Ressourcenbundles: Defaults, Settings, RichTextKit, MediaRemoteAdapter und sechs swift-crypto/BoringSSL-Komponenten. Die Bundle-Namen belegen Ressourcenzuordnung; Paketversionen sind dort nicht enthalten. Defaults deklariert UserDefaults-Zugriff mit Grund `C56D.1`. Die fünf swift-crypto-Privacy-Manifeste erklären kein Tracking, keine gesammelten Datentypen und keine Required-Reason-API-Typen. Diese Erklärungen sind keine Messung des Gesamtverhaltens der Haupt-App.

`setappPublicKey.pem` ist als separater öffentlicher Schlüssel ausgeliefert. Weder Verwendung noch Lizenzprüfung wurden aus diesem Ressourcenvorkommen abgeleitet.

## Asset-Katalog und Medien

`Assets.car`: 29.093.840 Bytes; SHA-256 `2afce37f9e7d33a98618dbe080485a9c7e77958123ed8fa03a368cf286e39cdf`. `/usr/bin/assetutil --info` lieferte 75 Einträge inklusive Header: 40 Images, 11 Vectors, 10 Icon Images, 8 Colors, 4 PackedImages und 1 MultiSized Image. Rohdaten: `assets-info.json`; eindeutige Namen: `asset-names.json` (33 inklusive technischer Atlasnamen). Keine Pixel wurden extrahiert.

Benannte Asset-Gruppen: AppIcon, interner AppIcon mit/ohne Padding, lo.cafe-Logovarianten, Autoren-Signatur, Setapp-/Discord-/Winston-/loRain-Logos, bluetooth, youtubeLogo, meet, teams, webex, zoom sowie Layout-Dekorationen. Meeting-Logos stützen eine vorgesehene Kalender-/Meeting-Integration; die Erkennung der URLs ist durch Assets nicht bewiesen.

Farbwerte sind P3-Komponenten, nicht ohne Umrechnung als sRGB-Hex zu behandeln:

| Name | P3 RGBA |
|---|---|
| fineTuningBG | 0.090196, 0.058824, 0.101961, 1 |
| lightYellow | 0.996078, 1, 0.760784, 1 |
| nonShockingWhite | 0.996078, 0.996078, 0.996078, 1 |
| noteBG | 0.098039, 0.098039, 0.105882, 1 |
| secondaryPanel Standard | 0.933333, 0.933333, 0.933333, 1 |
| secondaryPanel DarkAqua | 0.172549, 0.172549, 0.180392, 1 |
| selected | 0.125490, 0.125490, 0.133333, 1 |
| weekendPink | 0.925490, 0.643137, 0.611765, 1 |

Sechs `.lottie`-Dateien sind ZIP-Container mit `manifest.json` und einer Animations-JSON; vollständige Member-Hashes und Metadaten in `lottie-inventory.json`:

| Datei | Animationsname | Größe | fps | Frames | berechnete Dauer |
|---|---|---|---|---|---|
| click | wired-outline-1315-computer-mouse | 430×430 | 60 | 153 | 2,55 s |
| drag | wired-outline-1444-swipe-left-right | 430×430 | 60 | 241 | 4,017 s |
| hello | hello | 500×500 | 120 | 720 | 6 s |
| lock | system-solid-90-lock-closed | 500×500 | 60 | 30 | 0,5 s |
| tray | 197-download-1-outline | 430×430 | 60 | 90 | 1,5 s |
| update | system-solid-81-download-save | 500×500 | 60 | 60 | 1 s |

Dauer ist aus `(op-ip)/fr` abgeleitet, nicht gemessene Laufzeit. Das hello-Manifest nennt bounce, loop=false, autoplay=false; tatsächliche App-Parameter können es überschreiben.

Separate Medien: `media.mp4` (1.278.528 Bytes), `airdrop.mp4` (292.179 Bytes), `gunter.gif`, `michael.gif`, `lisa.gif`, `snoopy.gif`. Inhalte und konkrete Zuordnung wurden nicht visuell verifiziert.

## Offene Fragen / Abdeckung

Vollständig innerhalb dieses Scopes: Dateiinventar und Hashes des Ressourcenbaums; Dekodierung aller 75 Sprachdateien und Plists/Privacy-Manifeste; Assets-Metadaten; dotLottie-Memberinventar; statische Semantik des einzelnen Perl-Wrappers.

Teilweise beantwortet: UI-Funktionsumfang ist aus Texten und Asset-Namen rekonstruierbar, ohne Ausführung oder Codepfade zu bestätigen. Das Highlightr-Paket ist identifiziert, seine konkrete Integration bleibt offen.

Offen: Pipeline-Schema/Parser und Ausführung; tatsächliche Defaults-Keys/Standardwerte/Speicherorte; dynamische Bibliotheksimplementierung; Lizenzvalidierung; Verhalten von Berechtigungsdialogen; Layout und Interaktion zur Laufzeit; Netzwerkaufrufe. Es wurde keine lokale Nutzerkonfiguration außerhalb des ausdrücklich genannten App-Bundles gelesen.
