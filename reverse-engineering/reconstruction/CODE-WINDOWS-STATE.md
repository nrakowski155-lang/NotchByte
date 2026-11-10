# Codebefunde: Fenster, DisplayKit, Notch-Zustand und RootView

Build: NotchNook 1.5.5 (41), ARM64-Slice SHA-256 `03503176f9e9c23e65deb3a7a6237ff46389386847d588577b652575159d79e6`. Diese Befunde stammen aus tatsächlichen Codepfaden; sie ergänzen die reine Typstruktur in `ARCHITECTURE.md`. **Statische Codeanalyse, keine beobachtete Ausführung.** Alle unten genannten `FUN_…` stehen unter `../decompiled-arm64/functions/0x….c`; Assembly-Gegenprüfung: `../native/NotchNook.arm64.asm`. Adressen gelten für das analysierte Image ohne ASLR-Slide.

## Entscheidende Einschränkung des Decompilers

Einige Ghidra-Dateien enden an vermeintlich terminalen `objc_retain`-/`swift_release`-Aufrufen. Andere zeigen bei Swift-Closures lediglich `withAnimation()` ohne den eigentlichen Funktionszeiger. Deshalb wurden Timerparameter, Callbackziele und die wichtigsten Zustandswerte gegen ARM64-Assembly geprüft. Fehlende C-Zeilen sind keine Abwesenheit von nachfolgendem Code. Aufrufgraphen bleiben bei indirekten Swift-/Objective-C-Aufrufen teilweise offen.

## Das Notch-Fenster wird auf jedem Screen separat konstruiert

Die Konstruktion steht in **`FUN_1000edfb4`**. Der Code erzeugt eine UUID, liest `NSScreen.frame` und `safeAreaInsets`, erzeugt eine eigene `NotchNookState`, baut `RootView`/`NSHostingView` auf und erzeugt eine Instanz von `ForceFocusableWindow`. Am Ende werden UUID, WindowController, Screen, notchSize und State in eine `WindowsManager.DisplayKit`-Instanz geschrieben.

Die Methode **`FUN_1000f0f90`** iteriert über ihr Screen-Array und ruft für jedes Element `FUN_1000edfb4` auf. In diesem Pfad gibt es keinen Filter auf Notch-Screens; die spätere Sichtbarkeit kann unabhängig davon von Einstellungen abhängen. **`FUN_1000ed098`** verwendet diesen Array-Aufbau nach `NSScreen.screens` und ersetzt damit `WindowsManager.displayKits`. Damit ist die pro Screen geführte Fenster-/State-Struktur durch Code belegt, nicht nur durch Feldnamen.

Die genaue Initialposition ist in der C-Ausgabe durch falsch zusammengeführte Float-Register unzuverlässig dargestellt. Belegt sind `CGRectGetWidth`/`CGRectGetHeight`, Zentrierungs-/Top-Rand-Arithmetik und die Übergabe des Screens an `initWithContentRect:styleMask:backing:defer:screen:`. Eine vollständige Pixelgleichheitsformel wird hier bewusst nicht als gesichert angegeben.

### Gesicherte Fensterkonfiguration

In `FUN_1000edfb4` werden folgende Werte tatsächlich gesetzt:

| API/Property | Argument |
|---|---|
| `initWithContentRect:styleMask:backing:defer:screen:` | StyleMask `0`, Backing `2`, defer `false`, konkreter Screen |
| `setMovable:` | `false` |
| `setCollectionBehavior:` | `0x40151` |
| `setBackgroundColor:` | `NSColor.clearColor` |
| `setHasShadow:` | `false` |
| `setTitleVisibility:` | `1` |
| `setTitlebarAppearsTransparent:` | `true` |
| `setLevel:` | `0x19` = **25** |
| `setOpaque:` | `false` |
| `setContentView:` | der erzeugte `NSHostingView<RootView>` |
| `orderFrontRegardless` | expliziter Aufruf nach der Konfiguration |

`0x40151` hat Bits 0, 4, 6, 8 und 18 gesetzt. Nach dem **lokal installierten SDK-Header** `/Applications/Xcode.app/Contents/Developer/Platforms/MacOSX.platform/Developer/SDKs/MacOSX.sdk/System/Library/Frameworks/AppKit.framework/Headers/NSWindow.h`, Zeilen 128–150, entspricht das:

- `CanJoinAllSpaces`
- `Stationary`
- `IgnoresCycle`
- `FullScreenAuxiliary`
- `CanJoinAllApplications`

Die Bitdekodierung ist ein Headervergleich, keine Aussage, dass macOS in jedem Zustand alle angefragten Eigenschaften effektiv durchsetzt. Der numerische Fensterlevel 25 wurde unmittelbar aus dem Aufruf gelesen; eine symbolische Level-Bezeichnung ist für den Beleg nicht erforderlich.

### Fokus wird gezielt freigeschaltet

**`FUN_1000ef450(UUID)`** sucht das `DisplayKit` anhand seiner UUID, holt dessen Fenster, prüft/castet es zu `ForceFocusableWindow`, setzt `canThisWindowBecomeKeyWindow = true` und ruft `makeKeyAndOrderFront:nil` auf. Dadurch ist der gezielte Fokuspfad für ein ausgewähltes DisplayKit nachgewiesen.

**`FUN_1000f1af0`** setzt `WindowsManager.preventNextFocusFrontmostWindow = true` (Byteoffset `0x38`). **`FUN_1000ef24c`** behandelt dieses Flag als einmalige Unterdrückung: ist es gesetzt, wird es gelöscht und die Funktion kehrt zurück. Weitere Early-Returns verhindern die Fokus-Rückgabe, wenn das Settings-Fenster sichtbar ist oder kein geeignetes vorderes Fenster ermittelt werden kann. Im verbleibenden Pfad liest die Methode CoreGraphics-Fensterinformationen, ermittelt eine PID, erzeugt `NSRunningApplication` und ruft `activateWithOptions:0` auf.

Die Funktion versucht somit, den Fokus an eine zuvor aus der Fensterliste gewählte Anwendung zurückzugeben. Welche Anwendung im Benutzerbetrieb gewählt würde, wurde nicht beobachtet.

## Neu erzeugte Zustände und Enumkodierung

Die `NotchNookState`-Erzeugung in **`FUN_1000edfb4`** setzt unmittelbar:

```text
hidden         = false
hiddenTimer    = nil
indicator      = nil
indicatorTimer = nil
locked         = false
quickPeek      = nil
mode           = 0
```

Die Enum-zu-String-Funktion **`FUN_1000d4934`** liefert anhand der tatsächlich eingebetteten Swift-Small-Strings die eindeutige Zuordnung:

| gespeichertes Byte | Mode |
|---|---|
| 0 | `closed` |
| 1 | `nook` |
| 2 | `tray` |
| 3 | `dragging` |

Der Anfangszustand ist damit **geschlossen, sichtbar im Sinne von `hidden == false`, entsperrt und ohne Overlay**. „Sichtbar“ bezeichnet hier ausschließlich das State-Flag; Fenster-/View-Sichtbarkeit ist ein eigener Pfad.

**`FUN_100110760`** initialisiert einen `NotchViewModel` mit optionalen Dropkoordinaten `nil`, leerem Aktionen-Array und leerem Ziele-Dictionary. Pressing/Hovering/CancelPan sind `false`, der Pan-Zähler ist `0`, `_notchState` erhält Byte `4`, `_scaleDown` erhält Nullbits, `_animatingBack`, `_trialOver` und `_showIntro` sind `false`. Die Metadaten-Reihenfolge passt bei Byte 4 zu `standardContent`; anders als beim Mode wurde die Stringkodierung dieser zweiten Enum hier nicht gesondert geprüft. Pan-Insets werden aus der einmalig initialisierten Konstante um `DAT_100782ab0` übernommen; ihre vier Zahlenwerte wurden in diesem Teilbericht nicht aufgelöst.

## Verstecken wird optional nach zehn Sekunden rückgängig gemacht

Der tatsächliche Setterpfad für `hidden` ist in **`FUN_1000d5c64`** sichtbar:

```text
will-change helper(newHidden)
self.hidden = newHidden
did-change helper()
```

- **`FUN_1000d32fc(newHidden)`** spielt bei `false → true` einen Haptikimpuls ab, sofern der globale Haptik-Schalter ihn nicht deaktiviert (`NSHapticFeedbackManager`, Pattern `2`, PerformanceTime `1`). Bei anderen Übergängen invalidiert der Pfad den existierenden Hidden-Timer; bei `true → true` kehrt er früh zurück.
- **`FUN_1000d345c`** prüft anschließend, ob `hidden == true`. Nur dann und wenn ein zusätzliches Live-Activities-Settings-Bool aktiv ist, plant es `NSTimer.scheduledTimerWithTimeInterval:repeats:block:` mit **10.0 Sekunden** und **repeats=false**. Der Timer wird als `hiddenTimer` gespeichert.

Assemblyanker: `0x1000d34d4` liest das hidden-Byte bei Instanzoffset `0x10`; `0x1000d352c` prüft Settings-Byte 29; **`0x1000d35a8` enthält `fmov d0, #10.0`**, `0x1000d35b0` setzt `w2=0`, und `0x1000d35b8` ruft den Timerselector auf. Settings-Byte 29 passt zum Layout von `LiveActivitiesSettings.unhideAutomatically`; dieses Label ist eine zusätzliche Layoutzuordnung, während Timerdauer und Hidden-Bedingung unmittelbar im Code stehen.

Der Callback ist vollständig auflösbar:

```text
10s-Timer
 → 0x1000d5c2c
 → 0x1000d3be4 (withAnimation)
 → 0x1000d5c4c
 → 0x1000d367c
 → hidden = false über Observation.withMutation
```

Die Animation wird in **`0x1000d3c00–0x1000d3c0c`** als SwiftUI-Spring mit **response=0.5**, **dampingFraction=1.0**, **blendDuration=0.0** erzeugt. Das Symbol des aufgerufenen Stubs nennt diese Parameter ausdrücklich.

Damit ist ein konkreter Zustandsübergang **`hidden=true → hidden=false` nach nominal zehn Sekunden bei aktivierter Automatik** durch Code belegt. Ein `NSTimer` garantiert unter Last keine exakt zehn Sekunden reale Wall-Clock-Latenz; ein Laufzeit-Timing wurde nicht gemessen.

## Helligkeits-/Lautstärkeindikator verschwindet nach einer Sekunde

**`FUN_1000d3e0c(state, indicator)`** invalidiert zunächst `indicatorTimer`, schreibt den neuen optionalen Indikator in den State und ruft **`FUN_1000d39ac`** auf. Diese Methode prüft auf einen vorhandenen Indikator und plant dann einen nicht wiederholenden Timer mit **1.0 Sekunde**.

Assemblyanker: `0x1000d3b28` enthält `fmov d0,#1.0`; `0x1000d3b30` setzt `w2=0`. Die Mutation speichert das zurückgegebene Timerobjekt im `indicatorTimer`-Feld.

```text
neuer Indicator
 → bestehenden indicatorTimer invalidieren
 → state.indicator = neuer Wert
 → 1s-Timer
 → 0x1000d5a6c
 → 0x1000d3be4 (Spring .5 / 1 / 0)
 → 0x1000d5ae4
 → 0x1000d3c48
 → state.indicator = nil
```

Die Optional-None-Konstruktion in `FUN_1000d3c48` verwendet den Value-Witness-Aufruf mit Enumtag `1` für die optionale Indicator-Struktur und schreibt anschließend über den `_indicator`-KeyPath. Ein numerischer Helligkeits-/Lautstärke-Wertebereich wird daraus nicht abgeleitet.

## Cleanup setzt den State tatsächlich zurück

**`FUN_1000d4d3c`** invalidiert beide Timer und setzt sie auf `nil`, setzt `hidden=false`, `indicator=nil`, `locked=false`, `quickPeek=nil` und `mode=0` (`closed`). Die Mutationen laufen über `ObservationRegistrar.withMutation`. Die C-Ausgabe zeigt einige Closure-Parameter nicht; die Nullwerte wurden im Assembly an den Closure-Captures geprüft (`stp …, xzr`, `strb wzr`).

**`FUN_1000d5098`** ruft diesen Reset vor der Deallokation des State-Objekts auf. Die Fenster-Neuaufbau-Methode **`FUN_1000ed098`** ruft ihn ebenfalls pro altem DisplayKit auf. Dabei werden Observer entfernt, RootView-Callbacks neutralisiert, die ContentView vom Fenster getrennt und der WindowController geschlossen. Anschließend wird das `displayKits`-Array geleert, aus dem aktuellen Screen-Array neu aufgebaut und jedes neue Fenster mit `orderFrontRegardless` nach vorn geordnet.

Dieser Pfad belegt echten Abbau/Neuaufbau und State-Reset; der genaue auslösende Notification-/Settings-Pfad zum Eintritt in `FUN_1000ed098` wurde hier nicht vollständig verfolgt.

## RootView baut ein SwiftData-Modell auf

**`FUN_100124b64`** registriert zunächst den Notiz-ValueTransformer (`FUN_10009afb4`/`FUN_10009afe4`), erstellt einen SwiftData-Schemaeintrag mit dem Note-Typaccessor `FUN_10009aa80`, setzt **`Schema.Version(1,0,0)`**, erzeugt eine ModelConfiguration und schließlich einen ModelContainer.

Die Funktion ruft die automatischen GroupContainer-/CloudKitDatabase-Zugriffe auf. Das beweist **keine aktive Cloud-Synchronisierung**, kein erfolgreiches CloudKit-Setup und keinen bestimmten Dateipfad. Der Fehlertext am Ende dieses Bereichs nennt `Could not create ModelContainer:` und einen Fatal-Error-Pfad; ob dieser jemals eintritt, ist nicht beobachtet.

## Was trotz dieser Codebefunde offen bleibt

- Exakte Gestenschwellen und alle `closed/nook/tray/dragging`-Übergänge: die Setter-/Binding-Schicht ist sichtbar, aber viele Aufrufer sind indirekte SwiftUI-Closures. Die Enumwerte sind sicher; eine vollständige Ereignis-zu-Übergangstabelle wäre derzeit zu weitgehend.
- Vollständige Grid-Punkte-zu-Pixel-Umrechnung und alle Raster-/Padding-Defaults. `Point.value: Int`, `Size.width/height: Point` und Codable-Pfade sind nachgewiesen; die konkrete Layoutarithmetik benötigt eigene Callsiteanalyse.
- Präzise Fensterposition bei allen Multi-Display-Origins, Safe-Area-Werte und die Größenfaktoren. In `FUN_1000edfb4` ist zusätzlich ein Faktor `1.44313723` vorhanden; die C-Registerrekonstruktion reicht für eine belastbare geometrische Bedeutung allein nicht aus.
- Debounce-/Coalescing-Zeit für Screenänderungen und exakter Eintrittspfad des Neuaufbaus.
- Effektiv gewährte Fokus-/Spaces-/Fullscreen-Eigenschaften auf dem aktuellen Rechner.

Diese Grenzen betreffen konkrete noch nicht verifizierte Verhaltensdetails. Die oben angegebenen Timerdauern, Callback-Ziele, Enumkodierungen und Fensterargumente stammen dagegen aus den jeweiligen direkten Codepfaden.
