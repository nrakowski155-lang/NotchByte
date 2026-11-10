# NotchByte Rebuilt

Eigenständige native macOS-App aus SwiftUI/AppKit auf Basis der vorhandenen NotchByte-Quellen. Auftrag: die statisch untersuchte NotchNook-App als Xcode-Projekt funktional nachbauen. Separate Kopie; das vorhandene Projekt bleibt unverändert.

Die aktuelle Vorgabe ersetzt die frühere Maskottchen-/Aprikosen-Gestaltung: schwarze Notch-Fläche, weiße Systemtypografie, kompakte horizontale Widgets und Nook/Ablage. Deutschsprachig, ohne Konto oder Backend. Keine NotchNook-Binaries, proprietären Bilder, Lizenzschlüssel oder Update-Endpunkte werden übernommen.

Kernumfang: Multi-Display-Panels, Hover/Gesten/Pin/Shortcut, echte Mediensteuerung über den quelloffenen MediaRemoteAdapter, Kalender, Spiegel, vier persistente Rich-Text-/Code-Notizen, Kurzbefehle, temporäre Dateireferenzen, Finder-Umbenennung, Schnellvorschau und AirDrop. Extras aus der Grundlage: Aufgaben, Timer und Systeminformationen.

Closed/Nook/Tray/Dragging sind getrennte Modi; Verstecken und Sperren weitere Dimensionen. Automatisches Wiedereinblenden nach zehn Sekunden, Lautstärkeindikator nach einer Sekunde. Live Activities für Wiedergabe, Termine, Ablage und kurzzeitige Akku-/Bluetooth-Hinweise. Die Prioritätsregeln sind eigene Entscheidungen.

Kamera, Kalender und Bluetooth benötigen bewusste Freigabe. Audiomessung startet nur nach Opt-in beziehungsweise mit bestehender Freigabe. Keine gespeicherten Aufnahmen, keine Telemetrie. Entfernen aus der Ablage löscht keine Originale. Explizites Umbenennen verändert die tatsächliche Datei.

Mode: Operate. Die rekonstruierte Utility-Oberfläche ist die konkrete visuelle Vorgabe. Unterschiede und geprüfter Umfang stehen in README.md.
