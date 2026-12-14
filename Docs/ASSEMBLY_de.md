<p align="right"><a href="ASSEMBLY.md">🇬🇧 English</a> | <b>🇩🇪 Deutsch</b></p>

# Fertigungs- und Montageanleitung – Digitales Otoskop V9

**Zeit:** ca. 1 Stunde (ohne Drucken und Löten) · **Schwierigkeit:** mittel (SMD-Löten der 1206-LEDs) · **Kein Kleber, keine Schrauben.**

![Explosionsansicht](../Images/renders/V9_exploded.png)
*Explosionsansicht. Hinten: Rückdeckel mit Status-LED, XIAO ESP32-S3 Sense, Kameraträger, Lichtring mit LEDs. Vorn: Streulichtblende und Ohrtrichter. Unten: Chassis mit Akkuhalter, Wippschalter und Auslöser; Griffhülle mit Tasterkappe.*

## Überblick

Das Otoskop besteht aus zwei Einheiten:

1. **Kopfeinheit** = Kopf (01) + Lichtring (07) + Kameraträger (02) + XIAO + Rückdeckel (03) + **Chassis (08)** mit Akku, Schalter, Auslöser und Antenne. Die gesamte Elektronik steckt in dieser Einheit.
2. **Griffhülle (04)** mit Tasterkappe (05) – eine leere Griffschale ohne Elektronik.

Die Kopfeinheit wird in die Hülle geschoben und mit einer **Vierteldrehung** verriegelt (Bajonett). Der Zierring (06) sitzt zwischen Kopf und Hülle.

```mermaid
flowchart TB
  subgraph HU["Kopfeinheit"]
    H["01 Kopf"] --- LR["07 Lichtring + D1–D4"]
    H --- CC["02 Kameraträger + XIAO"]
    H --- BC["03 Rückdeckel + Status-LED"]
    H -- "Federfinger" --- CH["08 Chassis<br/>Akku · S1 · S2 · Antenne"]
  end
  TR["06 Zierring"] --- H
  CH -- "Vierteldrehungs-Bajonett" --- SL["04 Griffhülle + 05 Tasterkappe"]
  LR -- "vorn" --- LS["11a Streulichtblende (TPU)"] --- SP["12a Ohrtrichter"]
```

## Was du brauchst

| Teile | Werkzeug |
|---|---|
| Alle Druckteile ([Druckanleitung](../Printfiles/README_de.md)) | Lötkolben mit feiner Spitze, Flussmittel, Pinzette |
| Alle Elektronikteile ([Stückliste](BOM_de.md)) | Seitenschneider, Abisolierzange (AWG 26–30), Heißluft / Feuerzeug für Schrumpfschlauch |
| microSD-Karte, FAT32 | Messschieber (für die Passungsprüfung) |
| USB-C-Kabel | Computer mit Desktop-App oder Arduino IDE ([Software](../software/README.md)) |

## 1. Vorbereiten

1. Teile drucken ([`Printfiles/README_de.md`](../Printfiles/README_de.md)). Stützen vom Kopf entfernen, Schnappzungen des Lichtrings und Federfinger des Kopfs säubern.
2. [Passungen prüfen](#10-passungen-prüfen-und-anpassen) – vor allem Bajonett (Chassis + Hülle) und Tastertasche.
3. Firmware **vor** der Montage aufspielen ([`software/README.md`](../software/README.md)) und die microSD-Karte formatieren (FAT32, eine Partition).

## 2. Lichtring mit LEDs

![LED-Taschen und Haltestifte](../Images/details/led_pockets_and_posts.png)
*Von links: Lichtring von hinten mit eingesetzten LEDs · von vorn mit Lichtfenstern · Kameraträger mit Klemmrohr und 4 Haltestiften.*

1. An jede LED (D1–D4) zwei dünne Drähte (AWG 30, ≈ 12 cm) an die Enden löten. Die Drähte **nach hinten** von der LED wegführen. Anodendrähte markieren.
2. Lichtring mit der **Vorderseite nach unten** halten. Jede LED von hinten in ihre Tasche legen, Leuchtseite nach vorn. Die Tasche (3,8 × 2,0 mm) hat vorn einen Rand: Die LED liegt darauf auf und **kann nicht nach vorn herausfallen**.
3. Den Kopf mit der Nase nach unten halten (damit die LEDs liegen bleiben) und den Ring von hinten durch die Kammer in den Konus schieben, bis die **4 Schnappzungen einrasten**.
4. Die Drähte durch die 4 Schlitze im Bereich des Klemmrohrs nach außen und am Konus entlang nach unten führen.

![Lichtring mit Schnappzungen und Klemmrohr](../Images/details/light_ring_clamp_tube.png)

## 3. Kameraträger, ESP und Rückdeckel

1. Kamera mit dem Sense-Board und das Sense-Board mit dem XIAO verbinden (Originalstecker). WLAN-Antenne an die U.FL-Buchse stecken.
2. Kamera in den **Kameraträger (02)** setzen. Den Träger von hinten bis zum Anschlag in den Kopf schieben. Die LED-Drähte in den **offenen U-Schlitz** unten im Träger legen – nichts muss eingefädelt werden.
   Die 4 Haltestifte gleiten in die LED-Taschen und halten die LEDs von hinten (0,15 mm Spiel). Das Klemmrohr drückt den Lichtring nach vorn gegen seinen Anschlag.
3. Den XIAO-Stapel in die ESP-Kammer setzen. Die USB-C-Buchse muss genau in der Öffnung im Kopf liegen.
4. Die Status-LED (D5) in den Rückdeckel (03) drücken und den Deckel aufschnappen.

![Kabelschlitz und Antenne](../Images/details/cable_slot_and_antenna.png)

## 4. Chassis

![Tastertasche](../Images/details/shutter_button_pocket.png)

1. **Wippschalter S1:** von unten in den Ausschnitt der Bodenplatte drücken, bis er einrastet.
2. **Auslöser S2:** zuerst die zwei Drähte an den Taster löten. Die Beinchen mit den Drähten durch den Schlitz im Taschenboden stecken und den Taster in die Tasche (6,6 × 6,6 mm) schieben, bis er auf dem Boden aufliegt. Zeigen die Beinchen falsch, den Taster um 90° drehen.
3. **Akkuhalter:** Drähte anlöten, dann den Halter **von vorn** zwischen die beiden Seitenstege unter die zwei oberen Nasen schieben. Die 14500-Zelle einsetzen (Polung beachten).
4. **Antenne:** Die FPC-Antenne oben um das Chassis legen (geschlossenes Band vorn + Seitenstege, von der rechten Seite über die Front zum linken Steg) und mit ihrem Klebestreifen fixieren.
5. **Verdrahtung:** alles nach [`Electronics/README_de.md`](Electronics/README_de.md) verdrahten. Q1 und die Widerstände in Schrumpfschlauch stecken. Die Kabel mit Kabelbindern in den Schlitzen des hinteren Stegs und des linken Stegs fixieren und durch den Kragen nach oben in den Kopf führen.

| Pin | Verbunden mit |
|---|---|
| D0 / GPIO1 | R5 → Gate Q1 (R6 nach GND) – LED-Ring |
| D3 / GPIO4 | Auslöser S2 → GND |
| D4 / GPIO5 | R9 → Status-LED D5 → GND |
| BAT+ | S1 → Akku + |
| BAT− | Akku − |

## 5. Kopf auf das Chassis

1. Den **Zierring (06)** über den Zapfen des Kopfs schieben.
2. Den Kopf auf das Chassis setzen: Der Schlitz des Zapfens greift über die Verdrehsicherung im Kragen. Drücken, bis die Federfinger einrasten. Kopf und Chassis sind jetzt eine Einheit.
3. **Funktionstest** vor dem Schließen: einschalten – die Status-LED leuchtet, sobald Kamera, SD-Karte und Licht bereit sind. Auslöser drücken – die LEDs leuchten, ein Foto wird gespeichert, die Status-LED blinkt zweimal und leuchtet dann wieder.

## 6. Tasterkappe und Griffhülle (Bajonett)

1. Die **Tasterkappe (05)** in die leere Hülle fallen lassen und von innen in das Loch Ø 8,8 mm setzen: Kragen innen, Kuppe außen.
2. Die Kopfeinheit um eine Vierteldrehung verdreht einsetzen, sodass der Taster zur **linken Seite der Hülle** zeigt (Seite ohne Schriftzug „OTOSKOP“). Bis zum Anschlag einschieben.
3. Den Kopf **eine Vierteldrehung gegen den Uhrzeigersinn** (von oben gesehen) drehen, bis die Raste klickt. Der Taster liegt jetzt genau unter der Kappe.
4. **Öffnen:** im Uhrzeigersinn zurückdrehen und herausziehen. Die Kappe bleibt in der Hülle.

## 7. Streulichtblende und Ohrtrichter

![Streulichtblende](../Images/details/light_shield.png)

1. Die **Streulichtblende 11a** (TPU) von vorn, Manschette voraus, in die Mittelbohrung des Lichtrings schieben, bis der Kragen auf dem Ring aufliegt. Zum Herausnehmen mit der Pinzette am Kragen fassen.
2. Den **Ohrtrichter 12a** auf die Nase des Kopfs aufrasten. Für sehr große Gehörgänge **12b zusammen mit Streulichtblende 11c** verwenden.

| Ohrtrichter | Spitze innen / außen | Einsatz | Streulichtblende |
|---|---:|---|---|
| 12a D5 L22 | Ø 5,0 / 6,8 mm | Erwachsene | 11a (Blende Ø 4,5) |
| 12b Maxi D7,5 L22 | Ø 7,5 / 9,3 mm | sehr große Gehörgänge, Tiere | 11c (Blende Ø 5,6) |
| Handelsübliche Einmal-Ohrtrichter (Welch-Allyn-/Glia-Standard) | – | passen ebenfalls auf die Nase | 11a |

![Ohrtrichter](../Images/details/specula.png)

## 8. Bedienung (kurz)

| Aktion | Ergebnis |
|---|---|
| Mit S1 einschalten | **Offline-Modus**: Auslöser drücken → Foto (JPEG 2048 × 1536) auf der microSD, Status-LED blinkt zweimal |
| Beim Einschalten den Auslöser gedrückt halten, 5 s halten, loslassen | **WLAN-Modus**: Computer mit dem WLAN `Otoskop-XXXXXX` verbinden (Passwort: siehe Anleitung). Livebild, Fotos und LED-Helligkeitsregler in der Desktop-App; SD-Fotos auch im Browser unter `http://192.168.4.1`. In diesem Modus löst der Taster keine Fotos aus |
| USB-C | Laden (S1 muss EIN sein) und Firmware-Update |

Vollständige Bedienungsanleitung: [`software/docs/BEDIENUNG_2.0.0.md`](../software/docs/BEDIENUNG_2.0.0.md).

## 9. Bildqualität: Fokus und Belichtung

Das Kameramodul ist auf 20 cm bis unendlich fokussiert, das Trommelfell liegt aber nur etwa 6 cm vor dem Objektiv. Außerdem lässt die helle Trichterwand die Belichtungsautomatik das Bild abdunkeln, und Streulicht der LEDs senkt den Kontrast. Diese Schritte einmalig durchführen:

1. **Streulichtblende** 11a eingesetzt (Schritt 7) und **schwarze Ohrtrichter**.
2. **Objektiv nachfokussieren:** Kamera ausbauen, das Objektiv vorsichtig mit einer feinen Flachzange drehen, bis der Klebepunkt bricht. Im WLAN-Livebild das Objektiv herausdrehen, bis Zeitungstext 6 cm vor dem Objektiv scharf ist. Mit einem Tropfen Nagellack sichern.
3. **Belichtung:** die LEDs in der App dimmen (bei etwa 25 % anfangen). Für eine feste Belichtung siehe den Vorschlag in [`firmware_snippets/camera_exposure.ino`](firmware_snippets/camera_exposure.ino) (noch nicht Teil von Firmware 2.0.0).
4. Optional: Kreuzpolarisation (Polfilterfolie vor den LED-Fenstern und eine um 90° gedrehte Folie in der Streulichtblende) entfernt Reflexe vom feuchten Gehörgang.

## 10. Passungen prüfen und anpassen

| Prüfung | Wenn es nicht passt |
|---|---|
| **Bajonett:** Chassis + Hülle zuerst drucken und die Vierteldrehung testen | Dreht zu schwer: den kleinen Rastnocken am Rand der Bodenplatte abschneiden. Einheit wackelt: 0,1 mm Klebeband auf die Bodenplatte |
| **Taster:** gleitet ohne Kraft in die Tasche und liegt auf dem Boden auf | Zu locker: eine Lage Klebeband um den Tasterkörper |
| **LED-Höhe:** eigene LEDs messen (Konstruktionswert 1,1 mm) | Deutlich niedriger (z. B. 0,8 mm): ein Stück Schaumstoff oder Kaptonband dahinter. Höher als 1,25 mm: Haltestifte kürzen |
| **Schnappzungen des Lichtrings** federn und rasten ein | Eine Zunge bricht: Nase im CAD von 0,7 auf 0,5 mm verkleinern und neu drucken |
| **Kameraträger** erreicht seinen Anschlag | Klemmrohr vorn um 0,2 mm kürzen (Schleifpapier) |
| **Kopf auf Chassis** rastet spürbar ein | Federfinger säubern; prüfen, dass der Zierring nicht eingeklemmt ist |

## 11. Demontage, Reparatur und Recycling

Alle Verbindungen sind lösbar. Reihenfolge: Ohrtrichter → Streulichtblende → Kopfeinheit aus der Hülle drehen → Kopf vom Chassis abziehen (Federfinger drücken) → Rückdeckel → XIAO → Kameraträger → Lichtring (die 4 Schnappzungen ausrasten).
Der Akku lässt sich nach dem Abnehmen der Hülle wechseln, ohne den Kopf zu öffnen. Die Druckteile sind sortenrein (PETG oder TPU) und können getrennt recycelt werden.

## 12. Sicherheit und Hygiene

- **Dies ist kein Medizinprodukt.** Nur am eigenen Ohr, an Ohrmodellen oder – zusammen mit einer Tierärztin / einem Tierarzt – an Tieren verwenden.
- Pro Person / Tier einen eigenen Ohrtrichter verwenden und ihn vor und nach der Benutzung mit Alkohol abwischen. Prüfen, dass er fest aufgerastet ist und nicht im Ohr stecken bleiben kann.
- Li-Ion-Zelle: nur geschützte 14500-Zellen verwenden, nicht unbeaufsichtigt laden, nicht kurzschließen.

---
Ausführliche deutsche Konstruktionsnotizen zu V9: [`de/CAD_Montage_V9_de.md`](de/CAD_Montage_V9_de.md).
