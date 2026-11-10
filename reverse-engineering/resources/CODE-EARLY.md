# Semantische Analyse früher ARM64-App-Codebereiche

Quelle ist der ARM64-Slice SHA-256 `03503176f9e9c23e65deb3a7a6237ff46389386847d588577b652575159d79e6`. Primärer Suchbereich: `0x100002500..0x100040000`; gezielte Erweiterungen für aufgerufene Initializer/Typen sind jeweils genannt. Pseudocode liegt unter `../decompiled-arm64/functions/<Adresse>.c`; Assembly unter `../native/NotchNook.arm64.asm`. Alle Adressen sind statische VM-Adressen dieses Builds, keine ASLR-Laufzeitadressen. Dies sind statisch rekonstruierte Verhaltensaussagen, keine ausgeführten Tests. Ghidra-Signaturen und Parameterregister sind bei Swift häufig unvollständig; `unaff_x20` ist hier oft Swift-self und nicht ein Nachweis einer uninitialisierten Quellvariablen.

## 1. Pipeline ist hier ein konkretes natives Aktionsobjekt

`0x10001e7b0` initialisiert ein Array mit genau einem Pipeline-Element und legt es in `DAT_100782a70` ab. Belegte Werte:

- id: `airdrop` (Small-String-Wort `0x706f7264726961`, Länge 7).
- Bezeichnung: lokalisierter String `AirDrop` über `String(localized:…, locale: .current)`.
- Icon: `UTType("com.apple.airdrop")`, danach `NSWorkspace.iconForContentType` und SwiftUI.Image(nsImage:). Ein Fehlschlag des optionalen UTType führt zum `brk` bei `0x10001ead4`.
- Erlaubte Pasteboard-Typen: `NSPasteboardTypeFileURL`, `public.url`, `CorePasteboardFlavorType 0x75726C20`, `Apple URL pasteboard type`, `public.utf8-plain-text`, `NSStringPboardType`.
- Aktionsclosure: `0x10001ead8`, ein Thunk nach `0x10003c138`, Capture-Kontext null.

Die Assembly bestätigt die sechs Einträge bei `0x10001e9e0..0x10001ea80` und die Aktionsadresse bei `0x10001eaa0..0x10001eaa8`. Die möglichen URL-/Text-Pasteboard-Typen bedeuten **nicht**, dass beliebige URLs geteilt werden: `0x10003c138` durchläuft das übergebene URL-Array und übernimmt ausschließlich Elemente mit `URL.isFileURL == true`. Ist das gefilterte Array leer, wird `No file URLs to share via AirDrop` ausgegeben. Andernfalls wird `NSSharingService(sharingServiceNamed: NSSharingServiceNameSendViaAirDrop)` beschafft und `performWithItems:` aufgerufen. Nil beim Sharing-Service wird hier per Trap behandelt.

Damit ist ein tatsächlich implementierter eingebauter AirDrop-Pipeline-Pfad belegt. Die Pipeline-Einstellungsansicht `0x10001ff20` erzeugt dagegen einen Text zur zukünftigen Bildkompression/ZIP-Funktion; die Textreferenz allein belegt keinen Parser oder ausführbare eigene Pipeline-Engine. Registrierung von `.nookpipeline` und das native Pipeline-Modell sind zwei unterschiedliche Belege; ihre Verbindung ist in diesem Teilbereich offen.

## 2. NookSettings: exakte gespeicherte Felder und Standardwerte

Typanker `0x100035738` gibt die Metadatenadresse `0x100705658` zurück. In dessen unmittelbarer Umgebung liegen überwiegend Value-Witness-, Hash-, Codable- und CodingKey-Helfer. Diese sind nicht selbst die Standardeinstellungen.

`0x100036120` vergleicht die tatsächlichen CodingKey-Strings und bildet sie auf Tags ab:

| Tag | Schlüssel | Layout im ARM64-Wert |
|---|---|---|
| 0 | `enabled` | Bool bei +0x00 |
| 1 | `size` | zwei 64-Bit-Werte bei +0x08/+0x10 |
| 2 | `enabledWidgets` | Array-Referenz bei +0x18 |
| 3 | `showDividers` | Bool bei +0x20 |
| 4 | `widgetsPadding` | Double bei +0x28 |

Unbekannte Keys liefern Tag 5 (kein gültiger Fall). `0x100035890` codiert alle fünf Felder. `0x1000362e0` verwendet `KeyedDecodingContainer.decode` für alle fünf und schreibt anschließend den Wert in diese Offsets. In diesem Decoder gibt es keinen `decodeIfPresent`-/Default-Fallback. Ein fehlender Pflichtkey führt somit in den Error-Pfad des verwendeten Decoders; welche übergeordnete Defaults-Schicht daraufhin einen Ersatzwert liefert, ist hiervon getrennt.

Gezielt verfolgter Initializer außerhalb des Primärbereichs: **`0x1001407ac`**. Er beschafft `NSUserDefaults.standardUserDefaults`, baut einen NookSettings-Wert und ruft `0x1001421ec` auf. Die Assembly `0x100140800..0x100140820` schreibt direkt diese Werte:

| Feld | registrierter Standardwert | Nachweis |
|---|---|---|
| enabled | true | Byte 1 bei stack +0 |
| size | (11, 2) | 16 Byte aus `0x100617f20`; zwei Int64-Literale 11, 2 |
| enabledWidgets | Enum-Bytes `[1,2,3]` | statisches Array `0x100759e28`, count=3, Daten ab +0x20 |
| showDividers | true | Byte 1 bei stack +0x20 |
| widgetsPadding | 12.0 | IEEE754 `0x4028000000000000` |
| Defaults-Key | `nookSettings` | Small-String-Wörter `0x747465536b6f6f6e`, `0xec00000073676e69` |

`0x1001421ec` verarbeitet den übergebenen NookSettings-Wert und ruft beim erfolgreichen optionalen Bridging `registerDefaults:` für das entsprechende Dictionary auf. Damit sind dies registrierte Fallback-Defaults; vorhandene vom Nutzer gesetzte Werte werden dadurch nicht als effektiv beobachtet oder überschrieben nachgewiesen.

Zuordnung der Widget-Bytes: Metadaten NookWidget listen calendar/media/shortcuts/mirror/notes/quickApps/todoList. Zusätzlich verzweigt `0x10019bb8c` anhand des Bytewerts zu den jeweiligen Settings-Typen; `0x10019be8c` liefert für 1 `music.note`, für 2 `sparkles`, für 3 `web.camera.fill`. Zusammen stützt dies `[media, shortcuts, mirror]` als Startauswahl. Die Rohbytes `[1,2,3]` sind direkt verifiziert; die benannte Zuordnung ist aus mehreren statischen Typ-/Codebelegen abgeleitet. (Gezielte Erweiterung bis `0x10019be8c`.)

## 3. ActiveLiveActivitiesManager: echtes Set, Settings-Cache und Task-Lebensdauer

Der Typanker ist `0x100021080`; die aus Metadaten aufgelösten Vtable-Einträge `0x1000205f4`, `0x1000206b4` und `0x1000207e4` sind Beobachtungs-Getter, keine Auswahlalgorithmen:

- `0x1000205f4`: Observation-Zugriff für KeyPath `0x1006124c0`, anschließend retain des Sets bei self +0x10.
- `0x1000206b4`: Observation-Zugriff für `0x100612510`, Zugriff auf Settings bei +0x18; Rückgabesignatur ist von Ghidra zu klein rekonstruiert und darf nicht als kompletter Swift-Settings-Rückgabewert gelesen werden.
- `0x1000207e4`: Observation-Zugriff für `0x1006124e8`, retain des optionalen Tasks bei +0x38.

`0x100020394` initialisiert das Singleton `DAT_100782a78`. Der echte Initializer `0x1000209bc` setzt das Set bei +0x10 auf `swiftEmptySetSingleton`, kopiert die aktuellen Settings des über `DAT_100782c48` zugänglichen Defaults-Wrappers in den Cache ab +0x18 und setzt zunächst den Task auf nil. Danach wird ein Swift-Task erzeugt und per Observation-Mutation gespeichert.

`0x100020c4c` erzeugt aus dem Settings-Stream einen AsyncIterator und fordert `next()` an. `0x100020d38` ist die Fortsetzung; `0x100020d84` übernimmt ein geliefertes Settings-Element, aktualisiert den Cache per `ObservationRegistrar.withMutation`/`0x1000212fc` und fordert erneut `next()` an. Bei Stream-Ende werden temporäre Task-Ressourcen freigegeben. Der dekompilierte Abschnitt ist durch Swift-Async-Aufspaltung und Ghidras terminale Call-Modellierung begrenzt, aber die Iteration und Cache-Aktualisierung sind im Folgecode sichtbar.

`0x100020f78` ist der Destruktor: existiert der Task bei +0x38, wird `Task.cancel()` aufgerufen; danach Set, Cachebestandteile, Task und ObservationRegistrar freigegeben. Der Settings-Listener wird also an die Lebensdauer des Managers gekoppelt.

## 4. Effektiv aktive Medienaktivität wird durch Settings gegated

`0x10000ae74` liest vom Manager das globale enabled-Flag aus +0x18 und die aktuell aktive Set-Referenz aus +0x10. Ist enabled false, wird für den weiteren Test ein leeres Set verwendet. Der Code hasht den String `media` und prüft dessen Set-Mitgliedschaft. Nur wenn die Aktivität effektiv vorhanden ist, liefert die Funktion true. Das ist ein tatsächlicher aktiver-Media-Test, kein bloßes Vorkommen des Worts media.

Die Enumeration der LiveActivity-Fälle wird in diesem Code ebenfalls materialisiert: media, tray, calendar, updateAvailable, bluetoothDevice, batteryVisualizer. Damit kann die UI unterscheiden, ob eine Medienaktivität aktiv ist, selbst wenn Mediensteuerung grundsätzlich verfügbar wäre.

## 5. NotchGesturer: Schwellen und Haptik

Typanker `0x10000a588` identifiziert NotchGesturer. Der große Verarbeiter `0x10000b140` ist echter, zustandsabhängiger Gestencode. Verifiziert sind:

- Frühzeitiger Abbruch bei gesetztem Flag von NotchViewModel self +0x3a sowie bei deaktiviertem Gesten-Flag aus den Environment-Settings.
- Getrennte Behandlung der Modi closed/nook/tray/dragging, nicht ein pauschaler Swipe-Handler.
- Wiederholte Verwendung von `Animation.spring(0.5, 1.0, 0.0)`.
- Numerische Vergleiche mit 32.0 für seitliche Akkumulation, -500.0/+500.0, 14.0, 7.0, 24.0 sowie Akkumulationsschwellen 0.1/0.03 in verschiedenen Modi.
- Haptik über `NSHapticFeedbackManager.defaultPerformer.performFeedbackPattern:performanceTime:` mit Argumenten 2 und 1; zuvor wird das globale Disable-Haptics-Byte (`DAT_100762f00 +0x51`) geprüft.
- Aktives Medien-Vorkommen aus `0x10000ae74` beeinflusst die Skalierung seitlicher Akkumulation: Faktor 1.0, andernfalls 0.5.
- Environment-Aktionen werden als Closures aufgerufen: _closeNotch bei Struct +0x18, _hideNotch bei +0x30 und _openNotch bei +0x48, passend zu den Metadatenfeldern.

Die Werte sind im Code vorhanden; ihre Einheiten und die vollständige Zuordnung der vier Float-Parameter zu Gesture-Translation/Velocity/Prediction sind aus Ghidras Signatur nicht gesichert. Daher ist etwa „500 Pixel pro Sekunde“ **nicht** als belegt zu verstehen. Ebenfalls keine vollständige Rekonstruktion aller Gestenfälle.

Der weitere Handler `0x10000a8e0` erzeugt optional Haptik, setzt den Bewegungszustand zurück und ändert einen Zähler bei NotchViewModel +0x60 um +1 oder -1 abhängig vom booleschen Richtungsargument. Das beweist einen Richtungszustand, aber allein noch keinen direkten MediaRemote-nextTrack-Aufruf.

## 6. Notizen werden auf einen Satz von vier Standardnotizen ergänzt

`0x100017cd4` liest die SwiftData-Query, sammelt ein String-Feld vorhandener Notes und bildet daraus ein Set. Der Hilfspfad `0x100019b04` filtert eine Kandidatenliste gegen dieses Set (echte Hash-/Stringvergleiche und Übernahme nur nicht vorhandener Strings).

Die statische Kandidatenliste ist `0x10075a490` mit count 4. Die vier Swift-Small-Strings bei +0x20 sind byteweise dekodiert:

1. `diamond.fill`
2. `triangle.fill`
3. `circle.fill`
4. `app.fill`

Danach wird `4 - aktuelle Query-Anzahl` berechnet (`0x100017fd8..0x100017fe0`) und `0x1000dd548` mit diesem Limit und den verbleibenden Kandidaten aufgerufen. Für die zurückgegebene Auswahl werden NSAttributedString(initWithString:), zwei Date()-Werte und neue Note-Instanzen erzeugt; SwiftData.ModelContext.insert und danach save werden aufgerufen. Fehler werden mit `Error creating default notes: ` ausgegeben.

Gezielt geprüft: Note-Initializer `0x10009b4bc`. Er setzt den ersten übergebenen String an KeyPath `0x100617968` (Icon; Initialwert circle), den AttributedString an `0x1006178a0`, den Code-String an `0x1006178c8`. Weitere direkt initialisierte Werte: Code-Sprache `markdown`, scrollPos 0 und isCodeMode false. Die Standardnotizen erhalten als Icon einen der vier obigen Symbolnamen. Die NSAttributedString-Eingabe im Aufrufer wird ebenfalls aus demselben Symbolnamen erzeugt; dies ist die beobachtete Übergabe, keine nachträgliche Beschreibung eines leeren Editors.

Die Routine ist auf Ergänzung bis vier Notes angelegt. Was bei bereits mehr als vier vorhandenen Notes geschieht, hängt vom vollständig noch nicht ausgewerteten Helper `0x1000dd548` mit negativem Limit ab; hier ist weder eine Löschung noch ein Trap behauptet. Speicherort der SwiftData-Datei und sämtliche Bearbeitungs-/Autosave-Pfade bleiben offen.

## 7. LiveActivitySelectionManager: nur teilweise semantisch erschlossen

Der Metadatenanker nennt Implementierungen `0x10005c568`, `0x10005c740`, `0x10005caf8` außerhalb des Primärbereichs. `0x10005c568` ist ausschließlich ein Observation-Getter der Sammlung +0x10.

`0x10005c740` verarbeitet und sortiert/ordnet eine Kandidatensammlung über `0x10005d368`, `0x10005d544` und `0x10005ff44`; bei keinem Kandidaten wird das Enum-Sentinel 6 zurückgegeben. Unter bestimmten Kontextbedingungen wird auf das zweite Element (+0x21) gewechselt, wenn es existiert, andernfalls ebenfalls 6. Bei Kalenderkandidaten fließen Kontexttests `0x10005ffe4`/`0x1001b88e0` ein, bei dem Fall batteryVisualizer ein Kontext-Tag-Vergleich gegen 2. `0x10005caf8` prüft verwandte Bedingungen und liefert in einem speziellen Einzelkandidatenfall true.

Die genaue Prioritätsordnung und Kontextbedeutung sind ohne vollständige Analyse der Helper nicht geklärt. Insbesondere wird aus einem indirekten Swift-Comparator-Aufruf nicht behauptet, dass kalender grundsätzlich vor media steht. Der Getter und Teile der Ausweichlogik sind beantwortet; der Auswahlalgorithmus insgesamt ist teilweise beantwortet.

## Abdeckungsurteil

Konkrete Ergebnisse: native AirDrop-Aktion inklusive Filter; registrierte NookSettings-Fallbacks; Codable-Schema; settingsabhängiger Media-Aktivitätstest; Cache-/Task-Lebenszyklus; statische Notiz-Ergänzung; messbare Gesten-Konstanten. Keine vollständige Behauptung über alle Pipeline-/Gesture-/LiveActivity-Fälle. Exakte Quelle jedes Abschnitts ist über die genannten Funktionsadressen reviewbar. Ein separater Hashindex `early-code-evidence.json` hält die ausgewählten unveränderten Pseudocode-Dateien fest.
