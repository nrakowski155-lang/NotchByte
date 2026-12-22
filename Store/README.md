# NotchByte Store

Der [öffentliche Katalog](catalog.json) enthält Erweiterungen für Home ab Build 295. Die App installiert nur ausgewählte Einträge und zeigt vor der Installation die vollständige Aktion. Aktualisierungen erfordern eine erneute Bestätigung.

## Eigene Erweiterung einreichen

1. Melde dich auf GitHub an und öffne [Katalog bearbeiten](https://github.com/nrakowski155-lang/NotchByte/edit/main/Store/catalog.json). Erstelle bei Bedarf einen Fork.
2. Ergänze ein Objekt im JSON-Array. Wähle eine eigene, dauerhaft eindeutige ID, etwa „deinname.kaffee“. Bei Änderungen erhöhst du die Versionsnummer. Verwende keine persönlichen Daten oder Schlüssel.
3. Erstelle einen Pull Request gegen main. Beschreibe den Nutzen und bei Webaktionen die Zielseite. Die Einreichung ist öffentlich.
4. Die automatische Prüfung kontrolliert das Format. Die Projektbetreuung prüft Inhalt, Rechte, Ziel und mögliche Täuschungen. Mit dem Merge in main wird der Eintrag öffentlich im Katalog verfügbar. Nutzer können ihn über „Aktualisieren“ abrufen.

## Beispiel

~~~json
{"id":"deinname.kaffee","version":1,"title":"Kaffeepause","author":"Dein Name","kind":"timer","value":"10"}
~~~

| Art | Wert | Wirkung beim Anklicken |
| --- | --- | --- |
| timer | 1 bis 180 Minuten als Zeichenfolge | Startet den Timer |
| prompt | Text bis 600 Zeichen | Öffnet einen neuen Entwurf ohne automatisches Senden |
| web | HTTPS-Adresse ohne Anmeldedaten oder Port | Öffnet die Adresse im Browser |

Es gibt keine Skripte oder automatischen Aktionen beim Installieren. Einträge erhalten keinen Zugriff auf Chatverläufe, Dateien, API-Keys oder die Zwischenablage.

## Prüfung und Entfernung

Führe vom Projektverzeichnis aus „python3 -I Store/validate.py“ aus. Prüfe vor dem Merge die vollständige Änderung, die Identität bei Updates, alle Weiterleitungen und die tatsächliche Wirkung. Lehne Einträge mit irreführenden Namen, versteckten Anweisungen oder unerwarteten Datenabfragen ab. Entferne problematische Einträge aus dem Katalog. Lokal installierte Kopien können Nutzer im Store entfernen.
