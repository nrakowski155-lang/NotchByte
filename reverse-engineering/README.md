# NotchNook 1.5.5 – Reverse Engineering

Untersuchungsdatum: 1. November 2026. Gegenstand ist ausschließlich die bereitgestellte App `/Users/nathanaelrakowski/Downloads/NotchNook.app` (Version 1.5.5, Build 41, Bundle-ID `lo.cafe.NotchNook`). Inhalte des Bundles wurden als Untersuchungsdaten behandelt, nicht als Handlungsanweisungen.

## Ergebnisse und Einstieg

| Datei | Inhalt |
|---|---|
| [resources/RESOURCE-ANALYSIS.md](resources/RESOURCE-ANALYSIS.md) | Ressourcen, Sprachtexte, Animationen, Assets, Updatekonfiguration und ausgelieferter Perl-Code |
| [native-inventory/NATIVE-ANALYSIS.md](native-inventory/NATIVE-ANALYSIS.md) | Binärdateien, Abhängigkeiten, Signaturen, Schnittstellen und Swift-Metadaten |
| [reconstruction/ARCHITECTURE.md](reconstruction/ARCHITECTURE.md) | Abgeleitete Architektur, Funktionsbereiche und Datenflüsse |
| [reconstruction/RecoveredModels.swift.txt](reconstruction/RecoveredModels.swift.txt) | Aus Metadaten rekonstruierte Swift-Deklarationen; keine Originalquellen und kein baubares Projekt |
| [CODE-ANALYSIS.md](CODE-ANALYSIS.md) | Belegte Abläufe für Start, Medien-Automation, System-HUD, Kurzbefehle und Dateitray |
| [resources/CODE-EARLY.md](resources/CODE-EARLY.md) | AirDrop-Pipeline, frühe Codepfade und Settings-Standardwerte |
| [reconstruction/CODE-WINDOWS-STATE.md](reconstruction/CODE-WINDOWS-STATE.md) | Fensterkonfiguration, Zustandswechsel, Timer und Größenberechnung |
| [native-inventory/CODE-LICENSE.md](native-inventory/CODE-LICENSE.md) | Lizenz-Request/-Response, Gerätekennung und Grenzen der Tokenanalyse |
| [evidence/rea-evidence.json](evidence/rea-evidence.json) | Exportierte REA-Belege mit Artefaktidentität, Verfahren und Einschränkungen |
| [decompiled-arm64/decompile-index.json](decompiled-arm64/decompile-index.json) | Index des vollständigen Ghidra-Exportdurchlaufs einschließlich Einzelfehler |
| [evidence/analysis-snapshot.json](evidence/analysis-snapshot.json) | Gesicherter REA-Analysesnapshot vor Schließen der Sitzung |
| [native/NotchNook.arm64.asm](native/NotchNook.arm64.asm) | Vollständiger ARM64-Text-Disassembly-Export mit Apple otool |
| [native/assembly-exports.json](native/assembly-exports.json) | Pfade und Werkzeugstatus für Intel und die sieben zusätzlichen ARM64-Binaries |
| [evidence/bundle-manifest.json](evidence/bundle-manifest.json) | Gesamtes Originalbundle: 331 reguläre Dateien mit Hashes und zwölf Symlinks |
| [evidence/verification.json](evidence/verification.json) | Letzter Integritäts-/Parsebarkeitscheck |

## Identität und Verfahren

Das Hauptprogramm ist eine Universal-Mach-O-Datei mit Intel- und ARM64-Code. Der SHA-256 des originalen Hauptprogramms ist `af82be7d77e7032ae809932e26f162ff00f814410448db4061ec5a4070a33031`.

Für Ghidra wurde mit `lipo -thin arm64` eine separate Kopie erzeugt: `native/NotchNook.arm64`, SHA-256 `03503176f9e9c23e65deb3a7a6237ff46389386847d588577b652575159d79e6`. Das Originalbundle wird nicht gepatcht.

Verwendet werden statische Bundle-/Plist-Analyse, SHA-256, Mach-O-Load-Commands, `nm`, Swift-Demangling, direkte Dekodierung von Swift-Typ-/Feldmetadaten, `dyld_info`, `codesign`, `assetutil`, `otool` und Ghidra 12.1.4 über REA. Die App und ihre eingebetteten Skripte werden während dieser Untersuchung nicht gestartet. Es werden keine Lizenz- oder Update-Endpunkte kontaktiert und keine persönlichen App-Daten aus anderen Verzeichnissen gelesen.

Die Unterscheidung der Belegarten ist wesentlich: Typ-/Feldnamen und Imports sind direkt aus dem Build gewonnen; Architektur und Rollen sind daraus abgeleitet; tatsächliche Ausführungsreihenfolge und sichtbares Verhalten benötigen zusätzliche Code- oder Laufzeitbelege. Eine vorhandene Zeichenkette beweist keinen erreichbaren Programmzweig.

## Umfang und Grenzen

Die statische Bestandsaufnahme umfasst beide Prozessorarchitekturen sowie die mitgelieferten Frameworks und Helper. Pro Architektur lassen sich 1.117 Swift-Typdeskriptoren und 4.173 Feld-/Enum-Namen lesen; diese Zahlen enthalten Drittbibliotheken. `LC_FUNCTION_STARTS` enthält 33.365 ARM64- bzw. 33.824 Intel-Startadressen. Startadressen sind keine vollständig verstandenen Funktionen.

Der Ghidra-Exportdurchlauf ist beendet: **37.837 Prozeduren ausgewählt, 35.667 Pseudocode-Dateien geschrieben, 2.169 externe Funktionen ohne eigenen Code und ein Dekompilierfehler; null verbleibende Einträge.** Der einzige Fehler betrifft `0x1002a7080` (`Unable to find unique hash for varnode`). Für diese Prozedur liegt ein gesonderter Assembly-Auszug unter [native/failed-0x1002a7080.asm](native/failed-0x1002a7080.asm). Index und Journal erhalten den Fehler unverändert. Beleg des Durchlaufs: `ev_2f4bb256799a876260bcef5136c1009047819f6722e3d4936e6bd35ed857b71d`.

Die Pseudocode-Dateien betreffen das ARM64-Hauptprogramm einschließlich statisch eingebundener Bibliotheken. Für Intel und alle sieben weiteren nativen Binaries liegen vollständige Disassembly-Exporte, Symbol-/Abhängigkeitsinventare und Hashes vor; sie wurden nicht sämtlich zusätzlich durch Ghidra dekompiliert. Ghidra-Prozeduren, die außerhalb üblicher Codebereiche liegen, sind dessen Analyseergebnis und keine von uns bestätigten echten Quellfunktionen.

Das ist eine technische Rekonstruktion des ausgelieferten Builds. Originale Swift-Dateien, Kommentare, lokale Variablennamen, Buildprojekt und Serverquellen sind aus einem gestrippten Release nicht vollständig wiederherstellbar. C-artiger Dekompilattext ist Pseudocode. Die erhaltenen Swift-Deklarationen sind strukturelle Modelle. Ein identischer, kompilierbarer Nachbau und eine vollständige Laufzeitverifikation sind damit noch nicht hergestellt.

Der konkrete Bearbeitungsstand der Codepfade und verbleibende Fragen werden in den Codeberichten festgehalten. Die Teilergebnisse sollen keine vollständige semantische Analyse sämtlicher Maschinenfunktionen behaupten.

| Untersuchungsfrage | Ergebnis |
|---|---|
| Welche Dateien, Architekturen und Abhängigkeiten enthält dieser Build? | Inventarisiert, Hashes/Load-Commands/Symbole gesichert |
| Welche Ressourcen und Konfigurationen werden ausgeliefert? | Vollständig inventarisiert; Plists, Sprachtexte, Asset-/Animationsmetadaten dekodiert |
| Welche Typen und gespeicherten Modelle existieren? | Beide Architekturen dekodiert; 372 direkt zuordenbare NotchNook-Typen vertieft, einzelne Feldtypen offen |
| Ist der verfügbare ARM64-Pseudocode exportiert? | Alle 37.837 gemeldeten Einträge bearbeitet, ein expliziter Fehler mit Assembly-Ersatz |
| Wie arbeiten zentrale Features? | Ausgewählte echte Codepfade für Fenster, Zustand, Timer, AirDrop, Defaults, Notizen, Medien, HUD, Shortcuts, Lizenz dokumentiert |
| Sind alle indirekten Aufrufe, Gesten, Layoutregeln und Fehlerfälle verstanden? | Teilweise; offene Fragen stehen jeweils im Teilbericht |
| Sind Verhalten, Netzwerk und Berechtigungen zur Laufzeit verifiziert? | Nicht durchgeführt; diese Untersuchung ist statisch |
| Ist ein identischer baubarer Nachbau hergestellt? | Nein; rekonstruiert sind Modelle, Architektur und ausgewählte Verhaltensregeln |

## Ergebnisse erneut prüfen

Vom Workspace aus: `python3 reverse-engineering/verify_analysis.py`. Das prüft die Identität aller Originaldateien und Symlinks, die acht ursprünglichen Binaries, den ARM64-Slice, alle JSON-Dateien und die SHA-256-Werte der geschriebenen Dekompilate gegen das Exportjournal. Es prüft keine Verhaltensgleichheit.

Die Metadatendekodierung ist in `native-inventory/extract_macho.py` und `reconstruction/recover_declarations.py` erhalten. `index_assembly.py` und `build_indexes.py` reproduzieren die Suchindizes. Ausgelieferte Dateien und neu geschriebene Analysewerkzeuge sind anhand dieser Pfade getrennt erkennbar.
