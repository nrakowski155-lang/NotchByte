# Systemaudio-Berechtigungen

Die Live-Audiobalken verwenden ScreenCaptureKit und abonnieren ausschließlich Audiosamples. Es werden keine Aufnahmen gespeichert.

## Ablauf

- Auf einer neuen Installation ist die Audiomessung standardmäßig aktiv. Der erste App-Start fragt einmal mit `CGRequestScreenCaptureAccess` an.
- Eine bewusste Deaktivierung in den Einstellungen bleibt über Neustarts erhalten.
- Timer, Fokuswechsel und Rückkehr aus den Systemeinstellungen verwenden ausschließlich `CGPreflightScreenCaptureAccess`.
- Ohne bestätigte Freigabe wird kein ScreenCaptureKit-Backend gestartet: Auch das Auflisten der Bildschirmquellen kann einen Systemdialog auslösen.
- Nach einer späteren Freigabe startet genau ein Stream. Eine Ablehnung des Streams sperrt automatische Wiederholungen bis zum Neustart.
- Die Systemeinstellungen werden ausschließlich durch die entsprechende Menüaktion geöffnet.

## Veraltete Freigabe nach Signaturwechsel

Am 23.10.2026 zeigte macOS den NotchByte-Schalter eingeschaltet, während die API die Freigabe verweigerte. Das TCC-Systemprotokoll meldete `Failed to match existing code requirement` für `com.notchbyte.app` und `kTCCServiceScreenCapture`: Der gespeicherte Eintrag enthielt die cdhash-Anforderung eines älteren Ad-hoc-Builds. Die aktuelle App verwendet eine stabile Apple-Development-Signatur.

Ein Neustart allein erneuert diesen alten Eintrag nicht. Mit Zustimmung des Nutzers muss die alte App unter Datenschutz & Sicherheit → Aufnahme von Bildschirm & Systemaudio entfernt und die aktuelle `build/NotchByte.app` erneut hinzugefügt und freigegeben werden. TCC-Datenbanken werden nicht direkt verändert.

## Regressionstest

`Tests/AudioPermissionChecks.swift` prüft ausstehende und später erteilte Freigaben, wiederholte Klicks, Fokusprüfungen ohne Zugriff, gleichzeitige Prüfungen, abgelehnte Streams sowie Stoppen während eines laufenden Starts und verspätete Delegate-Callbacks.

## Verifikation auf dem Mac

Nach Zustimmung und Touch-ID-Bestätigung wurde der alte Eintrag entfernt und die aktuelle signierte App über den Dateidialog erneut hinzugefügt. Nach dem App-Start am 23.10.2026 zeigte der Player `Systemton live` und aktive Audiobalken. Der Wechsel in die Systemeinstellungen und zurück ließ den Stream aktiv und öffnete keinen weiteren Berechtigungsdialog.
