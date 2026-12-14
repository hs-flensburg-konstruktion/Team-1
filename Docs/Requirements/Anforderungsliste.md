<p align="right"><a href="Requirements_List.md">🇬🇧 English</a> | <b>🇩🇪 Deutsch</b></p>

# Anforderungsliste (überarbeitet)

**Digitales All-in-One Otoskop – Gruppe 1** · Konstruktion 3, WS 2026/27, HS Flensburg · Methode: VDI 2221

**Revision 2 – 14.12.2026** (erste Fassung: 16.10.2026, [Original-PDF](archive/Anforderungsliste_Otoskop_Gruppe1_2026-10-16.pdf)) · Druckversion: [Anforderungsliste_Otoskop_Gruppe1_V2.pdf](Anforderungsliste_Otoskop_Gruppe1_V2.pdf)

**Typ:** G = Grundanforderung (Must-Have) · T = technisch-kundenspezifisch · A = Attraktivität (Wunsch)

**Status V9:** ✅ erfüllt · ⚠️ teilweise · ❌ nicht erfüllt · ⬜ nicht geprüft · 🔄 geändert

**Ergebnis:** 11 erfüllt · 4 teilweise · 2 nicht erfüllt · 5 noch nicht geprüft · 2 im Projekt geändert (von 24 Anforderungen).


## 1. Geometrie & Schnittstellen

| ID | Typ | Kategorie | Anforderung | Messgröße / Soll | Quelle | Ist-Wert V9 | Status | Nachweis |
|---|:---:|---|---|---|---|---|---|---|
| 1.1 | A | Frontend-Passung | Konus zur Aufnahme medizinischer Ohrtrichter (flexibel) | Passend für gängige Trichter | Anpassung | Konus-Kontur 1:1 aus Glia übernommen; eigene Trichter 12a/12b mit gleicher Rastgeometrie | ✅ erfüllt | CAD-Abgleich |
| 1.2 | G | Schnittstelle | Definierter Trennschnitt zwischen Konus und Griff | Exakt nach CAD-Audit | Glia-CAD | Kopf ↔ Chassis: Rastzapfen mit 4 Federfingern; Chassis ↔ Griffhülle: Vierteldrehungs-Bajonett | ✅ erfüllt | CAD |
| 1.3 | G | Abmessungen | Gesamtabmessungen des Handgeräts kompakt halten | H×B×T ≤ 180×40×40 mm | Gebrauch | 179 × 40 × 38,6 mm; Status-LED steht hinten 5,7 mm über (Tiefe 44 mm) | ⚠️ teilweise | CAD |

## 2. Ergonomie & Haptik

| ID | Typ | Kategorie | Anforderung | Messgröße / Soll | Quelle | Ist-Wert V9 | Status | Nachweis |
|---|:---:|---|---|---|---|---|---|---|
| 2.1 | G | Bedienung | Vollständige Einhand-Bedienbarkeit im Alltag | 100 % einhandfähig | Untersuchung | Auslösen mit dem Daumen am Griff; Hauptschalter am Griffboden | ✅ erfüllt | Nutzertest |
| 2.2 | T | Gewicht | Schwerpunkt im unteren Griffbereich (gegen Kopflast) | Schwerpunkt ≤ 60 mm unter Kopf | Handhabung | ≈ 69 mm unter der optischen Achse | ❌ nicht erfüllt | CAD (Masseeigenschaften) |
| 2.3 | T | Masse | Maximale Gesamtmasse inklusive Akku und Sensorik | m ≤ 300 g | Ergonomie | ≈ 131 g (berechnet) | ✅ erfüllt | CAD; Waage |
| 2.4 | A | Ablage (neu) | Sichere Ablage am Arbeitsplatz | Ständer | Team | Dockingstation 09/10 | ✅ erfüllt | CAD |

## 3. Elektrik, Sensorik & Software

| ID | Typ | Kategorie | Anforderung | Messgröße / Soll | Quelle | Ist-Wert V9 | Status | Nachweis |
|---|:---:|---|---|---|---|---|---|---|
| 3.1 | G | Bildeinheit | Integration eines Endoskop-Kameramoduls im Kopf | Durchmesser Ø ≤ 5,0 mm | Packaging | Geändert: OV3660-Modul (8 × 8 mm, 3 MP) des XIAO ESP32-S3 Sense im Kopf hinter dem Trichter | 🔄 geändert | Entscheidung D1 |
| 3.2 | G | Beleuchtung | Ring-LED; Licht/Farbe darf bei leerer werdendem Akku nicht abfallen | Konstantstromquelle | Notiz | Lichtring mit 4 × LED 1206 direkt hinter dem Trichter, PWM-dimmbar; nur Vorwiderstände 220 Ω, keine Konstantstromquelle | ⚠️ teilweise | Schaltplan, Funktionstest |
| 3.3 | G | Energie | Autarker Betrieb über internen Li-Ion-Akku | Nennspannung 3,7 V | Mobilität | XTAR 14500, 3,6 V, 800 mAh, Laden über USB-C | ✅ erfüllt | Funktionstest 24.11. |
| 3.4 | G | Betriebsdauer | Kontinuierliche Laufzeit mit einer Akkuladung | t ≥ 5 h Dauerbetrieb | Notiz | Nicht gemessen | ⬜ nicht geprüft | Laufzeittest (offen) |
| 3.5 | G | Funkverbindung | Drahtlose Datenübertragung zur Kopplung | Bluetooth-Modul integriert | Notiz | Geändert: WLAN-Access-Point (Livebild braucht mehr Bandbreite als Bluetooth); funktioniert | 🔄 geändert | Funktionstest 24.11. |
| 3.6 | G | Foto & Video | Aufnahme und Speicherung von Trommelfell-Bildern/Videos | Aufnahme via App | Notiz | Foto: per Taster auf microSD (offline) und in der App; Video: nicht umgesetzt | ⚠️ teilweise | Funktionstest |
| 3.7 | G | Software | Bereitstellung einer App zur Anzeige und Steuerung | Mobile / Desktop App | Notiz | Desktop-App macOS (fertig) und Windows (Quellpaket); Livebild, Fotos, LED-Regler, SD-Import | ✅ erfüllt | Softwaretests (43 Tests) |
| 3.8 | G | Bildqualität (neu) | Trommelfell ohne Überstrahlung erkennbar | Kein Streulicht, Fokus ≈ 6 cm | Test | TPU-Streulichtblende, eigene schwarze Trichter, LED-Dimmung, Fokus von Hand nachgestellt; Bildausschnitt noch klein | ⚠️ teilweise | Nutzertest |

## 4. Klima & Umwelteinflüsse

| ID | Typ | Kategorie | Anforderung | Messgröße / Soll | Quelle | Ist-Wert V9 | Status | Nachweis |
|---|:---:|---|---|---|---|---|---|---|
| 4.1 | G | Temperatur | Formstabilität unter erweiterten Bedingungen | 10 °C bis 45 °C | Notiz | PETG (Glasübergang ≈ 80 °C) – rechnerisch ausreichend, nicht geprüft | ⬜ nicht geprüft | Werkstoffdaten |
| 4.2 | G | Dichtigkeit | Schutz der optischen Komponenten vor Staub/Schmutz | Staubdicht, mind. IP42 | Klima | Optik durch Trichter, Lichtring und Streulichtblende geschlossen; USB-C-Öffnung offen; nicht geprüft | ⬜ nicht geprüft | Prüfung (offen) |

## 5. Hygiene & Reinigung

| ID | Typ | Kategorie | Anforderung | Messgröße / Soll | Quelle | Ist-Wert V9 | Status | Nachweis |
|---|:---:|---|---|---|---|---|---|---|
| 5.1 | G | Desinfektion | Chemische Beständigkeit der Gehäuseoberflächen | Wischfest gegen Alkohol / Methanol | Notiz | PETG, glatte Außenflächen; Wischtest nicht durchgeführt | ⬜ nicht geprüft | Wischtest (offen) |
| 5.2 | G | Spekula-Wechsel | Hygienischer und fixer Austausch der Ohrtrichter | Werkzeugloser Wechsel | Sicherheit | Aufrasten auf die Nase wie beim Glia-Otoskop | ✅ erfüllt | CAD (Glia-Geometrie) |

## 6. Fertigung, Kosten & Werkstoffe

| ID | Typ | Kategorie | Anforderung | Messgröße / Soll | Quelle | Ist-Wert V9 | Status | Nachweis |
|---|:---:|---|---|---|---|---|---|---|
| 6.1 | G | Fertigung | Herstellbarkeit im FDM-3D-Druckverfahren (FabLab) | Schichtdicke 0,15 – 0,20 mm | Prototyping | Alle Teile FDM (PETG, TPU), Gehäuse 0,16 mm; Optikteile 0,12 mm empfohlen | ✅ erfüllt | Druckteile (Bambu Lab A1) |
| 6.2 | G | Herstellkosten | Maximale Kosten für Bauteile / Gesamtsystem | ≤ 12 € | Notiz | ≈ 27 € ohne microSD (Elektronik 24,18 €, davon XIAO 15,40 €) | ❌ nicht erfüllt | Stückliste |
| 6.3 | T | Sturzfestigkeit | Mechanische Robustheit bei unbeabsichtigtem Fall | Sturzhöhe h = 2,0 m auf Beton | Praxis | Nicht geprüft | ⬜ nicht geprüft | Falltest (offen) |

## 7. Instandhaltung & Circular Design

| ID | Typ | Kategorie | Anforderung | Messgröße / Soll | Quelle | Ist-Wert V9 | Status | Nachweis |
|---|:---:|---|---|---|---|---|---|---|
| 7.1 | G | Fügetechnik | Ausschließlich lösbare Verbindungen (kein Klebstoff) | Schnapphaken, Gewinde oder Passung | Circular Design | Schnapphaken, Federfinger, Pressungen, Bajonett; keine Schrauben, kein Kleber (nur der Klebestreifen der zugekauften Antenne) | ✅ erfüllt | CAD, Montage |

## 8. Dokumentation & Open Source

| ID | Typ | Kategorie | Anforderung | Messgröße / Soll | Quelle | Ist-Wert V9 | Status | Nachweis |
|---|:---:|---|---|---|---|---|---|---|
| 8.1 | G | GitHub | Lückenlose Offenlegung aller Entwicklungsdaten im Repository | CAD, BOM, Assembly Guide | Produktabgabe | Fusion (.f3d), STEP, STL/3MF, Stückliste, Montageanleitung, Lizenz, Software | ✅ erfüllt | Repository |

## Änderungen gegenüber Revision 1 (16.10.2026)

- **3.1 Kamera:** Die Endoskop-Kamera Ø ≤ 5 mm wurde durch das Kameramodul des XIAO ESP32-S3 Sense ersetzt. Ein Modul liefert Kamera, WLAN, microSD und Laden; eine Endoskop-Kamera bräuchte einen zweiten Rechner. Siehe [Entscheidung D1](../DESIGN_RATIONALE_de.md#2-wichtige-entscheidungen).
- **3.5 Bluetooth → WLAN:** Bluetooth ist für ein Livebild zu langsam.
- **2.4 Ablage** und **3.8 Bildqualität** ergänzt (aus der Konstruktionsarbeit und dem internen Test).
- Jede Anforderung hat jetzt einen Ist-Wert, einen Status und einen Nachweis.
- Offene Prüfungen (Laufzeit, IP42, Wischtest, Falltest) stehen in [ISSUES_V2_de.md](../ISSUES_V2_de.md).
