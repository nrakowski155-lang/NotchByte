# NotchNook: lokale Untersuchung und Übertragung

Untersuchte Referenz: `/Volumes/SSD 1TB/Applications/NotchNook.app`, Version **1.5.5**, Build **41**. Untersucht wurden Bundle-Metadaten, Framework-Abhängigkeiten, sichtbare Runtime-Bezeichner und Bedienhinweise. Die App wurde kurz gestartet; der Versionshinweis bestätigte die universelle Medienanbindung. Die eigentliche Notch-Oberfläche war über die verfügbare UI-Automation nur eingeschränkt zugänglich. Exakte Gestenschwellen oder Animationsparameter wurden daher **nicht** gemessen oder aus Quellcode rekonstruiert.

## Belegt und angewendet

| Beobachtung in der installierten Referenz | Prinzip | Umsetzung in NotchByte |
| --- | --- | --- |
| MediaRemoteAdapter.framework; gebündelter Perl-Loader mit BSD-Copyright | Systemweite Medienquelle über einen separaten Adapter | Die bereits verwendete, separat bezogene Open-Source-Anbindung bleibt erhalten. Es wurde kein Framework aus NotchNook kopiert. |
| LSUIElement ist aktiviert | Die Notch ist das Hauptprodukt; ein normales Fenster ist optional | Start nur mit Panel und Menüleiste, ohne Dock-Symbol und ohne automatisch geöffnetes Player-Fenster. Das eigene Fenster wird bei Bedarf erzeugt. |
| Bedienhinweise zu horizontalen Mediengesten und vertikalem Öffnen/Schließen | Direkte Interaktion am Ort der Information | Präzise Scrollgesten über der Notch; zusätzlich Ziehen am Kopfbereich. Links → nächster Titel, rechts → vorheriger; unten → öffnen, oben → schließen. Die Richtung ist eine eigene Designentscheidung, nicht der ausgelesene Default der Referenz. |
| Runtime-Bezeichner für Hover, Gestenzähler und verzögerte Änderungen | Absichtliche Aktionen statt zufälliger Berührungen | 140 ms Hover-Verzögerung, 450 ms Schließverzögerung, dominante Achse, Distanzschwelle, eine Aktion pro Geste, kein Momentum-Befehl. Eigene Parameter. |
| CASpringAnimation und eigene Notch-Form im Binary erkennbar | Kontinuierliche, federnde Bewegung | Eigene analytische Feder für Breite und Höhe. Ein Zielwechsel erhält Position und Geschwindigkeit; Verankerung am oberen Rand. „Bewegung reduzieren“ überspringt die Bewegung. Form mit kleinen oberen Schultern. |
| ArtworkCache und ein getrennter angezeigter Artwork-Zustand erkennbar | Cover stabil anzeigen und wiederverwenden | Eigener NSCache: maximal 24 Einträge und 24 MiB Kostenbudget; Cover werden auf höchstens 512 px heruntergerechnet. Schlüssel enthalten die Quelle und den Titelzustand. |
| Haptik-Einstellung sichtbar | Kurze taktile Bestätigung von Zustandswechseln | Bestehende native Haptik bleibt; Gesten nutzen dieselben rückmeldenden Aktionen. Keine Rückmeldung pro Animationstakt. |

## Eigene Implementierung

Die genannten Laufzeit-Bezeichner belegen Bausteine, aber nicht deren vollständige interne Algorithmen. NotchByte übernimmt das Bedienprinzip mit eigenem Swift-Code. Es wurden keine proprietären Grafiken, Lottie-Dateien, UI-Texte oder kompilierten Bestandteile aus der Referenz in NotchByte eingebunden. Insbesondere wurden keine Lizenz- oder Aktivierungsmechanismen untersucht oder verändert.

Historischer Umfang dieser ersten Untersuchung: Nutzerfigur, warme Palette und Medienfokus; zusätzliche Module waren damals nicht vorgesehen. Dieser Umfang wurde durch spätere Nutzerwünsche erweitert. Die aktuelle Untersuchung und Reihenfolge steht in [NotchNook-Analysis](NotchNook-Analysis/README.md).

## Prüfung

- `Tests/InteractionChecks.swift`: Abstandsschwellen, diagonale Bewegungen, eine Aktion pro Geste, Momentum, Neustart nach Pause; Feder-Richtungswechsel, Ruhezustand und Bildratenunabhängigkeit.
- `Tests/NowPlayingChecks.swift`: bestehende Metadaten- und Stream-Prüfungen.
- `Tests/ArtworkCacheChecks.swift`: echtes Downsampling, Seitenverhältnis, Trennung von Quellen und ungültige Bilddaten.
- Release für arm64 und x86_64; lokale Signaturprüfung für App und eigenen Adapter.

Trackpad-Gesten werden mit lokalen NSEvent-Ereignissen der eigenen Fenster verarbeitet. Es gibt keinen globalen Tastatur- oder Mausmonitor. Die tatsächliche Haptikstärke und das physische Trackpad-Gefühl müssen auf der jeweiligen Hardware beurteilt werden.
