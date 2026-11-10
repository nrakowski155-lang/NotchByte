# NotchNook – Aufbau und schrittweiser Nachbau

Stand: 23.10.2026. Ziel: Bedienordnung und Funktionsprinzipien in NotchByte mit eigener Implementierung und vorhandener Figur/Farbpalette übernehmen.

## Quellen und Grenzen

Die installierte App unter `/Volumes/SSD 1TB/Applications/NotchNook.app` ist Version 1.5.5. Ihr Start und Menü wurden erneut über die native Computersteuerung geprüft. Die eigentliche Notch war dabei nicht sinnvoll erfassbar: Die Aufnahme zeigte ein leeres Fenster, und die Accessibility-Struktur enthielt keine prüfbaren Module. Diese Aufnahme ist **keine akzeptierte visuelle Audit-Evidenz**. Einstellungen, Gestenschwellen und genaue Interaktionszustände der lokalen App wurden deshalb nicht als geprüft eingestuft.

Die folgenden gesicherten Bilder sind aktuelle **offizielle Produktansichten**, im Browser aufgenommen und danach als lokale Dateien erneut geöffnet. Sie dokumentieren die sichtbare Ordnung, ersetzen aber keinen vollständigen interaktiven Test der Referenz. Die offizielle Website beschreibt inzwischen Version 1.6.12, einschließlich neuerer Aufgaben- und Timer-Module.

- [Offizielle Presseansichten](https://getnotchnook.com/press)
- [Funktionsbeschreibung](https://getnotchnook.com/)
- [Versionshinweise](https://getnotchnook.com/whats-new)
- [Frühere lokale Strukturuntersuchung](../NotchNook-Principles.md)

## Die drei Ebenen

### 1. Geschlossene Notch – unaufdringlicher Status

Kurze Statusinformationen und die laufende Wiedergabe gehören in die geschlossene Ansicht. Das Öffnen und die aktive Inhaltsauswahl sind voneinander getrennte Zustände. In NotchByte bleiben das laufende Cover, die Audiobalken und die Figur im Ruhezustand erhalten.

### 2. Nook – nebeneinander angeordnete Module

![Offizielle Nook-Gesamtansicht](01-official-overview.png)

**Beobachtung, gut erkennbar:** Links oben steht die Bereichswahl Nook/Tray; Einstellungen liegen rechts oben. Im Inhaltsbereich folgen von links nach rechts Medien, Mirror, Kalender, Notizen, Timer und Aufgaben. Dünne Trennlinien gliedern den schwarzen Container; jedes Modul hat seine eigenen Bedienelemente.

**Folgerung für NotchByte:** Die Bereichswahl bleibt an einem festen Ort. Module erhalten eigene Modelle und Views. Künftige zusätzliche Module müssen horizontal erreichbar bleiben, ohne die kompakte Medienansicht pauschal höher zu machen.

**Sichtbares Risiko / Grenze:** In den offiziellen Ausschnitten sind nicht immer alle Module vollständig sichtbar. Daraus lässt sich das tatsächliche Überlaufverhalten nicht bestimmen. Für NotchByte sind begrenzte Bildschirmbreite und klarer horizontaler Zugriff ausdrücklich zu prüfen. Tastaturbedienung, Kontrastwerte und VoiceOver-Reihenfolge der Referenz sind anhand dieser Bilder nicht abschließend bewertbar.

### 3. Ablage – eigener Arbeitsbereich

![Offizielle Tray-Ansicht](03-official-tray.png)

**Beobachtung, gut erkennbar:** Das Dateifeld enthält die abgelegten Elemente selbst, daneben liegt ein eigener AirDrop-Drop-Bereich. Die Ablage ersetzt den Nook-Inhalt anstatt ihn dauerhaft zu erweitern.

**Übernahme in NotchByte:** Die vorhandenen Dateivorschauen bleiben im warm umrandeten Feld; AirDrop bleibt separat. Das gewählte Nutzerverhalten gilt weiterhin: Ein erfolgreich herausgezogener Eintrag verschwindet, ein abgebrochener Drag oder Zurücklegen in die Ablage behält ihn. Die Originaldatei bleibt unverändert.

![Offizielle Medienansicht](02-official-media.png)

**Medienhierarchie:** Cover und Titel bilden einen Block; Wiedergabeaktionen liegen nahe am Inhalt, Zeitachse darunter. In NotchByte bleiben der kompakte Player und die reale macOS-Medienanbindung erhalten. Die offizielle aktuelle Quelle beschreibt zusätzlich eine aktive Medienquellen-Auswahl; diese ist vom bisherigen einzelnen Now-Playing-Stream zu unterscheiden.

## Reihenfolge für den Nachbau

1. **Grundordnung und Navigation** – feste Ziele Nook/Ablage, aktiven Bereich zeigen, einheitliche Menüaktionen. In dieser Änderung umgesetzt. Dateiablage zusätzlich um bewusstes Einfügen aus der Zwischenablage ergänzt.
2. **Modulrahmen** – unabhängige Modelle und Views, Reihenfolge/Sichtbarkeit, begrenzte Breite und horizontaler Zugriff.
3. **Lokale Produktivitätsmodule** – Notizen, Aufgaben und Timer mit echter Speicherung, zuverlässigem Timer-Lebenszyklus und Fokusbedienung.
4. **Systemmodule** – Kalender mit ausdrücklicher EventKit-Freigabe, Kamera-Spiegel mit ausdrücklicher Kamera-Freigabe, Kurzbefehle. Keine zusätzlichen Freigaben beim bloßen Öffnen der App.
5. **Live-Aktivitäten** – Akku/Laden, Bluetooth und Kalender; Vollbild-Regeln und Prioritäten für konkurrierende Meldungen.
6. **Medienausbau** – Quellenwahl, robuste Aktualisierung, Gesten und Tastaturzugang.
7. **Gesamtprüfung** – erster Start, verweigerte Freigaben, fehlende Dateien, mehrere Monitore, Vollbild, reduzierte Bewegung, Signatur und Neustarts.

Ein Schritt gilt erst nach funktionsfähigem Code und passender Prüfung als umgesetzt. Nicht implementierte Module werden nicht als dekorative Platzhalter in die App gestellt.

## Umgesetzter Schritt 1

![NotchByte Nook](04-notchbyte-nook.png)

![NotchByte Ablage](05-notchbyte-tray.png)

Die Auswahl bleibt links am selben Ort. Der aktive Bereich erhält eine beschriftete Kapsel, der andere ein Symbol; auf besonders schmalen Konfigurationen greift eine kompakte Variante. Pinnadel und Zahnrad bleiben rechts. Die physische Notch wird in der Mitte ausgespart. Der bestehende flache Player behält seine Höhe.

Nook und Ablage verwenden einen expliziten gemeinsamen Bereichszustand. Datei-Drops wechseln gezielt in die Ablage; Menüaktionen führen immer zum genannten Bereich. Einfügen aus der Zwischenablage liest ausschließlich bei einer ausdrücklichen Aktion und akzeptiert lokale Dateiverweise.

Release-Build und Signaturprüfung erfolgreich. Wechsel zwischen Nook/Ablage wurde in der laufenden App geprüft; Screenshots danach gespeichert und erneut geöffnet. FileShelfChecks prüft zusätzlich Datei- und Nichtdatei-Inhalte auf einer isolierten Test-Zwischenablage. Die persönliche Zwischenablage wurde für den Test nicht verändert.

### Weiterhin offen

Die Umfangsauswahl wurde inzwischen beantwortet; Umsetzung und verbleibende Schritte stehen im folgenden Abschnitt.

## Umfang bestätigt und Module umgesetzt (0.5.0)

Die Auswahl im Chat lautet „Alle Module Schritt für Schritt“. Die Schritte 2–4 sind jetzt mit eigenen nativen Modellen und Oberflächen umgesetzt:

- Horizontales Nook mit Wiedergabe, Spiegel, Kalender, Notizen, Timer, Aufgaben und Kurzbefehlen. Die Bildschirmbreite begrenzt das Fenster; Überlauf ist scrollbar. Das Modulmenü erreicht jedes Modul direkt, eine Fokusansicht zeigt es allein. Ein erneuter Klick auf Nook führt zur Gesamtansicht zurück.
- Einstellungen → Module speichert Sichtbarkeit und Reihenfolge; das letzte aktive Modul lässt sich nicht ausschalten. Der reine Medienmodus behält seine bisherige flache Höhe.
- Notizen verwenden einen nativen Rich-Text-Editor mit RTF-Speicherung, Fett/Kursiv/Unterstreichen und Undo. Eingabefokus verhindert automatisches Einklappen.
- Aufgaben werden lokal gespeichert, lassen sich favorisieren, abhaken, im Erledigt-Archiv wiederherstellen und löschen.
- Mehrere Timer mit Minutenwahl und Presets. Feste Endzeiten überstehen Ruhezustand und Neustart; Pause/Fortsetzen und Wiederholen sind getrennte Zustände. Ein abgelaufener Timer öffnet sein Modul und spielt einen kurzen lokalen Hinweiston. Kein Ton bei bloßer Wiederherstellung bereits abgelaufener Timer beim Start.
- Kalender liest nach ausdrücklicher EventKit-Freigabe echte Termine. Tagesnavigation und direkte Meeting-Links für Google Meet, Zoom, Teams und Webex. HTTPS und geprüfte Hostnamen begrenzen automatisch erkannte Meeting-Links.
- Kamera-Spiegel über AVFoundation mit explizitem Start, gespiegeltem Livebild und Abschalten beim Verlassen der Ansicht. Kamera-Entitlement und deutsche Verwendungserklärung sind vorhanden. Keine Bildspeicherung.
- Kurzbefehle werden über die macOS-CLI mit IDs aufgelistet und ausschließlich durch Anklicken gestartet. Kein Shell-String aus einem Kurzbefehl-Namen.

Neue Modulprüfungen decken Reihenfolge, Wiederherstellung, letzte aktive Auswahl, Aufgabenarchiv, Notizdaten, mehrere Timer, Pausieren/Fortsetzen, Neustart und Meeting-Hosts ab. Bestehende Ablage- und Interaktionsprüfungen bleiben erfolgreich. Universeller Release-Build und Signaturprüfung erfolgreich.

Kalenderdaten und Kamerabild können erst nach der jeweiligen persönlichen macOS-Freigabe live geprüft werden. Diese Freigaben wurden beim Entwicklertest nicht stellvertretend erteilt. Kurzbefehle wurden aufgelistet, persönliche Automationen nicht ausgeführt.

Die weiteren Roadmap-Punkte 5–7 bleiben eigene Ausbauschritte: insbesondere Live-Aktivitäten, mehrere gleichzeitig auswählbare Medienquellen und die vollständige Geräte-/Vollbild-Testmatrix. Der Nachbau beansprucht keine vollständige Funktionsgleichheit mit NotchNook.

### Praxistest des neuen Modulstands

![Nook mit echten Modulen](06-notchbyte-modules.png)

![Timer in Fokusansicht](07-notchbyte-timer.png)

![Moduleinstellungen](08-notchbyte-module-settings.png)

In der laufenden Version geprüft: Fokuswahl und Rückkehr über Nook, horizontaler Zugriff bis zu Aufgaben/Kurzbefehlen, Aufgaben anlegen/erledigen/archivieren, Notiz eingeben und nach Neustart laden, Fett/Kursiv/Unterstreichen, Timer starten/pausieren/entfernen sowie Modul aus-/einblenden und umsortieren. Ein beim Test entdeckter Editor-Rückkopplungsfehler wurde vor der Übergabe korrigiert und erneut geprüft. Temporäre Testaufgabe, Testnotiz und Testtimer wurden entfernt; ursprüngliche Modulreihenfolge und Sichtbarkeit wiederhergestellt.
