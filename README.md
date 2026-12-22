<a href="https://notchbyte-1c66a.web.app/"><img src="website/public/logo.png" width="104" height="104" alt="NotchByte – zur Website"></a>

# NotchByte

NotchByte erweitert die Kameraaussparung deines MacBooks um ein aufklappbares Bedienfeld. Bewege den Zeiger an den oberen Bildschirmrand, um die Wiedergabe zu steuern, Dateien abzulegen oder den nächsten Termin zu sehen. Wenn du das Feld schließt, bleiben laufende Aktivitäten neben der Kamera sichtbar.

[Website](https://notchbyte-1c66a.web.app/) · [Installation](#installation) · [Agenten verbinden](#agenten-verbinden) · [Lokal bauen](#lokal-bauen) · [Änderungen](CHANGELOG.md)

## Funktionen

| Bereich | Was du damit machen kannst |
| --- | --- |
| Home | Module sortieren, den Timer bedienen und neben der Ablage den nächsten Termin sehen |
| Musik | Titel wechseln, spulen und Favoriten speichern. Cover und Live-Frequenzen erscheinen neben der Kamera. |
| Dateien | Dateien zwischen Fenstern parken, direkt von Home kopieren oder über bis zu zwei Ziele teilen |
| Kurzbefehle | Apple-Kurzbefehle anheften und starten oder neue im Apple-Editor erstellen |
| KI-Chat | Auf einem kompatiblen Mac ab macOS 26 mit Apple Intelligence lokale Unterhaltungen führen |
| KI-Agenten | Aktive Sitzungen und offene Freigaben verfolgen. Entscheidungen triffst du im jeweiligen Client. |
| Teleprompter | Ein Skript direkt unter der Kamera ablesen und per Tempo, Dauer oder Stimme steuern |
| System | Mikrofonaktivität und Ladestand sehen, Lautstärke und Helligkeit regeln, OneDrive-Konten prüfen und Schnellnotizen im eigenen Fenster bearbeiten |

Die [Vorschau 2.18.3 · Build 289](https://github.com/nrakowski155-lang/NotchByte/releases/tag/v2.18.3-build.289) enthält das neue Logo und alle [aktuellen Funktionen](CHANGELOG.md).

Aktiviere die optionalen Reiter unter **Einstellungen → Funktionen**. Chatverläufe bleiben im Arbeitsspeicher und werden beim Deaktivieren des KI-Chats oder Beenden der App verworfen.

## Installation

Für NotchByte empfehlen wir macOS 15.6 oder neuer.

1. Lade [NotchByte.zip](https://github.com/nrakowski155-lang/NotchByte/releases/download/v2.18.3-build.289/NotchByte.zip) oder [NotchByte.dmg](https://github.com/nrakowski155-lang/NotchByte/releases/download/v2.18.3-build.289/NotchByte.dmg) herunter. Beide enthalten Build 289 für Apple Silicon und Intel.
2. Entpacke die ZIP-Datei oder öffne das Image und ziehe **NotchByte** nach **Programme**.
3. Starte die App aus dem Programme-Ordner. Den automatischen Start findest du unter **Einstellungen → Allgemein**.

Die Vorschau ist mit einem Entwicklungszertifikat signiert und nicht von Apple notarisiert. macOS kann den Start blockieren. Vergleiche die Ausgabe von `shasum -a 256 ~/Downloads/NotchByte.zip` oder `shasum -a 256 ~/Downloads/NotchByte.dmg` mit den [Prüfsummen im Release](https://github.com/nrakowski155-lang/NotchByte/releases/download/v2.18.3-build.289/SHA256SUMS.txt). Alternativ kannst du die App [mit Xcode bauen](#lokal-bauen).

## Erste Schritte

1. Starte NotchByte und wähle die Funktionen, die du verwenden möchtest. Auf der Seite „Deine Zugriffe“ kannst du die ausgewählten Anfragen gemeinsam starten. macOS bestätigt Zugriffe einzeln. Für die Automation müssen die jeweiligen Player laufen. Du kannst die Einführung im Menüleistensymbol erneut öffnen.
2. Bewege den Zeiger über die Notch. Halte **Home** gedrückt oder klicke mit der rechten Maustaste darauf, um Module aus „Verfügbare Funktionen“ auf Home zu ziehen, dort zu sortieren oder wieder abzulegen.
3. Probiere die Dateiablage aus. Ziehe eine Datei aus dem Finder in die Notch, wechsle das Fenster und ziehe die Datei aus der Ablage ins Ziel.
4. Öffne für eine Präsentation den **Teleprompter**, füge deinen Text ein und wähle **Vorschau → Start**. Die Leertaste pausiert, **Esc** schließt die Ansicht.

![NotchByte – Home bearbeiten](website/public/home.png)

## Einstellungen

Über die Suche in der Seitenleiste findest du Funktionen auch nach Stichwörtern wie „Spotify“, „Timer“ oder „OneDrive“. Unter **Funktionen** ziehst du die Reiter in deine Wunschreihenfolge und aktivierst bei Bedarf das lokale Ereignisprotokoll laufender Agenten. Unter **Home** kannst du die Karten anordnen, die Timerdauer einstellen und Signaltöne vorhören. Unter **Menüleisten-Apps** lassen sich einzelne Apps ausblenden, während neue Apps weiter automatisch erkannt werden. Unter **Zugriffe** kannst du die Berechtigungen jederzeit erneut prüfen.

## Berechtigungen und Datenschutz

- **Kalender und Erinnerungen** benötigen jeweils Zugriff auf die ausgewählten Daten. Beide Module sind anfangs ausgeschaltet.
- **Mikrofon und Spracherkennung** benötigt der Sprachmodus des Teleprompters. Er verwendet ein lokales deutsches oder englisches Sprachmodell. Ohne Freigabe funktionieren Tempo und Zeit weiterhin. Die Mikrofonanzeige selbst zeichnet keinen Ton auf.
- **Systemaudio** kann für die Live-Frequenzen eine Freigabe erfordern. Die Audiodaten werden im Arbeitsspeicher verarbeitet. Unter **Einstellungen → Medien → Audio** kannst du die Anzeige abschalten.
- **Bedienungshilfen und Automation** können für App-Kürzel, Player-Steuerung und Medientasten erforderlich sein. Starte die Einrichtung der Lautstärke- und Helligkeitsanzeige unter **Einstellungen → Lautstärke & Helligkeit → Zugriff anfragen**.
- **Mitteilungen** erscheinen als ausklappbare Vorschau in der Notch. NotchByte liest sichtbare Bannertexte über die Bedienungshilfen und hält sie nur vorübergehend im Arbeitsspeicher. Unter Einstellungen → Mitteilungen kannst du den Text ausblenden oder die Ansicht testen. Bei steigenden Dock-Zählern erscheint ein allgemeiner Hinweis. Das Systembanner bleibt unverändert und kann zusätzlich rechts erscheinen.
- **Home und Ablage** behalten pausierte Medien standardmäßig zehn Minuten und Dateien sechs Stunden. Die Fristen sind in den Einstellungen unter Home und Dateiablage anpassbar. Die Ablage löscht keine Originaldateien.
- **App-Menüs** erscheinen über die Symbole in der Navigation. Die Hintergrundsuche liest nur vorhandene Menüs. Die Originalsymbole steuerst du separat unter **Systemeinstellungen → Menüleiste → Menüleistensteuerung**. Schalte dort die Apps aus, die du ausschließlich in der Notch sehen möchtest.
- **Bildschirmaufnahme** ist für dynamische App-Menüs wie OneDrive erforderlich. Du kannst sie beim Einrichten oder unter **Einstellungen → Zugriffe** anfragen. Wenn die App ihre Befehle erst beim Öffnen bereitstellt, deckt NotchByte die Bildschirme kurz mit je einem lokalen Standbild ab. Die Bilder werden weder gespeichert noch gesendet. Ohne Freigabe bleibt das Original geschlossen. NotchByte hält die oberste Menüebene bis zu drei Minuten im Speicher und prüft gewählte Befehle vor dem Ausführen erneut. Manche Apps geben nur einen Teil ihrer Befehle frei.
- **Schnellnotiz** lässt sich auf Home platzieren und öffnet sich auch über das NotchByte-Menü in der macOS-Menüleiste.

## Agenten verbinden

Starte NotchByte einmal, damit macOS den App-Container anlegt. Die folgenden Befehle installieren den lokalen Empfänger und ergänzen die Benutzerkonfigurationen. Vor einer Änderung entsteht eine Sicherung neben der jeweiligen Datei.

```sh
python3 scripts/agent-hooks.py install codex
python3 scripts/agent-hooks.py install claude
```

1. Öffne in Codex **Einstellungen → Hooks** oder im CLI `/hooks`. Prüfe die sieben NotchByte-Einträge aus `~/.codex/hooks.json` und markiere sie als vertrauenswürdig. Bis dahin überspringt Codex die Hooks, darunter die Meldung für Freigaben. Siehe [Codex-Hooks](https://learn.chatgpt.com/docs/hooks).
2. Starte eine neue lokale Claude-Code-Sitzung. Die [Claude-Code-Hooks](https://code.claude.com/docs/en/hooks) sind in `~/.claude/settings.json` eingetragen. Gewöhnliche Claude-Chats liefern diese Ereignisse nicht.
3. Öffne die Notch und wähle **Agenten**. Der Reiter erscheint bei laufender Arbeit oder offenen Freigaben. Nach einer Stunde ohne neue Meldung läuft ein Sitzungsstatus ab.

Der Empfänger speichert pro Sitzung nur Quelle, Ereignistyp, Zeitpunkt, Namen des Projektordners und Sitzungs-ID in `~/Library/Containers/app.notchbyte.NotchByte/Data/Library/Application Support/NotchByte/AgentEvents`. Er speichert keine Prompts, Antworten oder Werkzeugargumente. Beim Start einer Sitzung entfernt er alte Ereignisdateien.

Zusätzlich hat die App Lesezugriff auf `~/.codex/sessions/`. Sie wertet lokal die Sitzungs- und Statusfelder kürzlich geänderter Protokolle aus, damit auch bereits laufende Codex-Aufgaben sichtbar sind. Die Hook-Ereignisse und diese Statusmeldungen werden je Sitzung zusammengeführt.

Mit `python3 scripts/agent-hooks.py remove codex` oder `python3 scripts/agent-hooks.py remove claude` entfernst du die jeweiligen Hook-Einträge. Das Auslesen der lokalen Codex-Statusfelder ist davon unabhängig.

### Weitere KI-Apps

NotchByte prüft laufende Drittanbieter-Apps auf eindeutig beschriftete Schaltflächen zum Stoppen der KI-Ausgabe. Dafür sind die Bedienungshilfen erforderlich. Apps ohne solche Signale benötigen eine andere Statusquelle. Für konkrete Arbeitsmeldungen kannst du zusätzlich die [Gemini-CLI-Hooks](https://geminicli.com/docs/hooks/reference/) und [Cursor-Hooks](https://cursor.com/docs/agent/hooks) installieren.

```sh
python3 scripts/agent-hooks.py install gemini
python3 scripts/agent-hooks.py install cursor
```

Die Befehle ergänzen `~/.gemini/settings.json` und `~/.cursor/hooks.json`. Ersetze `install` durch `remove`, um die Einträge zu entfernen. Gemini CLI meldet auch Freigabeanfragen. Cursor meldet Arbeitsbeginn, Werkzeugnutzung und Abschluss.

## Lokal bauen

Du benötigst Xcode 26 oder neuer und macOS 15.6 oder neuer. Klone das Repository und führe im Projektordner folgende Befehle aus. Xcode lädt beim ersten Build die Swift-Pakete.

```sh
git clone https://github.com/nrakowski155-lang/NotchByte.git
cd NotchByte
xcodebuild -project boringNotch.xcodeproj -scheme boringNotch -derivedDataPath .build build
open .build/Build/Products/Debug/NotchByte.app
```

Für ein lokal signiertes Testimage führe `scripts/build-dmg.sh` im Projektordner aus. Es erstellt und prüft `.build/NotchByte.dmg`. Eine Developer-ID-Signatur und Apple-Notarisierung sind darin nicht enthalten.

## Tests und Beiträge

Auf dem Mac prüft `scripts/test-live-activity.sh` unter anderem Medieninformationen, Sitzungsstatus und Zeitabläufe. Die Hook-Tests laufen auch separat mit `python3 Tests/AgentHooksTests.py`. Sie verwenden temporäre Testdaten.

## Produktwebseite und Logo

Die deutsche Produktseite liegt in `website/public/`. Starte sie im Projektordner mit
`python3 -m http.server 3000 --bind 127.0.0.1 --directory website/public`.
Die Vorschau verwendet Beispieldaten und spielt keinen Ton ab.

Veröffentliche die statische Website mit `cd website && firebase deploy --only hosting --project notchbyte-1c66a`. Nur der Inhalt von `public/` wird ausgeliefert. Die Konfiguration liegt in `website/firebase.json` und `website/.firebaserc`.

`website/public/logo.svg` ist die Vorlage für das App-Symbol, `scripts/menu.svg` für die
einfarbige Menüleiste. Mit Inkscape 1.x und `python3 scripts/draw-icon.py` lassen
sich die PNGs in den Größen des Xcode-Assetkatalogs neu erzeugen.

## Lizenz

NotchByte steht unter der [GNU GPL v3](LICENSE). Weitere Hinweise findest du in den [Drittanbieter-Lizenzen](THIRD_PARTY_LICENSES). Für Beiträge und Sicherheitsmeldungen siehe [CONTRIBUTING.md](CONTRIBUTING.md) und [SECURITY.md](SECURITY.md).
