# Otoskop Team 1 – CAD & Montage (V9), deutsche Detailfassung

> Englische Hauptdokumentation: [README](../../README.md), [Assembly Guide](../ASSEMBLY.md). Die Dateinamen in diesem Dokument sind die deutschen Namen aus dem Projektordner; im Repository heißen die Dateien englisch (Zuordnung siehe [CAD/README.md](../../CAD/README.md)).

**Stand:** 14.12.2026, V9.5 · **CAD:** Autodesk Fusion, Dokument `Otoskop_Team1_V.9` (Ordner „Otoskop_Konstruktion 3“), Export `1_CAD/Otoskop_Team1_V9.f3d` · **Basis:** [GliaX/Otoscope](https://github.com/GliaX/Otoscope)

V9 baut auf V7 auf. Die V8-Änderungen (Tastereinsatz von außen) sind verworfen, nur die V8-STLs liegen noch als Referenz im Ordner V8.

![V9 Übersicht](../../Images/renders/V9_overview.png)
*v. l.: Gesamtgerät · Einheit Kopf + Chassis von hinten · von vorn (Akkuhalter, Schalter) · Chassis allein · Griffhülle mit Tasterkappe*

## Neu in V9

| Bereich | Lösung |
|---|---|
| **Aufbau wie beim Glia** | Die gesamte Technik sitzt jetzt am Kopf: Unter dem Kopf hängt das **Chassis** (`08_Chassis`, Anthrazit), auf dem Akkuhalter, Wippschalter, Foto-Taster, WLAN-Antenne und Kabel befestigt werden. Kopf + Chassis bilden eine Einheit, die in die **Griffhülle** (`04_Griffhuelle`, Petrol) geschoben wird. Die Hülle ist nur noch Schutz- und Griffschale, ohne Technik. |
| Chassis | Käfig Ø 24,4 mm, 115 mm lang (Z −38,5 bis −153,5), 10,9 cm³. Oben ein **Kragen**, in den der Kopfzapfen mit seinen Federfingern einrastet (Rastnut und Verdrehsicherung wie bisher am Griff). Dahinter ein Rückensteg mit Tastertasche, zwei Seitenholme, vorne offen. Unten die **Bodenplatte** Ø 27,4 × 1,6 mm mit dem Ausschnitt 19,4 × 12,9 mm für den Marquardt-Wippschalter. |
| Akkuhalter | Wird **von vorn** zwischen die Seitenholme geschoben. Unten liegt er auf zwei Auflagen, oben halten ihn zwei feste Nasen, seitlich je zwei Führungspolster. Nach vorn hält ihn die übergeschobene Hülle. Der Akku lässt sich bei abgezogener Hülle nach vorn herausnehmen. |
| Kabel | Kabelbinder-Schlitze (für Binder bis 2,5 mm): 3 Paare im Rückensteg (Z −62 / −100 / −135), 2 Paare im linken Holm (Z −75 / −128). Zwei Fenster im Rückensteg für Zugang und Gewicht. Alle Kabel laufen durch den Kragen nach oben in den Kopf. |
| WLAN-Antenne (V9.1) | **Oben im Griff**, direkt unter dem Kragen (Z −44 bis −61,6) und damit über dem Akku und nah am ESP. Die FPC (37,4 × 17,5 mm) wird **um das Chassis gewickelt** und mit ihrem Klebestreifen aufgeklebt: von der rechten Seite über die Front bis auf den linken Holm (−60° bis +113°). Dafür ist das Chassis oben vorne mit einem Band (R 11,0–12,2, Z −63,8 bis −44) geschlossen. Der hintere Bereich bleibt für Taster und Kappe frei. |
| **Bajonett** Hülle ↔ Einheit | Zwei Stifte (4 × 1,5 mm, 1 mm nach innen) unten in der Hülle, vorn und hinten. Die Bodenplatte des Chassis ist seitlich abgeflacht (Breite 24,4 mm), sodass die Stifte beim Einschieben vorbeikommen. Danach eine **Vierteldrehung**: Die Stifte liegen über dem Plattenrand. Ein Anschlag begrenzt die Drehung, eine kleine Rastnoppe (0,1 mm Überdeckung) hält die Endlage. Darunter liegt die Platte auf einer Innenkante der Hülle auf. Axiales Spiel 0,1 mm. |
| **Foto-Taster** (V9.3) | Gemessener Taster: Gehäuse **6,2 × 6,2 × 4 mm**, Nöpsel **Ø 3,5 × 1,8 mm**, 2 Beinchen. Er wird **in eine Tasche 6,6 × 6,6 mm im Rückensteg des Chassis gesteckt** (0,2 mm Luft je Seite). Der Taschenboden liegt so tief, dass der Nöpsel 0,2 mm unter der Kappe endet. Im Boden ist ein Schlitz 7,4 × 3,2 mm für Beinchen und angelötete Drähte. Er passt für Beinchenabstände bis 7 mm; stehen die Beinchen quer, den Taster um 90° gedreht einsetzen. Die **Tasterkappe** (`05_Tasterkappe`, Signalorange: Knopf Ø 8,4 mit Kuppe, Flansch Ø 10 × 1 mm) wird vor dem Einschieben **von innen** in die Bohrung Ø 8,8 der Hülle gelegt. Der Flansch sitzt in einer Senkung Ø 10,4 und wird vom Chassis gehalten. Nach 0,2 mm Leerweg drückt die Kappe auf den Nöpsel. Das Chassis ist im Drehbereich der Kappe auf R 11,7 zurückgesetzt, damit sie beim Bajonett-Drehen nicht hängen bleibt. |
| **Lichtring** | Neue **Rastzungen**: 4 Zungen 3,4 mm breit, **1,2 mm dick** (V8: 0,9), 5,8 mm frei federnd. Nase 0,7 mm hoch, vorne flach angeschrägt (26°), hinten fast senkrecht (78°, V8: 55°, deshalb hielt sie nicht). Sie rasten in eine umlaufende **Rastnut im Kopf** (X 6,45 bis 8,75). Konus wieder mit Presspassung wie V7. |
| **Kameraträger** (V9.1) | Die alten LED-Taschen mit Rastnasen, Lötfenster und Drahtlöcher sind entfernt, sie werden nicht mehr gebraucht. Unten hat der Träger stattdessen ein **offenes U** (5 mm breit, 6,5 mm tief): Die Drähte vom Lichtring werden am Konus entlang nach unten geführt und seitlich ins U gelegt, nichts muss mehr durchgefädelt werden. Von dort laufen sie direkt in den ESP-Schacht. |
| **LED-Halterung** (V9.2) | Keine Rastnasen mehr. Jede LED (1206: 3,2 × 1,6 mm, bis 1,1 mm hoch) liegt in einer **Tasche, die von hinten offen ist**: 3,8 × 2,0 mm, also 0,3 mm Luft an den Enden für die Lötstellen und 0,2 mm an den Seiten. Die LED geht **mit angelöteten Drähten** ohne Kraft hinein. Vorne hält sie ein **Rand**: Das Lichtfenster ist an der LED nur 2,6 × 1,2 mm groß und weitet sich nach vorn stufig auf 4,0 × 2,6 mm, damit der 120°-Lichtkegel frei bleibt. Die LED kann also **nicht nach vorn ins Ohr fallen**. Von hinten sichern 4 **Halteposten** am Klemmrohr des Kameraträgers: Sie greifen in die Taschen und stehen 0,15 mm hinter der LED. Die Posten sitzen mittig, die Lötstellen an den Enden bleiben frei. Die LEDs sitzen 0,6 mm tiefer als in V7 (Leuchtfläche bei X 15,0). |
| **Klemmrohr** | Das Blendrohr am Kameraträger (Ø 15,2 / 12,2) ist bis an den Lichtring verlängert (X 3,5 bis 12,4). Steckt der Kameraträger am Anschlag, drückt das Rohr den Ring nach vorn gegen die Nase. **4 Kabelschlitze** 5,5 × 3 mm an den LED-Positionen (45°) lassen die LED-Drähte links und rechts der Halteposten durch. Die Lichtring-Bohrung Ø 8,4 begrenzt das Bild stärker als das Rohr, das Kamerabild wird also nicht weiter beschnitten. |

![Lichtring mit Rastzungen und Klemmrohr](../../Images/details/light_ring_clamp_tube.png)

![Kabel-U im Kameraträger und Antenne oben im Griff](../../Images/details/cable_slot_and_antenna.png)

![LED-Taschen von hinten und Halteposten am Kameraträger](../../Images/details/led_pockets_and_posts.png)

![Taster 6,2 × 6,2 in der Chassis-Tasche](../../Images/details/shutter_button_pocket.png)
*v. l.: Lichtring von hinten mit eingelegten LEDs · von vorn mit Lichtfenstern · Kameraträger mit Klemmrohr und 4 Halteposten*

## Platz für Kabel

| Stelle | freier Querschnitt |
|---|---|
| Kopf → Chassis | Zapfen innen Ø 19,6 mm plus offener Kabelkanal 7 mm |
| Kragen | Öffnung Ø 22,2 mm |
| über dem Akkuhalter | ca. 18 mm hohe freie Zone (Z −64 bis −46) für Kabelreserve und Stecker |
| neben dem Akkuhalter | vorne ca. 4,5–6,5 mm tief über die ganze Breite (≈ 60 mm²), seitlich je 1,8 mm |
| unter dem Akkuhalter | 3,5 mm bis zu den Faston-Zungen des Schalters |

Gebraucht werden etwa 6 Litzen AWG 26 (Akku, Schalter, Taster) plus das Antennenkabel, zusammen ≈ 5 mm². Platz ist also reichlich. Tipp: die Litzen vorne vor dem Akku nach oben führen und mit Kabelbindern am Rückensteg sichern.

## Bildqualität (V9.4)

![Schnuffi im Lichtring](../../Images/details/light_shield.png)

**Problem:** Das Bild war überbelichtet, die LEDs schimmerten durch. Drei Ursachen:
1. **Streulicht:** Licht aus den LED-Taschen und durch die dünne Ringwand (0,6 mm PETG) gelangte direkt auf die Linse.
2. **Helle Trichterwand:** Die Kamera (Weitwinkel, ca. 60°) sitzt 45 mm hinter der Trichterspitze (Ø 4). Die Spitzenöffnung füllt nur etwa ein Zehntel der Bildbreite, der Rest ist die beleuchtete Trichterwand. Die Belichtungsautomatik regelt nach dieser hellen Fläche.
3. **Fokus:** Das Kameramodul ist ab etwa 20 cm scharf, das Trommelfell liegt aber nur etwa 6 cm vor der Linse.

**Lösung:**

| Maßnahme | Wirkung |
|---|---|
| **Schnuffi** (`11a_Schnuffi_Blende_4_5`, TPU schwarz) | Röhrchen Ø 8,35 / 6,2 × 16,8 mm, wird von vorn durch die Bohrung des Lichtrings bis an die Kamera geschoben und klemmt leicht. Hinten legt sich eine dünne, weiche Manschette (0,4 mm) über die Schulter des Kameragehäuses und dichtet ab, ohne das Glas zu berühren. Vorne ein Kragen Ø 8,9 als Anschlag und Griff, steht 1 mm vor (bis zum Ohrtrichter bleiben 0,8 mm). Er blockt alles Streulicht aus Ring und Taschen. Die **Blende Ø 4,5** vorne begrenzt das Blickfeld, sodass die Kamera weniger helle Trichterwand sieht. Der Blick durch die Trichterspitze bleibt frei (nachgerechnet inklusive des Versatzes der Linse von 0,64 mm). 4 innere Ringe wirken als Lichtfalle. |
| `11b_Schnuffi_offen` | Gleiche Form ohne Blende und Ringe, zum Vergleich. |
| **Firmware** `Docs/firmware_snippets/camera_exposure.ino` | LEDs per PWM gedimmt (Start bei 25 %), Belichtung und Verstärkung fest statt Automatik, Weißabgleich stabil. |
| **Fokus nachstellen** | Die Linse ist meist eingeschraubt und mit einem Klebepunkt gesichert. Kamera ausbauen, mit einer feinen Flachzange vorsichtig drehen, bis der Klebepunkt bricht. Dann mit Livebild herausdrehen, bis Zeitungsschrift in 6 cm Abstand scharf ist. Mit einem Punkt Nagellack sichern. |
| **Schwarze Ohrtrichter** | Matt schwarze Trichter reflektieren viel weniger als graue oder weiße. Am besten die eigenen Trichter 12a/12b (siehe unten). |
| Optional: matter Druck | Lichtring und Kameraträger in mattem schwarzem PLA statt PETG drucken, das reflektiert weniger. |
| Optional: Kreuzpolarisation | Polfolie vor die LED-Fenster und eine um 90° gedrehte Polfolie in den Schnuffi. Das löscht glänzende Reflexe vom feuchten Gehörgang. Kostet etwa 2 Blendenstufen Licht, dafür die LEDs heller stellen. |

**Druck Schnuffi:** TPU 95A schwarz, Kragen aufs Bett, 100 % Infill, langsam (ca. 30 mm/s), ohne Stützen. Platte: `2_Druck_TPU/Otoskop_Team1_V9_Schnuffi_TPU_BambuLab.3mf` (beide Varianten).

**Einbau:** Ohrtrichter ab, Schnuffi mit der Manschette voran von vorn in die Mittelbohrung des Lichtrings schieben, bis der Kragen anliegt. Ausbau mit Pinzette am Kragen.

**Nächster Schritt für noch größere Bilder:** Die Kamera bleibt ein Weitwinkel. Damit das Trommelfell das Bild füllt, braucht es ein Objektiv mit engerem Blickfeld (Kameramodul mit M12-Gewinde und Objektiv mit 16–25 mm Brennweite) oder eine Kamera näher an der Trichterspitze.

## Eigene Ohrtrichter (V9.5)

![Ohrtrichter D5 und Maxi D7,5](../../Images/details/specula.png)

Statt der Standard-Einmaltrichter gibt es zwei eigene Trichter. Sie sind kürzer und haben eine größere Öffnung, beides auf die Kamera abgestimmt. Hinten haben sie genau die Rastgeometrie des bisherigen Trichters und passen deshalb ohne Änderung in die Nase des Kopfes.

| Teil | Länge | Spitze innen / außen | Wofür | Schnuffi dazu |
|---|---:|---:|---|---|
| `12a_Ohrtrichter_D5_L22` | 22 mm (statt 29) | Ø 5,0 / Ø 6,8 | Erwachsene | `11a` Blende 4,5 |
| `12b_Ohrtrichter_Maxi_D7_5_L22` | 22 mm | Ø 7,5 / Ø 9,3 | sehr weite Gehörgänge, Tiere | `11c` Blende 5,6 |

- **Bildgewinn:** Das Otoskop sitzt 7 mm näher am Ohr, das Trommelfell wird etwa 15 % größer abgebildet. Die Spitzenöffnung erscheint im Bild etwa 1,5-mal so groß (Maxi: gut doppelt so groß).
- **Kamera passt:** Geprüft mit den Sichtlinien von der Linse zur Spitzenöffnung, inklusive des Versatzes der Linse von 0,64 mm. Für 12a reicht die Blende 4,5. Für 12b wäre die Blende 4,5 am Rand zu eng, deshalb gibt es den Schnuffi `11c` mit Blende 5,6.
- **Spitze:** umlaufender runder Wulst (Radius ca. 0,45 mm), keine scharfe Kante. Wand 1,0–1,35 mm, innen glatt (Rillen würden von den LEDs angestrahlt und als helle Ringe im Bild auftauchen).
- **Druck:** PETG matt schwarz, breite Seite aufs Bett, Spitze oben, ohne Stützen, 0,12 mm Schichthöhe. Platte: `2_Druck_Ohrtrichter/Otoskop_Team1_V9_Ohrtrichter_BambuLab.3mf`. Noch glatter wird es im Resin-Druck.
- **Hygiene:** Gedruckte Trichter sind kein Medizinprodukt. Nur für Tests am eigenen Ohr, am Ohrmodell oder (mit Tierarzt) am Tier. Pro Person bzw. Tier einen eigenen Trichter, vor und nach Gebrauch mit Alkohol abwischen. Vor dem Einsatz prüfen, dass er fest einrastet und nicht im Ohr bleiben kann.

## Unverändert gegenüber V7

Kopf (bis auf die Rastnut), Kamera- und ESP-Aufnahme mit Schacht und Auflageleisten, USB-C-Öffnung, Rückdeckel mit Schnapphaken, Status-LED, offener Kabelkanal, Zierring „TEAM 1 · HS FLENSBURG“, Außenform des Griffs mit Rillen, Daumenmulde und Gravur „OTOSKOP“, Dockingstation.

## Druckteile

| Nr. | Datei | Volumen | Druckvorschlag |
|---|---|---:|---|
| 01 | `01_Kopf.stl` | 20,9 cm³ | Rückseite aufs Bett, Stützen an Zapfen, Kragen und Kinn |
| 02 | `02_Kameratraeger_LED_Ring.stl` | 2,9 cm³ | Trägerplatte aufs Bett, Klemmrohr und Halteposten zeigen nach oben, schwarz |
| 03 | `03_Rueckdeckel.stl` | 2,4 cm³ | Außenseite aufs Bett, Anthrazit |
| 04 | `04_Griffhuelle.stl` | 35,8 cm³ | stehend, Unterkante aufs Bett, 5 mm Brim, Petrol, 4 Wände. Die Bajonettstifte (1 mm Überhang) drucken ohne Stützen |
| 05 | `05_Tasterkappe.stl` | 0,18 cm³ | Flansch aufs Bett, Kuppe oben, Signalorange, 100 % Infill |
| 06 | `06_Zierring.stl` | 2,8 cm³ | flach, Signalorange, 100 % Infill |
| 07 | `07_Lichtring_Ohrtrichter.stl` | 0,95 cm³ | **Vorderseite aufs Bett**, Rastzungen nach oben, schwarz, 100 % Infill, PETG |
| 08 | `08_Chassis.stl` | 10,9 cm³ | stehend, Bodenplatte aufs Bett, 5 mm Brim, Anthrazit, 3 Wände. Ohne Stützen (größter Überhang: Rastnasen 2,2 mm) |
| 09/10 | `09_Dockingstation.stl`, `10_Dock_Ring.stl` | | unverändert seit V7 |
| 11a/b/c | `2_Druck_TPU/11a_Schnuffi_Blende_4_5.stl`, `11b_Schnuffi_offen.stl`, `11c_Schnuffi_Blende_5_6_Maxi.stl` | 0,43 / 0,40 / 0,42 cm³ | TPU 95A schwarz, Kragen aufs Bett, 100 % Infill |
| 12a/b | `2_Druck_Ohrtrichter/12a_Ohrtrichter_D5_L22.stl`, `12b_Ohrtrichter_Maxi_D7_5_L22.stl` | 0,90 / 0,98 cm³ | PETG matt schwarz, breite Seite aufs Bett, 0,12 mm Schicht |

**Druckplatte:** `Otoskop_Team1_V9_Druckplatte_BambuLab.3mf` enthält Teile 01–08 in Druckausrichtung (256 × 256 mm). Stützen nur für den Kopf. Dock separat: `Otoskop_Team1_V9_Dockingstation_BambuLab.3mf`.

Neu drucken gegenüber V7: **Kopf** (Rastnut), **Kameraträger** (Klemmrohr), **Lichtring**, **Griffhülle**, **Chassis**, **Tasterkappe**. Rückdeckel, Zierring und Dock können bleiben.

## Montage

1. **Lichtring:** Zwei dünne Litzen (z. B. AWG 30) an die Enden jeder LED löten, Drähte nach hinten (Rückseite der LED) abführen. LED von hinten in ihre Tasche legen, Leuchtseite nach vorn: Sie liegt am Rand des Lichtfensters an, Drähte zeigen nach hinten. Ring von hinten durch die Kammer in den Konus schieben, bis die 4 Rastzungen hörbar in die Nut springen (Kopf dabei mit der Nase nach unten halten, dann bleiben die LEDs liegen). Drähte durch die Schlitze des Klemmrohrs nach außen und am Konus entlang nach unten führen.
2. **Kameraträger** von hinten bis zum Anschlag einschieben, dabei die LED-Drähte unten ins U legen. Die Halteposten gleiten in die LED-Taschen, das Klemmrohr drückt gegen den Lichtring. ESP-Stapel einsetzen, Status-LED in den Rückdeckel, Rückdeckel einschnappen (wie V7).
3. **Chassis bestücken:** Wippschalter von unten in die Bodenplatte drücken. Taster außerhalb anlöten, Beinchen mit Drähten durch den Bodenschlitz der Tastertasche stecken und den Taster von außen bis zum Boden einschieben. Akkuhalter von vorn zwischen die Holme schieben (unter den oberen Nasen hindurch). Antenne oben um das Chassis kleben (Band vorne + Holme), Kabel zum ESP. Kabel mit Kabelbindern an den Schlitzen festmachen und durch den Kragen nach oben führen.
4. **Zierring** über den Kopfzapfen schieben, dann den **Kopf auf das Chassis stecken**: Schlitz auf die Verdrehsicherungsnase im Kragen, drücken, bis die Federfinger einrasten. Kopf + Chassis sind jetzt eine Einheit.
5. **Tasterkappe** von oben in die leere Griffhülle fallen lassen und von innen in die Bohrung Ø 8,8 setzen (Flansch innen, Kuppe außen).
6. **Einheit in die Hülle:** Einheit um eine Vierteldrehung verdreht einsetzen, sodass der Taster zur **linken Hüllenseite** zeigt (Seite ohne OTOSKOP-Schriftzug), und bis zum Anschlag einschieben. Dann den Kopf **eine Vierteldrehung gegen den Uhrzeigersinn** (von oben gesehen) drehen, bis die Rastnoppe klickt. Der Taster steht jetzt genau unter der Kappe.
7. **Öffnen:** Kopf im Uhrzeigersinn zurückdrehen und herausziehen. Die Kappe bleibt in der Hülle.

## Hauptmaße

| | Wert | Anforderung |
|---|---:|---|
| Höhe gesamt | 179,0 mm | ≤ 180 ✓ |
| Breite (Kopf) / Griff max. | 40,0 / 35,4 mm | ≤ 40 ✓ |
| Tiefe Gehäuse | 38,6 mm (ca. 44 mm mit 5-mm-LED) | ≤ 40 (LED steht über) |
| Masse (geschätzt) | ≈ 131 g (V7: 126 g; Chassis + Hülle ≈ 4 cm³ mehr als der alte Griff) | ≤ 300 ✓ |
| Schwerpunkt | ca. 69 mm unter der optischen Achse | ≤ 60 ✗ (wie V7) |

## Vor dem Druck mit Messschieber prüfen

- **Taster:** Er sollte sich ohne Kraft in die Tasche 6,6 × 6,6 schieben lassen und auf dem Boden aufliegen. Sitzt er zu locker, einen Streifen Klebeband um das Gehäuse.
- **Bajonett:** Erst Chassis + Hülle drucken und die Drehung testen. Klemmt sie, die Rastnoppe am Plattenrand mit dem Cutter abnehmen. Wackelt die Einheit, 0,1 mm Unterlegscheibe/Klebeband auf die Bodenplatte.
- **LED-Taschen:** LED-Höhe nachmessen. Ist sie deutlich unter 1,1 mm (z. B. 0,8), haben die LEDs 0,45 mm Spiel nach hinten; dann die Halteposten verlängern oder ein Stück Schaumstoff/Kapton dahinter legen. Ist sie über 1,25 mm, Posten um die Differenz kürzen.
- **Lichtring-Rastung:** Zungen müssen beim Einschieben federn und einrasten. Bricht eine Zunge, Nase von 0,7 auf 0,5 mm verringern.
- **Klemmrohr:** Steht der Kameraträger nicht am Anschlag, Rohr vorne um 0,2 mm kürzen (Schleifpapier).
- Kragen: Der Kopfzapfen muss wie früher im Griff spürbar einrasten (gleiche Geometrie).

## Hinweise zum Modell

- Chassis, Tasterkappe, Rastzungen, Rastnut, Klemmrohr und Hüllen-Innenraum sind als **Basisfeatures** (feste Geometrie) mit Kombinieren-Features angelegt. Maße werden dort geändert, nicht über Skizzen. Die Gravur „OTOSKOP“ und die Außenform der Hülle stammen weiter aus der parametrischen Zeitleiste des alten Griffs.
- Der graue Ohrtrichter ist nur ein Platzhalter für den Einmal-Ohrtrichter.

## Elektrik, Kamera, Dock

Pinbelegung laut Firmware 2.0.0 (`software/firmware/Otoskop/settings.h`): Beleuchtung über AO3400A an **D0 / GPIO1**, Auslöser an **D3 / GPIO4** (gegen GND, interner Pull-up), Status-LED an **D4 / GPIO5** (1 kΩ). Wippschalter S1 in BAT+. Schaltplan und Drahtliste: `software/hardware/`. Kamera-Einstellungen gegen Überbelichtung: siehe Kapitel Bildqualität.

> Hochschul-Prototyp. Keine Freigabe zur Untersuchung von Patienten.
