<p align="right"><a href="USER_TEST.md">🇬🇧 English</a> | <b>🇩🇪 Deutsch</b></p>

# Nutzertest

<p align="center">
  <img src="../Images/user_test/tester_at_ear.jpg" alt="Tim schaut mit dem Otoskop in Nicks Ohr" height="360">
  <img src="../Images/user_test/live_view_on_laptop.jpg" alt="Livebild auf dem Laptop" height="360">
  <img src="../Images/user_test/live_image_overexposed.jpg" alt="Livebild in der App" height="360">
</p>

▶️ **Video:** [user_test_clip.mp4](../Images/user_test/user_test_clip.mp4) (78 s, Ausschnitte aus der 3-minütigen Aufnahme)

## 1. Testaufbau

| | |
|---|---|
| Datum | 14.12.2026, HS Flensburg |
| Tester | **Tim** – Kommilitone, nicht im Team, hatte das Gerät noch nie in der Hand, **keine Einweisung** |
| Testperson | Nick Roschat (Teammitglied, mit dem Test einverstanden) |
| Gerät | Gedruckter Prototyp (komplett schwarz), Firmware im WLAN-Modus, Desktop-App auf einem MacBook Air |
| Aufgabe | „Schau Nick ins Ohr und mach ein Foto.“ Herausfinden, wie man das Licht verändert. |
| Beobachtung | Videoaufnahme (3:12 min), mündliches Feedback des Testers |

## 2. Ergebnisse

| Aufgabe | Ergebnis |
|---|:---:|
| Verstehen, wie man das Otoskop hält und benutzt | ✅ sofort |
| Ins Ohr schauen und dem Livebild auf dem Laptop folgen | ✅ |
| Helligkeitsregler für das Licht finden | ✅ ohne Hilfe |
| Fotos aufnehmen | ✅ ohne Hilfe (5 Fotos in der App) |
| Handhabung: „liegt gut in der Hand“ | ✅ |
| Bildqualität | ❌ überbelichtet: helle Scheibe, LED-Reflexe, Trommelfell nicht erkennbar |

**Zusammenfassung:** Tim kam mit Bedienoberfläche und Hardware sofort klar und hat alles als gut bewertet – bis auf das Bild selbst.

**Was funktioniert hat:** intuitive Bedienung, angenehmer Griff, Livebild per WLAN, Lichtregler und Foto-Button in der App.

**Stolpersteine:**
- **Bildqualität:** Das Livebild zeigt die helle Trichteröffnung und die vier LEDs als Reflexe; der Gehörgang ist nicht zu sehen. Gleicher Befund wie im internen Test (I1).
- **Zwei Personen nötig:** Eine Person hält das Otoskop, eine zweite den Laptop mit dem Livebild.

## 3. Konsequenzen

| Befund | Änderung |
|---|---|
| Überbelichtetes Bild, LED-Reflexe | TPU-Streulichtblende „Schnuffi“ (V9.4), eigene schwarze Ohrtrichter (V9.5), Objektiv auf ≈ 6 cm nachfokussiert, feste Belichtung in der Firmware → [ISSUES_V2 Nr. 1, 2](ISSUES_V2_de.md) |
| Trommelfell zu klein / unscharf | Tele-Optik (M12-Objektiv) für V2.0 → [ISSUES_V2 Nr. 1](ISSUES_V2_de.md) |
| Zweite Person hält den Laptop | Auslöser am Gerät nutzen und Laptop auf Ständer oder Tisch; später eine Smartphone-App |
| Handhabung, Bedienoberfläche | Beibehalten – gut bewertet |

## 4. Interner Test (Team, 24.11.–14.12.2026)

### Was funktioniert hat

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

## 5. Sicherheit

Das Otoskop ist kein Medizinprodukt. Nur an Gegenständen, einem Ohrmodell oder einverstandenen Erwachsenen testen, mit sauberem Ohrtrichter, und nie tief in den Gehörgang schieben.

Alles, was wir für Version 2.0 ändern würden, steht in **[ISSUES_V2_de.md](ISSUES_V2_de.md)**.
