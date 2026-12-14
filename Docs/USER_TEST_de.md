<p align="right"><a href="USER_TEST.md">🇬🇧 English</a> | <b>🇩🇪 Deutsch</b></p>

# Nutzertest

Zwei Testrunden: ein **interner Test** durch das Team während der Entwicklung und ein **externer Test** mit Personen, die das Gerät vorher nicht kannten (Maker-Messe, 15.12.2026).

> **Sicherheit:** Das Otoskop ist kein Medizinprodukt. Nur an Gegenständen oder einem Ohrmodell testen; niemals in das Ohr einer anderen Person einführen.

## 1. Testaufbau

| | Interner Test | Externer Test (Maker-Messe) |
|---|---|---|
| Datum | 24.11.2026 (Elektronik), 01.–14.12.2026 (Drucke V5–V9) | 15.12.2026 |
| Gerät | Elektronik-Testaufbau 2.0.0; gedruckte Gehäuse V5–V9 | Prototyp V9 |
| Testpersonen | Team (Nick Roschat, Rasmus Ladewig, Ahmad Ayoub) | _noch eintragen: Anzahl, Hintergrund (z. B. Studierende, Mitarbeitende, Besucher)_ |
| Objekt | Gedruckter Text und Gegenstände in ≈ 6 cm Abstand | _noch eintragen (z. B. Ohrmodell, gedrucktes „Trommelfell“)_ |
| Aufgaben | Einschalten, Offline-Foto aufnehmen, WLAN-Modus starten, Fotos importieren, Gehäuse montieren und demontieren | 1. Einschalten · 2. Ohrtrichter aufsetzen · 3. Foto vom „Trommelfell“ aufnehmen · 4. Kopfeinheit öffnen (Bajonett) und wieder schließen · 5. Sagen, was man ändern würde |
| Beobachtung | Notizen, Fotos, Firmware-Log | Lautes Denken, Notizen durch ein Teammitglied, kurzer Fragebogen (1–5) |

## 2. Ergebnisse des internen Tests

### Was funktioniert

- Firmware 2.0.0 lässt sich aus der macOS-App installieren; Kamera (OV3660, 2048 × 1536) und 8 MB PSRAM werden erkannt.
- **Offline-Modus:** Tastendruck → Licht an → JPEG auf microSD → zweimal Blinken. Funktioniert mit Akku.
- **WLAN-Modus:** Start durch Gedrückthalten des Tasters beim Einschalten; Livebild, LED-Regler und SD-Import in der App funktionieren.
- Gehäuse: Die Kopfeinheit lässt sich außerhalb der Hülle montieren und testen; Schnappverbindungen und Bajonett öffnen ohne Werkzeug.

### Stolpersteine

| Nr. | Beobachtung | Ursache | Konsequenz |
|---|---|---|---|
| I1 | Bild überbelichtet, LEDs als heller Schein sichtbar, Trommelfell klein und unscharf | Streulicht, helle Trichterwand, Fokus auf 20 cm+ | TPU-Streulichtblende (V9.4), eigene schwarze Ohrtrichter (V9.5), Objektiv nachfokussieren, Belichtungsvorschlag → [ISSUES_V2 Nr. 1, 2](ISSUES_V2_de.md) |
| I2 | LEDs schwer einzusetzen, Rastnasen; Lichtring von V8 hielt nicht | Rastnasen zu eng, Nasenflanke zu flach | LED-Taschen von hinten (V9.2), neue Schnappzungen (V9) |
| I3 | Tastertasche passte nicht zum echten Taster | Tasche nach Katalogmaß (6 × 6 × 5 mm) konstruiert, echtes Teil 6,2 × 6,2 × 4 mm | Tasche nach dem Messen neu konstruiert (V9.3) |
| I4 | microSD-Karte nicht erkannt | Kartenformat | Eine FAT32-Partition – dokumentiert |
| I5 | Startablauf für WLAN nicht intuitiv (Taster halten, einschalten, 5 s halten, loslassen) | Nur ein Taster | In der Anleitung erklärt; → [ISSUES_V2 Nr. 9](ISSUES_V2_de.md) |

## 3. Ergebnisse des externen Tests

_Wird nach der Maker-Messe (15.12.2026) eingetragen._

| | Ergebnis |
|---|---|
| Testpersonen | _n = …_ |
| Konnten ohne Hilfe einschalten | _… von …_ |
| Haben ohne Hilfe ein scharfes Foto aufgenommen | _… von …_ |
| Haben das Bajonett ohne Hilfe geöffnet und geschlossen | _… von …_ |
| Durchschnittliche Bewertung „gut mit einer Hand zu halten“ (1–5) | _…_ |
| Durchschnittliche Bewertung „Bildqualität“ (1–5) | _…_ |

**Was funktioniert hat:** _…_

**Stolpersteine:** _…_

**Zitate:** _…_

## 4. Konsequenzen

Alles, was wir für Version 2.0 ändern würden, steht in **[ISSUES_V2_de.md](ISSUES_V2_de.md)** (und als GitHub-Issues mit dem Label `V2.0`).
