# NotchByte Rebuilt

Eigenständiger funktionaler Nachbau als **macOS-Xcode-Projekt**, basierend auf dem vorhandenen NotchByte-Quellprojekt und den Reverse-Engineering-Ergebnissen zu NotchNook 1.5.5. Das ursprüngliche Projekt bleibt unverändert. Zum Bauen wird die untersuchte NotchNook.app nicht benötigt.

Aktuell: **Version 1.1** mit ruhigerer Oberfläche und überarbeiteter Fensteranimation. Änderungen und Prüfung: [POLISH-1.1.md](Builds/POLISH-1.1.md).

## In Xcode starten

1. `NotchByte.xcodeproj` öffnen.
2. Scheme **NotchByte**, Ziel **My Mac** auswählen.
3. Mit **⌘R** starten. Beim ersten Start öffnet sich eine Übersicht; danach liegt die App in der Menüleiste und am oberen Bildschirmrand.

Voraussetzung: macOS 14.6+, aktuelles Xcode mit Swift 6. Getestet mit Xcode 27.2. Lokales Ad-hoc-Signing ist vorkonfiguriert; für Distribution ein eigenes Team unter Signing & Capabilities wählen. Keine Paketdownloads: der MediaRemoteAdapter wird aus `Vendor/` gebaut.

```sh
xcodebuild -project NotchByte.xcodeproj -scheme NotchByte \
  -configuration Release -derivedDataPath build/DerivedData build
python3 Scripts/run-checks.py
```

Die gebaute App liegt unter `build/DerivedData/Build/Products/Release/NotchByte.app`. Eine bequem benannte Kopie wird unter `Builds/NotchByte Rebuilt.app` mitgeliefert. Die Startargumente `--preview`, `--settings` und `--open-nook` öffnen gezielt die jeweiligen Ansichten.

## Bedienung und Funktionen

| Bereich | Implementierung |
|---|---|
| Notch | Schwarzes AppKit-Panel; Hardware-Safe-Area; Hover, Klick, Header-Gesten, Pin, Ausblenden und konfigurierbarer globaler Shortcut |
| Displays | Ein oder alle Displays; eigene Fenster-/Öffnungszustände mit gemeinsamen Diensten und Daten |
| Nook | Horizontal sortierbare und einzeln aktivierbare Widgets; kompakte Modulansicht |
| Medien | Echtes macOS Now Playing einschließlich unterstützter Browserquellen; Cover, Quelle, Transport und Seek |
| Live Activities | Wiedergabe, bevorstehende Termine, Dateien; kurzzeitige Hinweise bei Änderungen von Akku/Bluetooth |
| Verstecken / HUD | Optional nach zehn Sekunden wieder einblenden; Lautstärkeanzeige über öffentliches CoreAudio, einsekündige Deadline |
| Ablage | Finder-Dateien hinein-/herausziehen, Zwischenablage, Duplikatfilter, Bookmarks, Sortieren, Öffnen, Finder, echtes Umbenennen, Schnellvorschau, AirDrop |
| Notizen | Vier unabhängige Slots mit rekonstruierten Symbolen; Rich Text; Code-Modus mit nativer Syntaxfärbung, Sprachauswahl und Export |
| Kalender | EventKit-Freigabe, Tagesauswahl, Termine und geprüfte HTTPS-Meeting-Links für Meet/Zoom/Teams/Webex |
| Spiegel | AVFoundation-Livevorschau, Spiegelung und Capture-Lebenszyklus; Freigabe erst beim Start |
| Kurzbefehle | Lokale Kurzbefehle/Favoriten; Start über `/usr/bin/shortcuts` mit Argumentliste |
| Extras | Aufgaben, persistente Timer, lokale Akku-/Netzwerk-/Bluetooth-Übersicht, Autostart und Einstellungen |

**⌃⌥N** öffnet oder schließt die Notch. Bei belegter Kombination unter Steuerung eine andere aufnehmen. Header-Swipes steuern Öffnen/Schließen beziehungsweise Titelwechsel; innerhalb der Widgets bleibt natives Scrollen erhalten. Dateien: Return öffnet, Leertaste zeigt Schnellvorschau, ⌘R zeigt den Finder, Entf entfernt den Verweis. Rechtsklick bietet weitere Aktionen.

Notizen und Einstellungen liegen lokal in der eigenen Domain `com.notchbyte.rebuilt`. Die Dateiablage wird beim normalen Beenden standardmäßig geleert, außer die Persistenzoption ist aktiv. Originale werden dabei nicht gelöscht. **Umbenennen** benennt ausdrücklich die echte Datei um.

## Herkunft und Unterschiede zum Original

Die rekonstruierten Zustandsnamen, Vier-Notiz-Symbole, der eingebaute AirDrop-Pfad, die Defaultreihenfolge Medien/Kurzbefehle/Spiegel und die 10-s-/1-s-Deadlines fließen in den Nachbau ein. Fenstergeometrie, Abmessungen, Aktivitätspriorität und zusätzliche Widgets sind eigene Implementierungen.

Dies ist **kein wiederhergestellter Originalquellcode und keine vollständige 1:1-Kopie**:

- Der Lautstärkeindikator ergänzt den macOS-HUD; Systemprozesse werden nicht angehalten. Automatische systemweite Helligkeitsanzeige ist nicht implementiert.
- Originale Lizenzprüfung, Setapp-Anbindung, Abrechnung und Sparkle-Updatefeed werden nicht übernommen.
- Ein Import beliebiger `.nookpipeline`-Pakete ist nicht implementiert. Der bestätigte eingebaute AirDrop-Aktionspfad ist vorhanden.
- Die Medienanbindung nutzt private Apple-MediaRemote-APIs über den quelloffenen Adapter. macOS-Updates können sie verändern; sämtliche Drittplayer sind nicht garantiert.
- Die Codefärbung ist ein eigener leichter nativer Highlighter, kein eingebettetes highlight.js.

Die ausführlichen Analyseberichte liegen separat unter `/Users/nathanaelrakowski/Documents/ChatGPT/NotchByte/reverse-engineering/`. Keine proprietären NotchNook-Binaries oder Bilder wurden kopiert. Die vorhandenen NotchByte-Quellen dienen als Grundlage. Adapterlizenz und Herkunft: `Vendor/MediaRemoteAdapter/LICENSE` und `UPSTREAM.md`.

## Prüfungen

`Scripts/run-checks.py` baut acht isolierte Prüfprogramme: Overlay-Deadlines und vier Modi, unabhängige Notizpersistenz, Einstellungenmigration, Gesten/Feder, Datei-Bookmarks/Umbenennung/Kollisionen/Originalschutz/Drop, Now-Playing-Parsing, Display-Auswahl, Kamera-Ownership, Audioanalyse und Modul-/Aufgaben-/Timer-/Meeting-Logik.

Zusätzlich wurden die laufende Notch, Nook/Ablage, Einstellungen und der Vier-Slot-Editor visuell geprüft. Kamera-/Kalenderfreigaben, tatsächliches AirDrop-Senden und fremde Kurzbefehle wurden beim Test nicht ausgelöst. Physische Multimonitor-Nutzung und jede mögliche Medienquelle sind nicht vollständig getestet.
