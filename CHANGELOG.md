# NotchByte – Änderungen

## Neu in 2.18.3

### Build 289

- Unter Einstellungen → Funktionen kannst du Kurzbefehle und KI-Chat unabhängig voneinander aktivieren und verschieben.
- Hefte Apple-Kurzbefehle an und starte sie direkt in der Notch. „Neu“ öffnet den Editor von Apple.
- Der lokale KI-Chat unterstützt getrennte Unterhaltungen und das Stoppen laufender Antworten. Er benötigt macOS 26 oder neuer und ein verfügbares Apple-Intelligence-Modell. Verläufe bleiben bis zum Deaktivieren oder Beenden im Arbeitsspeicher.

### Build 288

- Menüs unterstützen mehrere Ebenen und Statusinformationen, etwa die Synchronisierungsaktivität in OneDrive.
- Die Schnellzugriffe für Spotify, Apple Music, Amazon Music und YouTube Music sind einzeln wählbar.
- NotchByte blendet Musiktasten bei erkannten Videos aus. Die Automatik lässt sich deaktivieren.
- Die Audioanzeige misst die Energie pro Frequenzband und aktualisiert die gleich breiten Balken häufiger.

### Build 287

- Build 287 zeigt den von macOS gemeldeten Autostart-Status. Bei fehlender Zuordnung oder ausstehender Freigabe führt ein Button direkt zu den Anmeldeobjekten.
- Beim Aktualisieren wartet NotchByte auf die sichtbare Abdeckung und prüft beim Schließen, ob das Originalfenster noch angezeigt wird.
- Beim Laden dynamischer Menüs bleibt die Notch im Vordergrund. Auf macOS ab 15.2 werden die Bildschirme parallel erfasst.
- NotchByte behält unveränderte Menüeinträge bis zu drei Minuten pro Konto im Arbeitsspeicher.

## Neu in 2.18.2

- Dynamische Menüs werden erst nach dem Abdecken der Bildschirme geladen. Die Freigabe dafür ist im Onboarding und unter „Zugriffe“ zu finden.
- Unter „Menüleisten-Apps“ führt ein eigener Button zur macOS-Menüleiste.

## Neu in 2.18.1

- Das neue NotchByte-Logo erscheint auf der Website, auf GitHub, im Finder, in der Menüleiste, in der Notch, im Onboarding und in den Einstellungen.

## Neu in 2.18

- Auf Home sind alle abgelegten Dateien horizontal erreichbar. Beim Herausziehen bietet NotchByte nur Kopieren an. Die Ablage selbst verweist weiter auf die Originale.
- Unter Dateiablage stehen bis zu zwei verschiedene Schnellteilziele zur Wahl.
- Unter Funktionen lassen sich die Reiter per Drag & Drop anordnen. Home bleibt erreichbar. Die doppelten Links zu Home und Zugriffe entfallen.
- Das optionale Ereignisprotokoll zeigt beobachtete Agentenereignisse mit Uhrzeit. Es bleibt im Arbeitsspeicher und wird beim Ende der Aktivität geleert.
- Ein rundes Symbol zeigt aktive physische Mikrofoneingänge. Prozesse ohne Eingabegerät lösen es nicht mehr aus. Ein Klick zeigt die beteiligten Apps.
- NotchByte prüft Medientasten auf Geräte- und Sitzungsebene und erkennt separate Helligkeitstasten. Bei fehlender Steuerungsmöglichkeit übernimmt weiterhin macOS.
- Bei einem verschwindenden Menüleisteneintrag wechselt die Ansicht nicht mehr automatisch in ein anderes Konto.
- Ein schlichtes N dient vorläufig als Logo.

## Neu in 2.17

- Die Einstellungen haben eine gruppierte Seitenleiste mit Suche, ein veränderbares Fenster und eine eigene Seite für Zugriffe.
- Home enthält den Karteneditor, die Dauer für pausierte Medien und einen Timer mit wählbarem Signalton und Hörprobe.
- Einzelne Menüleisten-Apps lassen sich bei aktiver automatischer Erkennung ausblenden.
- Kalender und Aufgaben fragen beim Aufrufen der Einstellungen keine Zugriffe mehr an. Die Auswahl der Listen und die Vorlaufzeit für Termine stehen zusammen.
- Die Anzeige für Lautstärke und Helligkeit zeigt nur passende Optionen. Ein Wechsel der Anzeige behält die gewählten Farben und Effekte.

## Neu in 2.16

- Der Agentenreiter erscheint nur für aktive Aufgaben und Freigaben. Home zeigt App, Status und Projekt getrennt an.
- Auch neue Drittanbieter-Apps werden automatisch auf erkennbare Generierungsaktionen geprüft.
- Die Einführung bündelt die Anfragen für Kalender, Erinnerungen, Kamera, Mikrofon, Sprache, Systemaudio, Player und Bedienungshilfen.
- Mitteilungen klappen innerhalb der Notch auf. Sichtbare Vorschautexte können in den Einstellungen ausgeblendet werden. NotchByte verschiebt keine Systemfenster mehr.

## Neu in 2.15

- Home hat eine eigene Auswahl zum Ziehen und Sortieren. Timer, Schnellnotiz und Agenten lassen sich getrennt platzieren.
- Der Timerzeiger läuft mit dem Ende des Rings zurück. Zum Abschluss erklingt ein kurzer Viertonklang.
- Die Menüsuche aktualisiert laufende Apps automatisch. Bei dynamischen Menüs kann die Notch nach einem Klick zugängliche Bedienelemente übernehmen. Für mehrere Konten gibt es eine Auswahl. Das Originalmenü kann dabei kurz sichtbar werden.
- Die Einführung erklärt die neue Home-Bearbeitung.

## Neu in 2.14

- Home behält pausierte Wiedergabe für eine einstellbare Zeit und zeigt die Play-Taste.
- Die Dateifrist beginnt beim Ablegen oder erneuten Ablegen. Bei vorhandenen Einträgen ohne Zeitstempel beginnt sie beim ersten Start dieser Version. Text und Links sind ausgenommen.
- Der Timer hat einen beweglichen Zeiger und spielt am Ende einmal den Systemklang „Glass“.
- Klick oder Rechtsklick auf das Mikrofon zeigt die erkannten Nutzer der Audioeingabe. NotchByte und eigene Hilfsprozesse sind ausgefiltert.
- Der letzte Steuerungsreiter entfällt. Die Schnellnotiz ist über das Menüleistensymbol erreichbar.
- NotchByte erkennt zugängliche Menüleistensymbole laufender Drittanbieter. Die Notch stellt freigegebene Befehle mit Status und Untermenüpfad dar. OneDrive zeigt Kontostatus und eindeutig zugeordnete Ordner. Eigene Popover von Drittanbietern werden nicht geöffnet oder kopiert.
- Die Erkennung steigender Dock-Zähler wird durch eine Erkennung zugänglicher Mitteilungsbanner ergänzt. Verschiebbare Systembanner werden auf Wunsch unter der Notch platziert. Die Zustellung und die Aktionen bleiben bei macOS.

## Neu in 2.13

- **Home** zeigt die Wiedergabe mit Cover, Fortschritt und Frequenzen. Kalender, Erinnerungen und Ablage teilen sich bei passender Reihenfolge eine Zeile. Der Kalender bevorzugt den nächsten Termin. Ist keiner mehr geplant, bleibt ein laufender Termin sichtbar.
- **Timer** lässt sich auf Home starten, pausieren, fortsetzen und beenden. Die geschlossene Notch zeigt einen orangefarbenen Fortschrittsring und den Countdown. Halte Home gedrückt, um die Steuerung auszublenden.
- **Schnellnotiz → Eigenes Fenster** im Kontrollzentrum öffnet dieselbe lokal gespeicherte Notiz in einem verschiebbaren Fenster.
- **OneDrive** zeigt die Statuszeilen aller erreichbaren Konten direkt in der Notch. „Originalmenü“ öffnet auf Wunsch das externe OneDrive-Menü des jeweiligen Kontos. NotchByte versucht, den Statusdialog auf dem Bildschirm der Notch zu platzieren, sofern OneDrive die Position freigibt.
- **Lautstärke und Helligkeit** wiederholen sich beim Gedrückthalten. NotchByte beobachtet Helligkeitsänderungen auch bei aktiver Tastensteuerung. Wenn macOS eine Taste selbst verarbeitet, kann zusätzlich die Systemanzeige erscheinen.

## Neu in 2.12

- **Gleichzeitige Wiedergabe und Agentenarbeit** zeigt links Cover und Live-Frequenzen, rechts Agent und Status. Ein Klick auf den Agenten öffnet die Sitzungen.
- **Home bearbeiten** öffnet sich durch langes Drücken auf Home, per Rechtsklick oder unter **Einstellungen → NotchByte**. Ziehe die Module in die gewünschte Reihenfolge und schalte sie per Klick ein oder aus. Die Reihenfolge bleibt lokal gespeichert. Laufende Termine haben Vorrang. Terminhinweise für Folgetermine bleiben aktiv.
- **Medien** bündelt Player, Spotify und Musik. Spotify lässt sich bei inaktiver Wiedergabe automatisch mit dem Tab öffnen. Lautstärke und Helligkeit befinden sich im Kontrollzentrum. Kalender und Erinnerungen lassen sich unabhängig voneinander auf Home anzeigen.
- **Mitteilungen** vergleicht bei aktivierter Option alle drei Sekunden die Zahlen an den Dock-Symbolen. Nur steigende Zähler lösen Hinweise aus. Es werden keine Nachrichtentexte gelesen. Apps ohne numerische Zähler und Mitteilungen ohne Zähleränderung werden nicht erfasst.
- **Spotify** übernimmt das Herz nach dem Wechsel vom ausdrücklichen Hinzufügen zu den Playlist-Optionen für denselben Titel. Ein allgemeiner Playlist-Button allein belegt keinen Favoriten. Bei unklarem Status öffnet ein Klick die Playlist-Auswahl in Spotify. Das Entfernen erfolgt dort.
- **OneDrive** öffnet das native Aktivitätsmenü der laufenden App. Ist es nicht erreichbar, erscheint eine Statusansicht anstelle des Finder-Ordners. **Claude Desktop** unterscheidet erkennbare Antwortgenerierung, Bereitschaft und unbekannten Status.
- **Teleprompter** überbrückt ausgelassene Wörter anhand eindeutiger Wortfolgen und versucht bei Unterbrechungen bis zu dreimal, ab der aktuellen Position weiterzuhören.

## Home und Systemsteuerung in 2.11

- **Home → Nächster Termin** reserviert eine Zeile für den Kalender. Das Datumsfeld öffnet die Kalender-App. Der nächste Termin hat Vorrang, in der letzten Stunde erscheint ein Countdown. Ein bevorstehender Termin wird bei geschlossener Notch für 14 Sekunden angezeigt. Der Vorlauf beträgt standardmäßig fünf Minuten und ist unter **Einstellungen → NotchByte → Home** einstellbar. Ganztägige und abgelehnte Termine lösen keinen Hinweis aus.
- **Letzte Datei aus der Ablage** zeigt den letzten Eintrag der NotchByte-Ablage. Ein Klick führt zurück zu den Dateien. Das Modul arbeitet lokal und durchsucht keine anderen Ordner.
- **Spotify** nutzt den Schalter für Lieblingssongs des aktuellen Titels in der Desktop-App. Titel und Interpret müssen mit der Wiedergabeleiste übereinstimmen. Wenn der Schalter nicht erreichbar ist, öffnet NotchByte Spotify zur manuellen Verwaltung. Bereits gespeicherte Titel lassen sich in Spotify verwalten.
- **App-Kürzel** verwenden den von macOS freigegebenen Statustext. Bei erkennbarer Synchronisierung zeigt NotchByte einen Aktivitätsindikator. Ob sich das Originalmenü mit den einzelnen Dateien öffnen lässt, hängt von der jeweiligen App und der Sichtbarkeit des Menüleisteneintrags ab.
- **Claude Desktop** meldet Arbeit, wenn für eine laufende Antwort eine unterstützte Stopptaste sichtbar ist. Die Erkennung verwendet keine Chattexte. Die Claude-Code-Hooks arbeiten unabhängig davon.
- **HUDs** animieren Tastenschritte zusammenhängend. Für die Ersetzung der Systemanzeige muss der Zugriff auf die Medientasten erlaubt sein. Ohne diesen Zugriff kann NotchByte geänderte Systemwerte nachträglich anzeigen. Dabei kann das macOS-HUD sichtbar bleiben.
- **Audio → Zeitkorrektur** ergänzt den automatischen Latenzausgleich in 10-ms-Schritten. Positive Werte verzögern die Balken. Die Einstellung 0 verwendet nur den automatischen Ausgleich.

## Neu in 2.10

- **Home** öffnet sich beim Darüberfahren. Musik und Agenten können gleichzeitig erscheinen. Ein Klick auf eine Zeile führt zur Detailansicht, das Wellenform-Symbol öffnet den vollständigen Player.
- Unter **Einstellungen → NotchByte → Home** kannst du Wiedergabe, Agenten, Timer, Termine und Erinnerungen einzeln wählen. Die letzten beiden sind zunächst aus. Bei Freigabe zeigt Home aus den ausgewählten Listen für die nächsten sieben Tage höchstens einen laufenden oder kommenden Termin und eine offene Erinnerung mit Fälligkeit.
- **HUDs** bietet den Stil **Notch · ausfahren**. Wenn die Medientasten verbunden sind, fährt bei Lautstärke und unterstützter Bildschirmhelligkeit ein Balken unter der Kamera aus. Bei aktivem MacBook-Display steuert NotchByte dessen Helligkeit. Unverfügbare Bildschirmsteuerung bleibt bei macOS.
- **Live-Frequenzen** verwenden ab macOS 14.2 einen Core-Audio-Tap für die gemeinsame Systemausgabe. macOS kann dafür eine Freigabe anfordern. Sieben logarithmisch verteilte Bänder von 30 Hz bis 18 kHz zeigen den jeweils stärkeren Kanal in einer aufgehellten Coverfarbe. Überlappende Analysefenster, leicht betonte Bässe, schneller Anstieg (12 ms) und langsames Abklingen (155 ms) sorgen für ruhige Bewegungen. Die Federanimation berücksichtigt „Bewegung reduzieren“. Die zeitliche Ausrichtung nutzt die vom Standardausgang gemeldete Latenz als Näherung. Zusätzliche Bluetooth-Verzögerungen können bestehen bleiben. Andere gleichzeitig hörbare Apps fließen ein. Audiodaten werden nur im Speicher verarbeitet. Die Anzeige lässt sich unter **Einstellungen → NotchByte → Audio** abschalten.

## Neu in 2.9

- **Medien** enthält Regler für Systemlautstärke und Bildschirmhelligkeit. Ein Klick auf den Lautsprecher schaltet stumm. Die Regler lassen sich in den NotchByte-Einstellungen ausblenden. Welche Geräte sich steuern lassen, hängt vom jeweiligen Audioausgang und Display ab.
- **Herz** speichert Titel, Interpret und Quelle lokal. Wenn der Player die Favoritenfunktion von Apple Music unterstützt, fordert NotchByte dort ebenfalls die Änderung an. Für Spotify gilt seit Version 2.11 die oben beschriebene Desktop-Integration. Ein Klick auf den Titel öffnet die Suche. Das Entfernen aus der Liste betrifft nur NotchByte.
- **Reglersymbol** öffnet einen Timer für 1 bis 180 Minuten, eine automatisch gespeicherte Schnellnotiz und die Favoriten. Der laufende Timer bleibt in der kompakten Notch sichtbar. Er endet beim Beenden der App.
- **Agenten** lassen sich bis zum Ende durchscrollen. Erst eine weitere deutliche Wischbewegung am Listenende schließt die Ansicht. Der Nachlauf des Trackpads zählt dabei nicht.
