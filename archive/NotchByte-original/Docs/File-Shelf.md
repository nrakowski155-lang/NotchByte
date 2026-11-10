# Dateiablage und AirDrop

- Das Ablagesymbol links oben wechselt zwischen Player und Dateiablage.
- Beim Ziehen lokaler Dateien zur Notch öffnet die Ablage automatisch, auch bei deaktiviertem normalem Hover-Öffnen.
- Zwei Drop-Zonen unterscheiden zwischen Zwischenlagern und direkter AirDrop-Freigabe.
- Die Ablage speichert lokale Bookmark-Verweise in den App-Einstellungen und behält Reihenfolge und Originaldateien bei. Gleiche Dateien und symbolische Verweise werden zusammengeführt.
- Einzelklick öffnet eine Datei. Das Kontextmenü bietet Öffnen, Im Finder zeigen, AirDrop und Aus Ablage entfernen. Plus öffnet einen Dateidialog; Leeren entfernt ausschließlich Verweise.
- Die Dateivorschauen werden asynchron über Quick Look erzeugt und direkt im orange umrandeten Ablagefeld dargestellt.
- Native NSDraggingSource-Dateikacheln bieten Kopieren für interne Drops und für Finder/andere Apps an. Nach einem erfolgreich angenommenen Drag wird der Ablageverweis entfernt; Abbrechen oder ein Drop zurück in die Dateiablage behält ihn bei. NSSharingService.sendViaAirDrop öffnet die macOS-Empfängerauswahl; das bloße Ablegen versendet noch keine Datei.
- Fehlende Originale bleiben sichtbar und können aus der Ablage entfernt werden.

## Verifikation

Release-Build und Signaturprüfung erfolgreich. Tests/FileShelfChecks.swift prüft Persistenz, Reihenfolge, Duplikate, Symbolverweise, unveränderte Originale, mehrere ItemProvider sowie fehlende und ungültige Dateien. Auf dem Mac wurden Ablage über den Dateidialog, Wiederherstellung nach Neustart, native Dateiaktionen und AirDrop-Auswahl geprüft. Während der UI-Prüfung bestätigten die App-Ereignisse sowohl einen externen Drop in die Ablage als auch einen nativen Dateidrag aus der Ablage mit anschließendem AirDrop-Drop.

API-Referenzen: [AirDrop-Sharing-Service](https://developer.apple.com/documentation/appkit/nssharingservice/name/sendviaairdrop), [SwiftUI-Dateidrops](https://developer.apple.com/documentation/swiftui/view/ondrop(of:delegate:)).

Die integrierten Vorschauen und das Entfernen nach erfolgreichem Herausziehen wurden zusätzlich mit einer separaten JPEG-Testdatei in der laufenden App geprüft: Der Zähler sank von 2 auf 1, die Originaldatei blieb vorhanden. Regressionstests decken außerdem Abbrechen und Zurücklegen ins Ablagefeld ab.
