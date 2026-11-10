# NotchByte 0.9 — Flacherer, ruhigerer Arbeitsbereich

Stand: 25. Oktober 2026. Die Nutzervorgabe verlangt eine flachere, reduzierte, aufgeräumte und professionelle Oberfläche. Die horizontale Modulreihe und Bildschirmwahl bleiben erhalten. Die nachfolgenden 0.8-/0.7-/0.6-Protokolle beschreiben ihre damaligen Stände und werden nicht als neue 0.9-Nachprüfung ausgegeben. Das nicht verfügbare Impeccable-Kontextprogramm wurde nicht erneut gestartet.

## Aktuelle kompakte Geometrie

Die Übersichts-Basishöhe sinkt von 320 auf 220 pt; die reale obere sichere Höhe bleibt zusätzlich frei. Die Werkzeugleiste wird 28 statt 32 pt hoch, oberer Inhaltsabstand 4 statt 6 pt und der untere Griff 12 statt 16 pt. Bei geöffnetem Panel sind Byte/Cover und Audioflügel des Ankers visuell und für Accessibility ausgeblendet; der Hardwarebereich bleibt reserviert. Die Nook-Identität bleibt im eigentlichen Navigationsbereich sichtbar.

Spaltenbreiten: Medien/Notizen/Aufgaben 260 pt, Spiegel 200 pt, Kalender 270 pt, Timer 230 pt, übrige Module 240 pt, Inline-Ablage 320 pt. Zwischen Spalten bleiben 16 pt; Überschrift/Inhalt verwendet 8 statt 12 pt. Vertikale Trennlinien bleiben 0,5 pt, mit 8 statt 12 % Weiß. Die Inhaltsregion einer Übersichtsspalte ist mindestens 124 pt und ansonsten Panelhöhe minus sichere obere Höhe minus 96 pt. Titel, Symbole und Körpertext behalten ihre Größen. Bei entsprechender gespeicherter Reihenfolge passen Medien, ausgeschalteter Spiegel und Kalender in den 860-pt-Ausschnitt; die Nutzerreihenfolge wird nicht dafür umsortiert.

Ausgeschaltete Inline-Kamera zeigt Status und Einschaltaktion ohne leere große graue Vorschau. Nur bei laufender Kamera erscheint die kompakte 16:9-Vorschau (maximal 148 pt breit). UUID-Nutzungsrechte und explizite Freigabeaktionen bleiben erhalten. Die Inline-Ablage verwendet 90-pt-Zonen, 32-pt-Vorschauen und einzeilige Namen; ihre separate Detailansicht behält 164-pt-Zonen. Übersicht-Cover bleiben 40 pt; die Option „größeres Cover“ wirkt in der kompakten Medien-Einzelansicht mit 56 pt.

Basishöhen der Einzelansichten: Medien/Ablage 252 pt, Notizen/Spiegel/Timer 280 pt, übrige Module 220 pt, jeweils plus sichere obere Höhe und bestehende Zusatzhöhe 0–100 pt. Vorhandene Präferenzen bleiben erhalten. Haupt-/Alle-Display-Auswahl, sichere Bildschirmbegrenzung, horizontales Scrollen, Menü-/Dragaktionen und Daten-/Freigabegrenzen bleiben dieselben Verträge.

## 0.9: Aktueller Prüfstand

Finaler universeller Release-Build **0.9.0 / Build 8** (arm64 und x86_64) erfolgreich, nach `build/NotchByte.app` bereitgestellt und streng mit `codesign` geprüft. Wegen getrenntem externem SSD-Buildcache wurde lokal `/tmp/NotchByte-Compact` verwendet. Für diese reversible Geometrie-Verfeinerung wurden keine zusätzlichen Modelltests erfunden oder bestehende historische Testläufe als neu ausgeführt ausgegeben.

Die native Prüfung und frische Nachprüfung bestätigen im begrenzten Umfang:

- [before.png](../.impeccable/review/0.9/before.png) ist die frisch aufgenommene 0.8-Ausgangsansicht bei 860 × 348 pt; [compact-overview.png](../.impeccable/review/0.9/compact-overview.png) zeigt den finalen 860 × 248-pt-Stand am linken Reihenanfang. Das sind 100 pt beziehungsweise rund 28,7 % weniger Gesamthöhe. Basis-Inhalt 320 → 220 pt entspricht 31,25 %; der obere 28-pt-Bereich bleibt unverändert.
- [compact-560.png](../.impeccable/review/0.9/compact-560.png) wurde mit korrigiertem nativen Scrollwert 0 aufgenommen und betrachtet. Einzelne Module bleiben horizontal erreichbar. [compact-notes-timers.png](../.impeccable/review/0.9/compact-notes-timers.png) dokumentiert die gebundenen Editor-/Timerbereiche; die Kamerasicht ist ausgeschaltet und zeigt nur ihren Status mit Aktion.
- Reale pausierte Spotify-Metadaten mit Cover, Titel, Quelle und Zeitangaben (8 s / 2:23) waren in Übersicht und [compact-media-focus.png](../.impeccable/review/0.9/compact-media-focus.png) sichtbar. Zeitachse und Vorher/Play/Nächster-Aktionen blieben erreichbar im dargestellten Zustand. Kein Play/Pause ausgelöst, keine Audiomessung aktiviert; daraus folgt keine neue Medien-Transportprüfung.
- [compact-files.png](../.impeccable/review/0.9/compact-files.png) zeigt die finale leere kompakte Ablage. [compact-files-populated.png](../.impeccable/review/0.9/compact-files-populated.png) zeigt eine eigene temporäre Dateireferenz mit 32-pt-Vorschau, einem Namen und passender Fußzeile. Diese Aufnahme entstand vor einer reinen Kalenderbreiten-Anpassung; die Ablagegeometrie ist unverändert. Hinzufügen und Entfernen über das native Kontextmenü gelangen; keine Testreferenz blieb zurück und Originale blieben unberührt. Ein Backspace-Entfernungsversuch funktionierte nicht und wird ausdrücklich nicht als Tastaturerfolg gewertet.

Das [0.9-Review](../.impeccable/review/0.9/verdict.md) lautet **SHIP für die begrenzte kompakte Verfeinerung**, ohne materiellen Befund im geänderten Umfang. Die Nachprüfung stützt sich auf Source und die geöffneten Bilder; sie führte selbst keine Live-App-Aktionen aus. Statische Aufnahmen zertifizieren weder Bewegungsqualität noch vollständige Accessibility oder Systemintegration.

Die Breite wurde auf die vorherigen 860 pt zurückgestellt und die App über X eingeklappt sowie ohne Fixierung hinterlassen. Zusatzhöhe blieb 0, sonstige Einstellungen und Nutzerdaten blieben unverändert. Keine neuen Freigaben, keine aktive Kameraprüfung oder persönlichen Shortcuts. Offen bleiben globale Shortcut-Zustellung, physische Wiederverbindung, Vollbild-/vollständige Tastatur-/VoiceOver-Matrix sowie neue Drag-&-Drop- und freigegebene Kamera-/Kalender-/Bluetooth-/Mitteilungswege. Keine Award- oder Konformitätszertifizierung wird behauptet.

---

# Historische Prüfung: NotchByte 0.8 — Horizontale Module und Bildschirmwahl

Stand: 24. Oktober 2026. Die ausdrückliche Nutzervorgabe ersetzt die vertikale Übersicht durch ausschließlich nebeneinander angeordnete Module und ergänzt die Wahl eines oder aller Bildschirme. Frühere 0.7-/0.6-Prüfungen bleiben nachfolgend als historische Evidenz erhalten. Kein erneuter Start des zuvor nicht ausführbaren Impeccable-Kontextprogramms.

## Aktueller Oberflächenvertrag

Eine horizontale ScrollView enthält genau einen HStack. Aktivierte Module folgen ihrer gespeicherten Reihenfolge; es gibt keinen Umbruch in eine zweite Modulreihe. Die Spalten tragen eigene Inhalte und gegebenenfalls eigene vertikale Scrollbereiche. Medien, Notizen und Spiegel sind 280 pt breit, übrige Module 250 pt. Die optionale Datei-/AirDrop-Spalte folgt am Ende (340 pt). Spaltenabstand 16 pt, vertikale Trennlinien 0,5 pt bei 12 % Weiß. Modultitel öffnen weiterhin eine kompakte Einzelansicht; Ziehgriffe, Kontextaktionen und die Einstellungen erlauben Anordnen. Der frühere vertikale Schalter entfällt; sein Preference-Feld wird nur zur Rückwärtskompatibilität gelesen.

Die Modulreihe ist standardmäßig 860 pt breit, einstellbar 560–1440 pt und begrenzt auf Bildschirmbreite minus 32 pt. Einzelmodul und separate Ablage behalten 260–480 pt mit Hardware-Automatik oder manueller Breite. Die Höhe bleibt sichere obere Höhe plus 320–420 pt. Material, warme Palette, Byte und native Typografie bleiben erhalten. Bei Aufgaben-Eingabe in der Notizspalte aktiviert der bestehende Speicherweg das Aufgabenmodul und öffnet dessen Einzelansicht.

## Bildschirme und gemeinsamer Zustand

Allgemeine Einstellungen wählen einen Bildschirm oder alle verbundenen Bildschirme. Display-Identitäten verwenden nach Möglichkeit persistente CGDisplay-UUIDs. Eine getrennte Auswahl fällt vorübergehend auf den Hauptbildschirm zurück, ohne die gespeicherte Identität zu überschreiben. Modelltests decken die Auflösung dieser Auswahl einschließlich Wiederverbindungslogik ab; ein physisches Ab-/Anstecken ist keine abgeschlossene Live-Prüfung.

`DisplayPanelCoordinator` verwaltet pro Bildschirm ein Panel und einen Präsentationszustand. Geometrie, offen/geschlossen und Fixierung gehören zum jeweiligen Panel. Medien, Audio, Ablage, Produktivität, Timer, Kalender, Kamera, Systeminfos, Shortcuts, Präferenzen und Modulwahl teilen sich die bestehenden Modelle; Dienste und Freigaben werden nicht je Bildschirm dupliziert. Eine lokale Panel-Schließaktion schließt kein anderes Panel. Der globale Shortcut adressiert laut Code das verwaltete Panel am Mauszeiger, andernfalls das erste Panel; globale Zustellung bleibt ungetestet.

## 0.8: Prüfung und noch offene Wege

Finaler universeller signierter Release-Build 0.8.0 / Build 7 erfolgreich bereitgestellt, strenge `codesign`-Prüfung bestanden. Modellprüfungen, `DisplaySelectionChecks` und `MirrorOwnershipChecks` bestanden. Native Tests mit S34CG50 und Built-in Retina Display bestätigen:

- Auswahl des Retina-Displays verschiebt das tatsächliche Panel dorthin.
- „Alle Bildschirme“ mit beiden Panels offen. Die schreibgeschützte WindowProbe-Ausgabe [all-displays-open.txt](../.impeccable/review/0.8/all-displays-open.txt) enthält CG-Fenstermaße: extern 860 × 348 pt bei Y=0, Retina 860 × 352 pt bei Y=1440. Die unterschiedliche Gesamthöhe berücksichtigt die jeweilige sichere obere Höhe.
- Schließen des externen Panels über X lässt das Retina-Panel geöffnet. [one-panel-closed.txt](../.impeccable/review/0.8/one-panel-closed.txt) zeigt extern den 220 × 28-pt-Anker und weiterhin das offene Retina-Panel.
- Maximale Breite in [max-width-clamping.txt](../.impeccable/review/0.8/max-width-clamping.txt): extern 1440 pt, Retina 1438 pt bei Bildschirmbreite 1470 pt minus 32 pt Randreserve. Neue 560-pt-Aufnahme und aufgefrischte 860-/Scroll-/Ablage-/Einzeldisplay-Einstellungsbilder dokumentieren den Stand nach der letzten Korrektur.
- Native horizontale Scrollaktion verändert den Wert 0 → 0,4393 → 0,8786. Bilder für 860-pt-Reihe, Retina, seitlich gescrollte Module, Ablage und Einstellungen für Einzel-/Alle-Anzeige liegen in [.impeccable/review/0.8/](../.impeccable/review/0.8/).

Der einzelne Review-Befund betraf die gemeinsame Kamera: Das Verschwinden einer unbeteiligten Spiegelansicht auf einem anderen Bildschirm durfte keine Aufnahme stoppen. `MirrorOwnership` vergibt deshalb UUID-Nutzungsrechte nur bei explizitem Kamerastart. Eine verschwindende Ansicht bricht ihren eigenen ausstehenden Start ab und gibt nur ihr eigenes Nutzungsrecht frei; unbekanntes oder wiederholtes Freigeben ist wirkungslos. Erst die letzte Freigabe stoppt die Sitzung. Explizites Ausschalten und App-Beenden stoppen global. Die Modellprüfung deckt unbekannte Freigaben, mehrere Besitzer, letzte Freigabe, Wiederholungen und vollständiges Leeren ab. Das Freigabe-Ende der Datei-/AirDrop-Teilung benachrichtigt außerdem alle Präsentationen, damit ihre Schließverzögerung fortgesetzt werden kann; dies ist sourcegeprüft.

Das [0.8-Urteil](../.impeccable/review/0.8/verdict.md) lautet **SHIP für die einzelne Kamera-Nutzungskorrektur**, nicht für eine aktive Kamera-Integration oder eine vollständige App-Zertifizierung. Kein Live-Kamerastart und keine Kamerafreigabe wurden vorgenommen; Kamera-Korrektur und Teilungsrückmeldung sind source-/modellgeprüft. Die bisherigen Zwei-Display-Fensterproben bleiben Evidenz für das unveränderte inaktive Layout.

Die Einstellungen wurden tatsächlich auf einzelnen Hauptbildschirm und Modulbreite 860 pt zurückgestellt und als gespeichertes JSON bestätigt. Nutzerdaten blieben unverändert; in diesem Durchlauf wurden keine Testeinträge angelegt. Das Panel wurde abschließend über die native Schließen-Aktion eingeklappt und ist nicht fixiert. Die 860-pt-Aufnahme wurde nach Zurückscrollen auf den Anfangswert 0 erneuert. Keine Kamera-/Kalender-/Bluetooth-/Mitteilungsfreigaben, keine persönlichen Shortcuts und keine neuen Drag-&-Drop-Erfolgsfälle wurden getestet oder ausgelöst. Vollständige Tastatur-/VoiceOver-, Vollbild- und physische Wiederverbindungsmatrix sowie globale Hotkey-Zustellung bleiben offen. Keine Award- oder Konformitätszertifizierung wird behauptet.

Aktuelles Gestaltungssystem: [DESIGN.md](../DESIGN.md). Oberflächenvertrag: [.impeccable/surfaces/notch.md](../.impeccable/surfaces/notch.md).

---

# Historische Prüfung: NotchByte 0.7 — Kompakte Übersicht und native Integrationen

Stand: 24. Oktober 2026. Diese Ergänzung beschreibt den damaligen 0.7-Stand; vertikales Layout und Hauptdisplay-Beschränkung wurden durch 0.8 ersetzt. Die nachfolgende 0.6-Prüfung bleibt historische Evidenz für den damaligen Stand. Vorhandene Screenshots und das damalige SHIP-Urteil werden nicht auf 0.7 übertragen. Das Impeccable-Kontextprogramm war zuvor nicht ausführbar und wurde nicht erneut gestartet.

## Aktuelle Oberfläche

Standard ist eine schmale, vertikal scrollbare Übersicht: Medien, Kalender, Notizen & Aufgaben, Timer, Ablage, echte Systeminfos und Spiegel. Aktivierte Kurzbefehle erhalten einen separaten Einstieg. Modultitel öffnen die ausführliche Einzelansicht; Modulleiste, anpassbare Reihenfolge und Moduloptionen bleiben erhalten. Die Übersicht selbst folgt ihrer festen thematischen Reihenfolge. Die Einstellungen ergänzen Steuerung, System und Daten & Datenschutz. Byte, Creme und Aprikose/Salbei/Aqua bleiben erhalten; der Systemakzent ist optional.

Das Hauptdisplay liefert den Anker. Hardwareposition und -breite stammen aus den oberen Hilfsbereichen; die sichere obere Höhe hat Vorrang. Ohne Hardware ist der Anker 220 × 28 pt groß. Die automatische Panelbreite ist Notch + 40 pt, begrenzt auf 260–480 pt und den verfügbaren Bildschirmraum; manuelle Breite ist optional. Der ausklappbare Bereich ist 320–420 pt hoch. Hintergrund: natives ultraThinMaterial mit schwarzer Überlagerung (60 % eingeklappt, 85 % offen). Außenränder 16 pt, Abstände der Übersichtsbereiche 12 pt, Überschrift/Inhalt 6 pt. Überschriften 13 pt halbfett, Text 12 pt, Labels 11 pt. Einstellungen bleiben 820 × 680 pt.

## Neue Verträge und Grenzen

- Globaler Carbon-Kurzbefehl mit nativem Recorder, standardmäßig ⌃⌥N. Keine Eingabeüberwachungsfreigabe; Registrierungsfehler werden angezeigt. Medien-Tasten gelten außerhalb von Texteingaben und Dateikachel-Aktionen.
- Kurznotizen ergänzen die bestehende formatierte Notiz. `[]` und `- [ ]` erzeugen Aufgaben; alle anderen nichtleeren Eingaben werden Kurznotizen. Bearbeitung und lokale Speicherung erfolgen direkt. Nach erfolgreicher expliziter Eingabe aktiviert der gemeinsame Speicherweg für Enter und Text-Drop den jeweiligen Notizen-/Aufgabenbereich, falls er ausgeblendet war, und zeigt das Ergebnis sofort. Lokales Löschen benötigt eine Bestätigung.
- Timer bitten bei erstem Start mit aktivierter Mitteilungsoption um Freigabe. Nur erteilte Freigabe ermöglicht Systemmitteilungen. Ton und Modulöffnung bei Ablauf bleiben eigene Optionen.
- Akku und Stromquelle stammen aus IOKit; Netzwerktyp aus NWPathMonitor. WLAN-Namen werden nicht abgefragt und Standortzugriff wird nicht angefordert. Bluetooth liest nach expliziter Freigabe verbundene gekoppelte Geräte und Namen, ohne Suchlauf oder Verbindungsaufbau.
- Kalendertermine öffnen Calendar.app. Ein öffentlicher Datum-/Tagesansicht-Deep-Link wird nicht vorausgesetzt. Die Startplayer-Einstellung ist eine App-Öffnen-Aktion und ändert nicht die systemweit aktive Now-Playing-Quelle.
- Die Ablage wird nach normalem Beenden standardmäßig geleert; eine Option behält Verweise. Originale werden nie durch Leeren oder Entfernen eines Verweises gelöscht. Lokale Zwischenspeicherung von Verweisen während der Sitzung bleibt vorhanden; dies ist keine ausschließliche RAM-Ablage.
- Kamera, Kalender, Bluetooth und Systemton bleiben an explizite Aktionen und Systemfreigaben gebunden. Kamera endet beim Verlassen ihrer Ansicht oder beim Einklappen. Keine Telemetrie und kein Notizen-/Aufgaben-Upload.

## 0.7: Prüfung und noch offene Wege

Der finale universelle Release-Build 0.7.0 / Build 6 wurde am 24. Oktober 2026 um 10:35 Uhr gebaut und streng mit `codesign` geprüft. Ziel ist `build/NotchByte.app`. Wegen vollem internen Datenträger wurde der lokale Build-/SDK-Cache nach `/Volumes/SSD 1TB/MAC/NotchByte-BuildCache` verlagert; dies ist eine lokale Build-Umgebungsmaßnahme. Modellprüfungen bestanden nach der letzten Timer-Anpassung erneut, einschließlich Rückwärtsmigration, Kurznotizen-/Aufgabenparsing und Timer-Ablaufereignissen.

Native 0.7-Prüfung bestätigt:

- Übersicht und Detailansichten bei 260/480 pt; Medien, System, Ablage und unterer Spiegelbereich sowie Steuerungs-/Datenschutzeinstellungen wurden geöffnet. Prüfbilder liegen separat unter `.impeccable/review/0.7/`; das Notch-Einstellungsbild liegt ebenfalls dort, ohne zusätzliche Behauptung einer eigenständigen Live-Prüfung dieses Bereichs.
- Reale Systemanzeige mit Akku 100 %, Netzbetrieb und WLAN-Verbindungstyp.
- Einfügen einer `[]`-Aufgabe und einer freien Kurznotiz. Nach dem Review-Fund wurden beide Fälle mit zuvor ausgeblendeter Zielkategorie erneut geprüft: Kategorie wird eingeschaltet und das neue Ergebnis sofort dargestellt. `fix-note-revealed.png` und `fix-task-revealed.png` belegen die sichtbaren Ergebnisse; `overview-top.png` wurde aktualisiert. Der gemeinsame Text-Drop-Speicherweg ist sourcegeprüft, kein neuer separat ausgeführter Text-Drop-Erfolgsfall.
- Nativer Shortcut-Recorder ⌃⌥N → ⌃⌥B → ⌃⌥N, aktualisierte Zugänglichkeitsbeschriftung, kein angezeigter Registrierungsfehler. Das bestätigt Aufnahme/Speicherung, nicht die globale Zustellung bei anderer aktiver App.
- Datenschutz-Löschbestätigung geöffnet und abgebrochen, keine echte Datenlöschung. Eigene Testeinträge über ihre expliziten Aktionsmenüs gelöscht; Notizen und Aufgaben wieder eingeschaltet. Vorherige manuelle Breite (465.160492081448 pt) und automatische Breite wiederhergestellt; warme Farben, Form, Hover und ausgeschaltete Audiomessung blieben erhalten. Die App blieb abschließend eingeklappt und ohne Fixierung.

Das [0.7-Nachprüfungsurteil](../.impeccable/review/0.7/verdict.md) lautet **SHIP für die einzelne Korrektur der Ergebnis-Sichtbarkeit**. Es bescheinigt weder die vollständige App noch ungetestete Systemintegration. Der native AppKit-Recorder und die Datei-Drag-/Fokusansicht sind gezielte notwendige Integrationsstellen innerhalb der SwiftUI-Oberfläche.

Offen bleiben globale Hotkey-Auslösung bei anderer aktiver App, Mitteilungszustellung mit erteilter Freigabe, Live-Kamera, freigegebener Kalender und Bluetooth-Gerätenamen nach Freigabe. Persönliche Freigaben wurden nicht stellvertretend erteilt. Vollständige Tastatur-/VoiceOver-, Mehrmonitor- und Vollbildprüfungen bleiben offen. Neue Datei-Reorder-/Drag-&-Drop-Erfolgsprüfungen werden nicht behauptet; frühere Datei-Fokus-/Leertastenprüfungen gehören zu 0.6.

Aktuelle visuelle Konventionen: [DESIGN.md](../DESIGN.md). Oberflächenvertrag: [.impeccable/surfaces/notch.md](../.impeccable/surfaces/notch.md).

---

# Historische Prüfung: NotchByte 0.6 — Gestaltung und direkte Bedienung

Stand: 23. Oktober 2026. Native SwiftUI-/AppKit-Überarbeitung mit den Skills Impeccable und Interaction Design. Das Impeccable-Kontextprogramm war nicht ausführbar; bestehender Code und Skill-Referenzen wurden direkt gelesen. Kein Web-Framework und keine neue externe Abhängigkeit.

## Oberfläche

Eine kompakte Arbeitsfläche ersetzt die gleichzeitig offenen sieben Module. Die feste Modulleiste zeigt die Auswahl; Module lassen sich ziehen, über das Kontextmenü verschieben oder in den Einstellungen anordnen. Medien, Spiegel, Kalender, Notizen, Timer, Aufgaben und Kurzbefehle bleiben erreichbar. Ablage und AirDrop sind ein eigener Bereich. Byte, Creme und die warme Akzentpalette bleiben die Identität.

Die Einstellungen verwenden eine native Seitenleistenstruktur (820 × 680 logische Punkte) mit eigenen Bereichen für Allgemein, Notch & Bewegung, Modulordnung, Dateien und jedes Modul. Alle angebotenen Optionen sind angebunden:

- Allgemein: Öffnen bei Hover, Öffnungs-/Schließverzögerung, Haptik, Autostart, Begrüßung und Ton.
- Notch: Breite, Flügel, Zusatzhöhe, Rundung, Kontur, Aprikose/Salbei/Aqua und drei Bewegungsmodi.
- Wiedergabe: Quelle, Zeitachse, Covergröße, Sprungweite, Audiomessung und Verbindungskontrollen.
- Ablage: Dateinamen, Vorschaumaß, AirDrop-Bereich, manuelle/Name/Typ-Sortierung und Herauszieh-Verhalten.
- Notizen: Schriftgröße, Formatierungsleiste und Rechtschreibprüfung.
- Aufgaben: Favoriten zuerst, Erledigt-Ansicht beim Öffnen und Text-Drops als neue Aufgaben.
- Timer: neue Dauer, drei eigene Schnellstart-Dauern, Hinweiston und Öffnen bei Ablauf.
- Kalender: ganztägige/vergangene Termine und Meeting-Schaltflächen.
- Spiegel: Spiegelung und bildfüllender bzw. vollständiger Ausschnitt.
- Kurzbefehle: Favoritenfilter und Favoritenreihenfolge, Sternauswahl direkt im Modul.

## Drag & Drop und Tastatur

Module und Aufgaben verwenden native AppKit-Drag-Sitzungen; eine eigene registrierte Datenrepräsentation überträgt die Identität. Aufgabentext lässt sich direkt bearbeiten. Abgelegter Text kann eine neue Aufgabe erzeugen; Text und Links können in den nativen Notizeditor gezogen werden. Für Module und Aufgaben bleiben Menü-/Pfeilalternativen verfügbar.

Dateien bleiben als lokale Verweise mit Vorschauen erhalten. Native Datei-Drags werben ausschließlich Copy-Operationen an; Originale werden nicht verschoben oder gelöscht. Manuelle Reihenfolge unterstützt Ablegen auf einer anderen Kachel. Erfolgreiche externe Drags entfernen standardmäßig nur den Verweis, optional bleibt er erhalten. Abbruch und Übergaben innerhalb des Panels behalten den Verweis. AirDrop öffnet die native Empfängerauswahl; eine abgebrochene Auswahl verbraucht die abgelegte Datei nicht.

Dateikacheln haben First-Responder-Unterstützung und einen sichtbaren Fokus. Return öffnet, Leertaste zeigt das Aktionsmenü, Befehl-R zeigt die Datei im Finder, Entf entfernt den Verweis. Links/Rechts verwenden die native Fokusnavigation. Die vollständige Tab-Einstiegsfolge ist noch nicht abschließend bestätigt; keine vollständige Tastatur-/VoiceOver-Konformität behauptet.

## Bewegung und Leistung

Eine unterbrechbare analytische Feder führt die Panel-Geometrie fort, statt bei Richtungswechseln neu zu beginnen. Die Modulauswahl bewegt eine gemeinsame Auswahlfläche; Inhaltswechsel sind kurz und zurückhaltend. Drop-Ziele und gedrückte Schaltflächen geben unmittelbare Rückmeldung. macOS „Bewegung reduzieren“ hat Vorrang; die App bietet zusätzlich reduzierte und zurückhaltende Bewegung. Die kurze Begrüßung ist ausschaltbar, ihr Ton standardmäßig aus.

Die Audiomessung aktualisiert nur ihren kleinen Flügel, nicht mehr den gesamten Editor-/Modulbaum. Ein leerer oder pausierter Timer erzeugt keine laufenden UI-Ticks. Native Drag-Bilder orientieren sich am tatsächlichen Mausereignis, um einen Sprung zum Mittelpunkt der Quellkachel zu vermeiden.

## Prüfung und verbleibende Grenzen

Universeller Release-Build für arm64/x86_64, stabile Entwicklungssignatur und strenge Signaturprüfung erfolgreich. Modellprüfungen decken Einstellungen, Wiederherstellung, Modul-/Aufgabenordnung, Timer, sichere Meeting-Hosts, Dateien, Originalerhaltung und Abbrüche ab. Gesten-/Federtests sind erfolgreich.

In der laufenden App geprüft: direkte Aufgabenänderung, Modul- und Aufgaben-Reorder, gespeicherte Optionen, eindeutige Timer-Zugänglichkeitsaktionen (5 → 6 → 5), Datei-Fokus und Leertasten-Aktionsmenü, erhaltene Verweise nach Drag-Abbruch sowie Ansichten bei 420/680 Punkten. Ursprüngliche Breite und Modulordnung wiederhergestellt; temporäre Aufgaben und Ablageverweise entfernt.

Die unabhängige Nachprüfung lautet **SHIP für diese visuelle Überarbeitung**, mit **teilweise bestätigtem Tastatur-Einstieg**. Die drei Befunde waren fehlendes AirDrop-Symbol (behoben), unvollständige Aktionsnamen (behoben) und Dateikachel-Tastaturweg (Implementierung erweitert, Fokus/Leertaste bestätigt; vollständige Tab-Folge offen). Ein abgeschlossener nativer Datei-Reorder ist durch die Computerautomation nicht abschließend bestätigt. Live-Kamera und Kalender benötigen persönliche Freigaben und wurden nicht stellvertretend freigegeben. Mehrmonitor-/Vollbild-/VoiceOver-Langzeittests sind keine abgeschlossene Testmatrix. Eine Award-Auszeichnung wird nicht behauptet.

Designkonventionen: [DESIGN.md](../DESIGN.md). Native Prüfbilder und genauer Tastatur-Prüfumfang: `.impeccable/review/`.
