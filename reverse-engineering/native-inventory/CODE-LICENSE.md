# Lizenzschnittstelle: statischer Codebefund

Analysiert ist der ARM64-Code von NotchNook 1.5.5 (41), Slice-SHA-256 `03503176f9e9c23e65deb3a7a6237ff46389386847d588577b652575159d79e6`. Weder der Endpunkt noch eine Aktivierung wurden ausgeführt. Die folgenden Adressen beziehen sich auf dieses Image ohne ASLR-Slide.

## Request und Gerätekennung

Die Async-Routine `0x100159cc4` leert zunächst `NSURLCache.sharedURLCache` mittels `removeAllCachedResponses`, bildet die URL `https://lo.cafe/api/notchnook-verify-key-v2` und erstellt einen URLRequest mit CachePolicy 0 und Timeout **60,0 Sekunden**. Die Assembly bei `0x100159dd0`–`0x100159ddc` setzt den HTTP-Methodenstring `POST`; `0x100159de0`–`0x100159e14` setzt `Content-Type: application/json`.

Der Body wird mit `NSJSONSerialization.dataWithJSONObject:options:error:` aus einem Dictionary mit drei String-Schlüsseln erzeugt:

```json
{"email": "<übergebene E-Mail>", "deviceId": "<IOPlatformSerialNumber>", "key": "<übergebener Lizenzschlüssel>"}
```

Das ist ein rekonstruiertes Schema, kein aufgezeichneter Request mit tatsächlichen Benutzerdaten. Die Werte für E-Mail und Schlüssel stammen aus dem Async-Aufrufkontext. Die Gerätekennung wird durch `0x1001987f0` ermittelt: `IOServiceMatching("IOPlatformExpertDevice")`, `IOServiceGetMatchingService`, anschließend `IORegistryEntryCreateCFProperty` für **`IOPlatformSerialNumber`** und bedingter Cast zu String. Der Literalbezug auf die Seriennummer steht bei `0x100198834`, der Property-Aufruf bei `0x100198868`. Es handelt sich in diesem Pfad um die Plattformseriennummer, nicht um eine zufällig erzeugte Installations-ID oder eine gelesene Hardware-UUID. Der Untersuchungscode hat keine solche Seriennummer ausgelesen.

Wenn der Helper keinen optionalen String liefert, geht der Request-Pfad vor dem Netzwerkaufruf in eine vorzeitige Rückgabe. Die symbolische Zuordnung des numerischen Ergebnis-Tags wird hier nicht allein aus Enum-Reihenfolgen behauptet.

## Response und Token

`0x10015a110` ist die Fortsetzung des `URLSession.data`-Aufrufs. Ohne Swift-Error geht sie nach `0x10015a1e8`, mit Error nach `0x10015ab08`. Der erfolgreiche Datenpfad parst JSON, versucht einen Dictionary-Cast, sucht den Schlüssel **`token`** und verlangt dafür einen String. JSON-Fehler, falscher Container, fehlender Token oder falscher Tokentyp führen in Fehler-/Ergebnisrückgaben.

Mit vorhandenem Token wird ein JWTKit-bezogener Objekt-/Schlüsselpfad aufgebaut: Aufrufe nach `0x100257444`, `0x100262478`, `0x10026c4b0` und Weiterleitung über die Async-Fortsetzungen `0x10015a690`/`0x10015a7c4`. Im ersten Pfad wird ein eingebetteter längerer Schlüsseltext bei `0x1005a7f20` verwendet (die Swift-String-Repräsentation im Pseudocode zeigt die um 0x20 versetzte Adresse). Das stützt einen lokalen Tokenprüfpfad zusätzlich zum Serveraufruf. Die vollständige Signatur-, Claim-, Ablaufzeit- und Offline-Entscheidung wird in diesem Bericht **nicht** als vollständig rekonstruiert ausgegeben.

Im hier untersuchten lokalen Responsepfad ist kein expliziter HTTP-Statuscodevergleich sichtbar; der Body wird geparst. Das ist eine begrenzte negative Codebeobachtung, keine Aussage über Serverantworten oder eine ausnutzbare Schwachstelle. Auch die Bedeutung jedes Ergebnis-Tags ist wegen Swift-Async-Aufteilung und unvollständiger Decompiler-Signaturen getrennt zu verifizieren.

## Belege und verbleibende Fragen

Die genannten Funktionen stehen jeweils in `../decompiled-arm64/functions/<Adresse>.c`; Originalinstruktionen im vollständigen `../native/NotchNook.arm64.asm`. Das Struct-Modell `License` enthält E-Mail und Key; `CheckLicenseResult` nennt invalid, noDeviceID, networkError und valid. Diese Metadaten ergänzen den Code, ersetzen aber keinen vollständigen Tag-/Aufrufernachweis.

Offen bleiben insbesondere exakte Trial-Dauer, sämtliche Wiederholungsintervalle, lokale Speicherung des Tokens, Claim-Abgleich mit Gerät/Lizenz, Token-Ablauf und Offline-Kulanz. Das Verhalten der Gegenstelle kann aus einem Clientbuild allein nicht rekonstruiert werden. Es wurde keine Umgehung, kein Patch und kein Schlüsselgenerator erstellt.
