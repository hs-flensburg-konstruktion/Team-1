<p align="right"><a href="README.md">🇬🇧 English</a> | <b>🇩🇪 Deutsch</b></p>

# Anforderungen und Funktionsstruktur

| Datei | Inhalt |
|---|---|
| [`Anforderungsliste.md`](Anforderungsliste.md) | Überarbeitete Anforderungsliste mit Ist-Werten des Prototyps V9, Status und Nachweis |
| [`Anforderungsliste_Otoskop_Gruppe1_V2.pdf`](Anforderungsliste_Otoskop_Gruppe1_V2.pdf) | Dieselbe Liste als PDF im VDI-2221-Layout (Rev. 2, 14.12.2026) |
| [`Requirements_List.md`](Requirements_List.md) | Englische Fassung der Anforderungsliste |
| [`Funktionsstruktur_DE.png`](Funktionsstruktur_DE.png) / [`.svg`](Funktionsstruktur_DE.svg) | Gesamtfunktion und Funktionsstruktur (Deutsch) |
| [`Function_structure_EN.png`](Function_structure_EN.png) / [`.svg`](Function_structure_EN.svg) | Gesamtfunktion und Funktionsstruktur (Englisch) |
| [`archive/`](archive) | Erste Fassungen vom 16.10.2026 (Anforderungsliste als PDF, Gesamtfunktion) |

![Funktionsstruktur](Funktionsstruktur_DE.png)

## So liest man die Funktionsstruktur

- **Gesamtfunktion** (Black Box, oben): Gehörgang ausleuchten, Trommelfell abbilden und Bild speichern. Eingänge: elektrische Energie, Bedienbefehle, Ohrtrichter. Ausgänge: Foto / Livebild, Statusanzeige, Licht, Ohrtrichter.
- **Funktionsstruktur** (innerhalb der Systemgrenze): die Gesamtfunktion aufgeteilt in Teilfunktionen, jeweils mit der in V9 gewählten Lösung (graue Schrift).
- Flüsse nach VDI 2221: **Energie** (rot, Licht in orange), **Stoff** (grüne Doppellinie), **Signal** (blau, gestrichelt). Hilfsfunktionen (Halten, Verriegeln) haben keine Flüsse.
- Das Ohr liegt außerhalb der Systemgrenze: Licht geht in den Gehörgang, das reflektierte Licht kommt durch Ohrtrichter und Streulichtblende zurück zur Kamera.

Gegenüber der ersten Fassung (Oktober 2026) entspricht die Struktur jetzt dem gebauten Prototyp: WLAN statt Bluetooth, Kameramodul im Kopf statt Endoskop-Kamera, Lichtring und Streulichtblende als eigene Funktionen, Offline-Speicherung auf microSD.
