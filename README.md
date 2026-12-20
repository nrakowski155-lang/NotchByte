# NotchByte

Native macOS-Notch auf Basis von [boring.notch](https://github.com/TheBoredTeam/boring.notch/tree/b7611bb). Die beiden Seiten der Notch passen sich an Agenten, Mikrofon, Wiedergabe, Ladevorgang und Dateiablage an. Fahre mit der Maus über die Notch oder klicke darauf, um die Bedienung direkt unter der Kamera zu öffnen.

- **Medien** zeigt Titel, Interpret, Cover und Zeit, soweit der Player diese Angaben liefert. Die Wiedergabe lässt sich auch im Kopfbereich der anderen Ansichten steuern.
- **Mikrofon** erscheint als orangefarbenes Symbol, wenn Core Audio eine laufende Audioeingabe meldet. Der Hinweis am Symbol nennt die zugehörigen Apps, wenn macOS sie identifizieren kann. Ein Klick öffnet die Toneingabe. NotchByte nimmt dafür keinen Ton auf.
- **Dateien** öffnet die vorhandene Ablage mit Drag-and-drop und AirDrop. [NotchDrop](https://github.com/Lakr233/NotchDrop) ist die funktionale Referenz.
- **Teleprompter** bleibt beim Verlassen der Notch geöffnet. Der Editor unterstützt Import, Export, Countdown, Tempo, Schriftgröße, Pause und Rücksprung. Inspiriert von [notchprompt](https://github.com/saif0200/notchprompt).
- **Agenten** zeigt lokale Sitzungen von Codex und Claude Code mit Projekt, Uhrzeit und Status. Die animierte Quadratmatrix steht für laufende Arbeit. Freigaben haben Vorrang. Ein Abschluss oder Abbruch bleibt 15 Sekunden in der kompakten Notch sichtbar. Ein Pfeil in der Liste führt zur laufenden Desktop-App. Die Entscheidung über Freigaben bleibt im jeweiligen Client. Inspiriert von [vibe-notch](https://github.com/farouqaldori/vibe-notch).

## Einrichten und bedienen

Beim ersten Start kannst du Musikstatus, KI-Agenten, Teleprompter, Dateiablage, Mikrofonanzeige und App-Kürzel einzeln wählen. Über **Einstellungen → NotchByte** kannst du die Auswahl später ändern und die Einführung wiederholen.

- Wähle im Teleprompter **Tempo**, **Zeit** für eine feste Dauer oder **Sprache** für den lokalen Abgleich mit gesprochenen Wörtern. Starte die Vorschau und drücke **Start**. Die Leertaste pausiert und setzt fort. **Stopp** setzt die Position zurück. **Esc**, **⌘W**, das Kreuz und der Eintrag im NotchByte-Menü schließen den Teleprompter.
- Der Sprachmodus nutzt ein lokales deutsches oder englisches Sprachmodell. Beim Start fragt macOS nach Mikrofon und Spracherkennung. Ohne passendes Sprachmodell bleiben Zeit und Tempo verfügbar. Das Mikrofon wird beim Pausieren und Schließen freigegeben.
- Wähle unter **Einstellungen → HUDs** zuerst **Zugriff anfragen**. Erlaube NotchByte bzw. NotchByte Helper unter **Datenschutz & Sicherheit** im Bereich für die Steuerung anderer Apps (je nach macOS-Version „Bedienungshilfen“ oder „Umgehen von Schutzfunktionen für System und Apps“). Schalte danach die Steuerung für Lautstärke und Helligkeit ein. **HUD testen** zeigt eine Vorschau ohne Änderung der Lautstärke.
- Die App-Kürzel liegen in der geöffneten Notch unter den macOS-Menüs. Mit Bedienungshilfen kann NotchByte das Menüleistensymbol der gewählten App betätigen. Über **Einstellungen → NotchByte → Originalsymbole in macOS ausblenden** gelangst du zur Menüleistensteuerung. Blende dort nur Apps aus, deren Kürzel du angeheftet hast. Das Ausblenden gilt systemweit, auch wenn NotchByte beendet ist.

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

### Funktionsabgleich

| Bereich | Bereits vorhanden oder in 2.9 ergänzt | Zurückgestellt |
| --- | --- | --- |
| Musik | Cover, Titel, Interpret, Wiedergabe, Spulen, Live-Frequenzen, Favoriten | Musikerkennung, Lautstärke pro App |
| System | Lautstärke, Helligkeit, Laden, Akku, Mikrofon, Kameraspiegel | Umfassende Geräteübersicht, Fokus- und Aufnahmeerkennung |
| Dateien | Mehrfachablage, Drag-and-drop, AirDrop | Downloadüberwachung, öffentliche Freigabelinks |
| Produktivität | Termine, Schnellnotiz, Timer, App-Kürzel, Teleprompter | Zwischenablageverlauf, Wetter, Meeting-Transkripte |
| Agenten | Sitzungsstatus und Hinweise auf ausstehende Entscheidungen | Freigaben direkt in der Notch, CI- und Serverüberwachung |
| Darstellung | Modulauswahl, Matrix-Logo, Einführung, externe Displays | Zusätzliche dauerhaft sichtbare Systemstatistiken |

Timer und Notiz teilen sich die Ansicht mit den Favoriten, damit die Hauptansicht für Medien und aktuelle Ereignisse frei bleibt. NotchByte sammelt für diese Funktionen weder den Inhalt der Zwischenablage noch Gesprächsverläufe.

## Lokal bauen

Xcode 26 oder neuer und macOS 15.6 oder neuer. Das Projekt heißt intern weiterhin `boringNotch.xcodeproj`.

```sh
DEVELOPER_DIR=/Applications/Xcode.app/Contents/Developer \
  xcodebuild -project boringNotch.xcodeproj -scheme boringNotch -derivedDataPath .build build
open .build/Build/Products/Debug/NotchByte.app
```

## Agenten verbinden

Starte NotchByte einmal, damit macOS den App-Container anlegt. Die folgenden Befehle installieren den lokalen Empfänger und ergänzen die Benutzerkonfigurationen. Vor einer Änderung entsteht eine Sicherung neben der jeweiligen Datei.

```sh
python3 scripts/agent-hooks.py install codex
python3 scripts/agent-hooks.py install claude
```

1. Öffne in Codex **Einstellungen → Hooks** oder im CLI `/hooks`. Prüfe die sieben NotchByte-Einträge aus `~/.codex/hooks.json` und markiere sie als vertrauenswürdig. Bis dahin überspringt Codex die Hooks, darunter die Meldung für Freigaben. Siehe [Codex-Hooks](https://learn.chatgpt.com/docs/hooks).
2. Starte eine neue lokale Claude-Code-Sitzung. Die [Claude-Code-Hooks](https://code.claude.com/docs/en/hooks) sind in `~/.claude/settings.json` eingetragen. Gewöhnliche Claude-Chats liefern diese Ereignisse nicht.
3. Öffne die Notch und wähle **Agenten**. Die Ansicht zeigt die letzten 24 Stunden. Nach einer Stunde ohne neue Meldung wechselt ein offener Status zu „Inaktiv“.

Der Empfänger speichert pro Sitzung nur Quelle, Ereignistyp, Zeitpunkt, Namen des Projektordners und Sitzungs-ID in `~/Library/Containers/app.notchbyte.NotchByte/Data/Library/Application Support/NotchByte/AgentEvents`. Er speichert keine Prompts, Antworten oder Werkzeugargumente. Beim Start einer Sitzung entfernt er alte Ereignisdateien.

Zusätzlich hat die App Lesezugriff auf `~/.codex/sessions/`. Sie wertet lokal die Sitzungs- und Statusfelder kürzlich geänderter Protokolle aus, damit auch bereits laufende Codex-Aufgaben sichtbar sind. Die Hook-Ereignisse und diese Statusmeldungen werden je Sitzung zusammengeführt.

Mit `python3 scripts/agent-hooks.py remove codex` oder `python3 scripts/agent-hooks.py remove claude` entfernst du die jeweiligen Hook-Einträge. Das Auslesen der lokalen Codex-Statusfelder ist davon unabhängig.

### Weitere KI-Apps

NotchByte erkennt laufende Desktop-Apps wie Claude, ChatGPT, Cursor, Copilot, Perplexity, Windsurf, Ollama und LM Studio. „App geöffnet“ beschreibt nur den Prozessstatus. Für konkrete Arbeitsmeldungen kannst du zusätzlich die [Gemini-CLI-Hooks](https://geminicli.com/docs/hooks/reference/) und [Cursor-Hooks](https://cursor.com/docs/agent/hooks) installieren.

```sh
python3 scripts/agent-hooks.py install gemini
python3 scripts/agent-hooks.py install cursor
```

Die Befehle ergänzen `~/.gemini/settings.json` und `~/.cursor/hooks.json`. Ersetze `install` durch `remove`, um die Einträge zu entfernen. Gemini CLI meldet auch Freigabeanfragen. Cursor meldet Arbeitsbeginn, Werkzeugnutzung und Abschluss.

## Tests

`scripts/test-live-activity.sh` prüft die Statuspriorität, unvollständige Protokollzeilen, Zeitabläufe, Medieninformationen und alle vier Hook-Konfigurationen mit temporären Testdaten.

## Lizenz

Der Fork verwendet GPL-3.0. Lizenz und Hinweise zu Abhängigkeiten stehen in `LICENSE` und `THIRD_PARTY_LICENSES`.
