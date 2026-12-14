<p align="right"><a href="ISSUES_V2.md">🇬🇧 English</a> | <b>🇩🇪 Deutsch</b></p>

# Offene Punkte und Ideen für Version 2.0

Bekannte Schwächen von V9 aus dem internen Test, dem Design-Review und dem Nutzertest.
Jeder Punkt soll zusätzlich als **GitHub-Issue** mit dem Label `V2.0` angelegt werden (ein Issue pro Zeile), damit andere ihn aufgreifen können.

Priorität: **A** = betrifft Funktion oder Sicherheit · **B** = betrifft Bedienbarkeit oder Anforderungen · **C** = wünschenswert.

## Optik und Bild

| Nr. | Prio | Problem | Vorschlag für V2.0 |
|---|:---:|---|---|
| 1 | A | **Das Trommelfell füllt nur einen Teil des Bildes.** Das OV3660-Modul ist eine ≈ 60°-Weitwinkelkamera, 45 mm hinter der Trichterspitze. | Kameramodul mit M12-Objektivgewinde und 16–25-mm-Objektiv, oder eine kleine Kamera näher an der Trichterspitze. |
| 2 | A | **Fokus und Belichtung müssen von Hand eingestellt werden.** Objektiv auf 20 cm+ fokussiert, Belichtungsautomatik reagiert auf die helle Trichterwand. | Feste Belichtung ([`firmware_snippets/camera_exposure.ino`](firmware_snippets/camera_exposure.ino)) mit Einstellung in der App in Firmware 2.1 übernehmen; eine Fokuslehre beschreiben (Ziel in 6 cm). |
| 3 | B | **LED-Helligkeit hängt von der Akkuspannung ab** – nur Vorwiderstände, kein Konstantstromtreiber (Anforderung 3.2). | Konstantstrom-LED-Treiber, oder Akkuspannung messen und das PWM-Tastverhältnis nachregeln. |
| 4 | C | Reflexe vom feuchten Gehörgang. | Kreuzpolarisation (Polfilterfolie vor LEDs und Kamera) testen. |

## Mechanik und Ergonomie

| Nr. | Prio | Problem | Vorschlag für V2.0 |
|---|:---:|---|---|
| 5 | B | **Schwerpunkt ≈ 69 mm unter dem Kopf** (Anforderung ≤ 60 mm). Der Akku sitzt tief im Griff. | Akku direkt unter den Kopf verlegen, Griff kürzen oder eine kleinere Zelle verwenden. |
| 6 | B | **Status-LED steht hinten ≈ 5,7 mm über** (Tiefe 44 mm, Anforderung ≤ 40 mm). | SMD-LED innen mit Lichtleiter bündig zum Rückdeckel. |
| 7 | B | **Q1 und die Widerstände haben keine Halterung**, sie sind fliegend mit Schrumpfschlauch verdrahtet. | Kleine Treiberplatine (oder eine Hauptplatine) mit Steckplatz im Chassis. |
| 8 | B | **1206-LEDs mit Drähten zu löten ist für Einsteiger schwierig.** | Runde LED-Ringplatine (oder Flexplatine) mit 4 LEDs und Stecker. |
| 9 | B | **Der WLAN-Start ist nicht intuitiv** (Taster halten, einschalten, 5 s halten, loslassen). | Modus durch langen Tastendruck im Betrieb wechseln, LED-Blinkcode oder ein zweiter Taster. |
| 10 | C | Bajonett-Raste und Tastertasche hängen von der Drucktoleranz ab. | Messwerte von mehreren Druckern sammeln und einen Toleranz-Testdruck ergänzen. |

## Elektronik und Software

| Nr. | Prio | Problem | Vorschlag für V2.0 |
|---|:---:|---|---|
| 11 | A | **Akkulaufzeit nicht gemessen** (Anforderung ≥ 5 h); keine Warnung vor dem Abschalten bei leerem Akku. | Laufzeittest im Offline- und WLAN-Modus; Akkuspannung messen und mit Blinkzeichen warnen. |
| 12 | B | **Ladeerkennung vorbereitet, aber nicht getestet** (R10–R13). | Mit der dokumentierten Hardware-Revision aufbauen und testen. |
| 13 | B | **Keine Videoaufnahme** (Anforderung 3.6: Foto und Video). | Kurze MJPEG-Clips auf die SD-Karte oder Aufnahme in der Desktop-App. |
| 14 | C | **Windows:** nur ein Quellpaket, kein getesteter nativer Build. | EXE unter Windows bauen und testen. |
| 15 | C | WLAN-Reichweite mit der um das Chassis gelegten Antenne nicht gemessen. | Reichweitentest; Vergleich mit Antenne im Kopf. |

## Anforderungen, Kosten und Hygiene

| Nr. | Prio | Problem | Vorschlag für V2.0 |
|---|:---:|---|---|
| 16 | B | **Materialkosten ≈ 27 €** (Anforderung ≤ 12 €). Der XIAO Sense allein kostet 15,40 €. | Nacktes ESP32-S3-Modul + OV2640 auf eigener Platine bei größerer Stückzahl prüfen; oder die Anforderung mit dem Auftraggeber anpassen. |
| 17 | A | **IP42, Wischfestigkeit und Falltest (2 m) nicht nachgewiesen.** | Wischtest mit Alkohol / Methanol an Druckproben; Falltest; USB-C-Öffnung mit TPU-Stopfen abdichten. |
| 18 | A | **Gedruckte Ohrtrichter sind kein Medizinprodukt.** | Für alles über Tests hinaus zertifizierte Einmal-Ohrtrichter verwenden; ein biokompatibles Material / Harzdruck untersuchen. |

## Neues Problem melden

Auf GitHub ein Issue anlegen mit: was du gemacht hast, was du erwartet hast, was passiert ist, wenn möglich ein Foto, Version (Gehäuse V9, Firmware 2.0.0).
