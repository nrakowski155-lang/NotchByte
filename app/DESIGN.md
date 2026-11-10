# NotchByte Rebuilt: native Oberfläche

Vorgabe sind die untersuchte NotchNook-App und vorhandene lokale Referenzbilder. Keine neue Markenrichtung.

- Notch reines Schwarz (#000000), Einstellungen neutral dunkel (#0E0E10).
- Vordergrund nahezu Weiß (#FAFAFC), sekundärer Text 68 % Deckkraft. Standardakzent Blau (#4DA6FF), SF Symbols.
- SF-Systemschrift; Monospace nur für Code und Zeit-/Zahlenwerte.
- Oben Hardware-Safe-Area, darunter eine 30-pt-Leiste mit Nook/Ablage, Aktivität, Sperren, Einstellungen, Verstecken und Schließen.
- Widgets in einer horizontalen Reihe, Abstand 16 pt, optionale dünne Trennlinien. Standard: Medien, Kurzbefehle, Spiegel. Breite 860 pt, auf den Screen begrenzt.
- Zusammenhängende schwarze Fläche mit Schultern und unteren Rundungen. Dateiziele und Editoren haben eigene funktionale Flächen.
- Hover stiehlt keinen Tastaturfokus; Texteingabe behält Leertaste/Pfeiltasten.
- Reduced Motion wird respektiert. SwiftUI-Spring: Response 0,5, Damping 1; AppKit-Fenstergröße kurz interpoliert.
- Zugängliche Labels und Tastaturalternativen. Vier Notizsymbole sind auswählbare Slots.

Defaultabmessungen sind eigene praktische Layoutentscheidungen, keine Behauptung pixelidentischer Originalgrößen.

## Verfeinerung 1.1

Die geöffnete Kopfzeile zeigt nur Navigation und die drei direkten Aktionen Sperren, Einstellungen und Einklappen. Keine doppelte Songzeile. Überschriften sind 11 pt/Medium in Sekundärfarbe, eigentliche Medientitel 13 pt/Semibold. Automatische Einzelansichten brauchen 380 pt für die Dateiablage, 340 pt für Medien/Notizen und 320 pt für andere Widgets; manuelle Größen bleiben erhalten. Die Fensterfeder wird mit real verstrichener Zeit berechnet, bleibt bei Umkehr kontinuierlich und startet bei identischen Zielmaßen nicht neu. Inhalte behalten während der Größenanimation ihr fertiges Layout und erscheinen über eine kurze Überblendung. Reduced Motion hat Vorrang.
