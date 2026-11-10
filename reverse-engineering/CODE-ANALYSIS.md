# NotchNook: belegte Codepfade und Dekompilation

Die folgenden Befunde stammen aus dem ARM64-Derivat mit SHA-256 `03503176f9e9c23e65deb3a7a6237ff46389386847d588577b652575159d79e6`. Adressen sind statische Mach-O-VM-Adressen, keine ASLR-Laufzeitadressen. Ghidra 12.1.4 erzeugt C-artigen Pseudocode, keinen ursprünglichen Swift-Code. Statische Codepfade wurden gelesen, nicht ausgeführt.

## Einstieg und Bibliothekscode

`decompiled-arm64/functions/0x100002500.c` enthält den Programmeinstieg: AppDelegate vorbereiten/instanziieren, `NSApplication.sharedApplication`, Delegate setzen, Argumente aus Swift.CommandLine und Übergabe an `NSApplicationMain`. Der Einstieg ist damit AppKit-basiert; SwiftUI wird als eingebettete Oberfläche verwendet.

Das vollständige von Ghidra gemeldete Prozedurinventar ist im Evidence-Bundle unter `ev_8b3b29d762827290ea088ca0ef01e8ef309ac968243ae3c5e7c0f7f6bd542276` erhalten: 37.837 Einträge. Diese Zahl umfasst externe Funktionen und Thunks. Die reine ARM64-Funktionsstarttabelle hat 33.365 Einträge. Unterschiedliche Erkennungsverfahren zählen unterschiedliche Objekte; keine der Zahlen ist eine Anzahl manuell verstandener Methoden.

## Medien-Automation und Drosselung

Der Code bei `0x100052b84` liest die aktuelle Unixzeit und eine gespeicherte Zeit je Script-Schlüssel. Ist ein vorheriger Eintrag weniger als **2,0 Sekunden** alt, kehrt der Pfad zurück. Andernfalls wird der Zeitwert aktualisiert. Im selben Pfad wird ein `NSTask` mit `/usr/bin/osascript` und Argumenten `-e`, Scripttext aufgebaut; nach erfolgreichem Start wird `waitUntilExit` aufgerufen. Launch-Fehler gehen in eine Fehlerausgabe. Der direkte Literalbezug ist `0x100052e2c`/`0x100052e30` → `/usr/bin/osascript` bei `0x1005a3360`.

Diese Aussage belegt einen konkreten Script-Cooldown, nicht eine pauschale globale Refresh-Frequenz. Die vollständige Quellenwahl und sämtliche Aufrufer dieses Helfers sind damit noch nicht erschöpfend rekonstruiert.

## System-HUD: OSDUIHelper

`0x100077930` ist ein Prozesshelfer: Executable-URL und Argumente an `NSTask`, `launchAndReturnError`, danach `waitUntilExit`. Zwei andere Routinen verwenden ihn:

| Routine | Aus dem Maschinencode rekonstruierte Aktion |
|---|---|
| `0x100077ae0` | `/usr/bin/killall` mit `-9`, `OSDUIHelper` |
| `0x100077bd0` | `/bin/launchctl` mit `kickstart`, `gui/<getuid()>/com.apple.OSDUIHelper`; bei erfolgreichem Launch 250.000 µs warten, dann `/usr/bin/killall` mit `-STOP`, `OSDUIHelper` |

Die Argumente liegen als Swift-Stringarrays bei `0x10075aa90` (`-9`, `OSDUIHelper`) und `0x10075d180` (`-STOP`, `OSDUIHelper`). Sie wurden direkt anhand der Section-/Dateioffset-Abbildung des ARM64-Slices gelesen. Der Code baut den Benutzerteil mit `getuid()` und String-Anhängen zusammen. Aufrufstellen: `0x100077b34`, `0x100077ce4`, `0x100077d2c`; die Wartezeit steht bei `0x100077cf4`–`0x100077cfc`.

Das erklärt einen konkreten Mechanismus hinter dem vorgesehenen HUD-Ersatz. Es ist kein Nachweis, dass die Kommandos auf der aktuellen macOS-Version erfolgreich sind oder dass der Benutzer diesen Modus aktiviert hat. Die Untersuchung selbst hat diese Kommandos nicht ausgeführt.

## Kurzbefehle über ein temporäres Shellskript

`0x10011ea9c` bildet den Text `#!/bin/sh\nshortcuts run '` + Eingabestring + `'`. Der zusammengesetzte Text wird UTF-8 und atomar in `temporaryDirectory/runShortcut.sh` geschrieben. Anschließend erstellt der Pfad einen Prozess für `/bin/chmod` mit `+x` und dem Skriptpfad, wartet auf dessen Ende und erstellt einen zweiten Prozess für `/bin/sh` mit dem Skriptpfad als Argument. Auch auf diesen Prozess wird gewartet; ein nichtnull Exitstatus führt zu einer Ausgabe. Im späteren Pfad wird die temporäre Datei über NSFileManager entfernt.

Belege im Disassembly: Textaufbau `0x10011eb84`–`0x10011ebb0`, Dateiname `0x10011ec14`–`0x10011ec3c`, Schreiben `0x10011ec84`, chmod-Executable `0x10011ece8`–`0x10011ed04`, chmod-Argument `0x10011ed68`, Shell-Executable `0x10011ee14`–`0x10011ee2c`. Die Routine hängt den Eingabestring in diesem lokalen Abschnitt direkt an; eine Behandlung enthaltener Apostrophe ist dort nicht sichtbar. Eine vollständige Bewertung der Eingabevalidierung benötigt zusätzlich alle Aufrufer; eine ausnutzbare Schwachstelle ist damit nicht bewiesen.

## Dateiablage: Verzeichnis und Umbenennen

`0x10017bdec` nimmt `NSFileManager.temporaryDirectory`, hängt den Namen `TrayFiles` als Verzeichnis an und ruft `createDirectoryAtURL:withIntermediateDirectories:attributes:error:` mit Zwischenverzeichnissen auf. Bei Erfolg wird der Pfad in den beobachtbaren Tray-Zustand übernommen; bei Fehler erfolgt eine Ausgabe. Das belegt das vorgesehene temporäre Verzeichnis, nicht einen konkreten absoluten Benutzerpfad oder jede Aufräumregel.

`0x1000de788` arbeitet auf dem `_url`-Feld eines `TrayFile`: neuer Name wird anhand von `.` zerlegt, ein Zielpfad im bisherigen Elternverzeichnis gebildet und die bisherige Dateiendung angehängt; anschließend wird `moveItemAtURL:toURL:error:` aufgerufen. Nach Erfolg folgt `0x1000df404` zur weiteren Zustandsbehandlung. Umbenennen ist in diesem Pfad damit eine Dateisystemoperation, nicht bloß ein Anzeigename. Der Pseudocode verliert einzelne URL-Parameter; aus dieser Routine allein wird weder ein generelles Kopier-/Verschiebeverhalten beim Drop noch ein Löschverhalten abgeleitet.

## Navigation durch das Material

`native/literal-references.json` enthält 7.089 explizite, unmittelbar aufeinanderfolgende ADRP/ADD-Referenzen auf C-Stringanfänge; `native/direct-branches.json` enthält 178.769 direkte `b`-/`bl`-Instruktionen. Beide Indizes stammen aus dem vollständigen otool-Text und sind mit `index_assembly.py` reproduzierbar. Sie erfassen keine beliebigen Datenflüsse und keine indirekten Aufrufe. `nearest_function_start_hint` ist lediglich die vorherige Adresse aus LC_FUNCTION_STARTS, kein bewiesener Ghidra-Funktionskörper.

`native/recovered-address-labels.json` verknüpft dekodierte Objective-C-Implementierungen und Swift-Metadaten-Accessors mit ihren beobachteten Namen. Diese Labels benennen Accessors/Handler, nicht sämtliche Methoden des jeweiligen Typs. Der Index ist mit `build_indexes.py` reproduzierbar.

## Grenzen der Dekompilation

Der Ghidra-Import meldete unter anderem Objective-C-Analyzer-Ausnahmen und P-Code-Warnungen. Das Prozedurinventar wurde dennoch nach abgeschlossenem Auto-Analyze geliefert. Einzelne Funktionen enthalten ausdrücklich Warnungen zu nicht erreichbaren Blöcken, widersprüchlichem terminalem Fallthrough oder unaufgelösten Registern. Insbesondere die Apple-/Swift-Aufrufkonvention kann im Pseudocode Parameter oder Rückgaben falsch darstellen. Deshalb wurden die konkreten Prozessnamen, Argumente und Werte oben gegen das Disassembly und die Originalbytes geprüft.

Kein exportierter Pseudocode belegt für sich Originalquelltexttreue, funktionierende Neukompilation oder vollständig aufgelöste indirekte Swift-/Objective-C-Aufrufe. Der Exportstatus und verbleibende semantische Fragen stehen im Hauptindex und in den Teilberichten.
