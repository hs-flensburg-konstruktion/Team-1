<p align="right"><a href="DESIGN_RATIONALE.md">🇬🇧 English</a> | <b>🇩🇪 Deutsch</b></p>

# Design-Begründung

Warum das digitale Otoskop so aussieht, was wir ausprobiert und verworfen haben und was noch offen ist.

## 1. Ausgangspunkt

- **Basisdesign:** [GliaX-Otoskop](https://github.com/GliaX/Otoscope) – ein quelloffenes, 3D-gedrucktes optisches Otoskop. Die **Konus- und Trichterschnittstelle haben wir 1:1 übernommen** (Innen- und Außenkontur aus dem Glia-`head.stl`), sodass handelsübliche Mehrweg- und Einmal-Ohrtrichter weiterhin passen.
- **Aufgabe (Konstruktion 3):** daraus ein digitales Otoskop mit Kamera, Licht, Akku und Bildspeicher machen, im FabLab druckbar und als Open Hardware dokumentiert.
- **Anforderungen:** Liste vom 16.10.2026, überarbeitet am 14.12.2026 → [Anforderungsliste](Requirements/Anforderungsliste.md).

## 2. Wichtige Entscheidungen

| Nr. | Entscheidung | Betrachtete Alternativen | Begründung |
|---|---|---|---|
| D1 | **XIAO ESP32-S3 Sense mit eigener Kamera OV3660** | Endoskop-Kamera Ø ≤ 5 mm (ursprüngliche Anforderung 3.1), USB-Endoskop, Raspberry Pi + Kamera | Ein Modul für 15 € liefert Kamera, WLAN, microSD, Laden über USB-C und Akkumanagement. Eine Endoskop-Kamera bräuchte einen Rechner und eine zweite Platine. Folge: Das Kameramodul (8 × 8 mm) sitzt im Kopf, nicht im Trichter. |
| D2 | **WLAN-Access-Point statt Bluetooth** (Anforderung 3.5 geändert) | Bluetooth LE | BLE ist für ein Livebild zu langsam. Der ESP32 öffnet ein eigenes Netz, Router oder Internet sind nicht nötig. |
| D3 | **Offline-Modus mit microSD als Standard** | Nur WLAN | Fotos gehen überall mit einer Hand und einem Taster. WLAN wird nur bei Bedarf eingeschaltet (spart Energie). |
| D4 | **Lichtring direkt hinter dem Ohrtrichter** (ab V6) | LEDs im Kameraträger rund um das Objektiv (V1–V5) | In V5 beleuchtete der Großteil des Lichts das Kopfinnere statt den Gehörgang. Direkt hinter dem Trichter strahlen alle vier LEDs in ihn hinein. |
| D5 | **LED-Taschen nach hinten offen, gehalten von Stiften** (V9.2) | LEDs von vorn hinter Rastnasen eingeklipst (V1–V8) | Die LEDs lassen sich mit bereits angelöteten Drähten ohne Kraft einsetzen. Ein Rand vorn sorgt dafür, dass eine LED **niemals nach vorn ins Ohr fallen kann**. |
| D6 | **Chassis unter dem Kopf wie beim Glia-Otoskop** (V9) | Gesamte Elektronik im Griff (V1–V8) | Kopf und Chassis bilden eine Einheit, die vor dem Schließen getestet werden kann. Die Hülle ist nur noch eine Griffschale. Akku, Schalter, Taster und Antenne haben feste Plätze, die Kabel sind fixiert. |
| D7 | **Vierteldrehungs-Bajonett** zwischen Chassis und Hülle | Schnappverbindung, Schrauben | Öffnet und schließt ohne Werkzeug und ohne Verschleiß, hält die Einheit axial (0,1 mm Spiel), Rastnocken gegen unbeabsichtigtes Öffnen. |
| D8 | **Kein Kleber, keine Schrauben** | – | Anforderung 7.1 (Design for Disassembly): Jedes Teil lässt sich tauschen oder recyceln. Alle Verbindungen sind Schnapp-, Press-, Federfinger- oder Bajonettverbindungen. |
| D9 | **Auslöser in einer Tasche des Chassis, Kappe von innen in die Hülle** (V9.3) | Taster von außen eingesetzt (V1, V8), von innen eingerastet (V5), Tasterhalter als Einsteckteil (V7), Auslöser im Griff (FreeCAD-Griff) | Der Taster wird zusammen mit dem Chassis verdrahtet und fixiert; die Kappe kann nicht herausfallen, weil ihr Kragen innen sitzt. Tasche passend zum gemessenen Taster 6,2 × 6,2 × 4 mm. |
| D10 | **Schwarze TPU-Streulichtblende** (V9.4) | Längeres starres Rohr, schwarze Farbe | Das Bild war durch Streulicht der LEDs überbelichtet. Ein weicher Tubus dichtet am Kameragehäuse ab, ohne das Objektiv zu berühren, blockiert Streulicht und wirkt als Feldblende. TPU lässt sich zusammendrücken, ein- und ausbauen. |
| D11 | **Eigene Ohrtrichter, kürzer und weiter** (V9.5) | Nur handelsübliche Einmal-Ohrtrichter | Mit einer 60°-Weitwinkelkamera zeigt ein 29 mm langer Trichter mit Ø-4-mm-Spitze vor allem helle Trichterwand. 22 mm Länge und Ø 5 mm (Maxi Ø 7,5 mm) ergeben ein ≈ 15 % größeres Bild des Trommelfells und weniger Wand. Gleiche Rastschnittstelle wie der Standardtrichter. |
| D12 | **PETG** für alle starren Teile | PLA | Schnappzungen und Federfinger brauchen Zähigkeit; PETG lässt sich mit Alkohol abwischen (Anforderung 5.1). |
| D13 | **Farbkonzept „Clean Medizintechnik“**: Kopf und Griff petrol, Innenteile anthrazit, orange Akzente, schwarze Optik | – | Ruhiger, sauberer Look; Orange markiert die Teile, die man anfasst (Taster, Zierring); Optik schwarz für den Kontrast. |

## 3. Entwicklungsgeschichte

| Version | Datum | Wichtigste Änderung | Verantwortlich |
|---|---|---|---|
| Konzept | 16.10.2026 | Anforderungsliste, Gesamtfunktion | Ahmad, Team |
| Kick-off | 18.10.2026 | Videokonferenz im Team: Teile bestellen; Plan – gedrucktes Standard-Otoskop bis 23.10., Elektronikskelett bis 26.10., erste Vorstellung am 27.10. | Team |
| Elektronik V1 | 18.10.2026 | Stückliste und Bestellung (XIAO ESP32-S3 Sense, 14500, LEDs, MOSFET) | Nick |
| Griff FreeCAD | 06.–18.11.2026 | Griff mit integriertem Auslöser („Griff mit Auslöser“) | Ahmad |
| Software 1.5 / 1.6 | 08.–10.11.2026 | Firmware und Desktop-App, erste Releases | Nick |
| Gehäuse V1–V3 | 19.–23.11.2026 | Erstes digitales Gehäuse in Fusion: Glia-Konus, ESP-Kammer mit Auflageleisten, Kameraträger mit LED-Ring, Rückdeckel, Griff mit Akku, Taster und Wippschalter | Rasmus |
| Gehäuse V4 | 23./24.11.2026 | Lötfenster für die LEDs, Schnapphaken am Rückdeckel; erster Upload auf GitHub | Rasmus |
| Hardwaretest 2.0.0 | 24.11.2026 | Erster kompletter Testaufbau: Offline-Fotos mit Akku, WLAN-Modus, SD-Import | Nick, Rasmus, Ahmad |
| Gehäuse V5 | 01.12.2026 | Kabelkanal im Kopf, größerer Griff-Innenraum mit Platz für die Antenne, Taster von innen eingerastet | Rasmus |
| Gehäuse V6 | 01.12.2026 | **Lichtring direkt hinter dem Ohrtrichter**, Zierring „TEAM 1 · HS FLENSBURG“ | Rasmus |
| Gehäuse V7 | 01.12.2026 | Griff 7,5 mm länger, Tasterhalter als Einsteckteil, **Dockingstation** | Rasmus |
| Gehäuse V8 | 06.12.2026 | Lichtring mit Schnappverbindung, Tastereinsatz von außen – **verworfen** (siehe Hall of Fail) | Rasmus |
| Gehäuse V9 | 11.–14.12.2026 | Chassis + Bajonett (V9), Kabel-U-Schlitz und Antenne (V9.1), LED-Taschen von hinten (V9.2), gemessene Tastertasche (V9.3), TPU-Streulichtblende (V9.4), eigene Ohrtrichter (V9.5) | Rasmus |

| Designkonzept V1–V4 | V4 | V6: Lichtring hinter dem Trichter | V7: Dockingstation und Tasterhalter |
|---|---|---|---|
| <img src="../Images/evolution/V1-V4_design_concept_clean_medical.png" width="220"> | <img src="../Images/evolution/V4_housing_iso.png" width="110"> | <img src="../Images/evolution/V6_light_ring_behind_speculum.png" width="260"> | <img src="../Images/evolution/V7_dock_and_button_holder.png" width="260"> |

Alle Bilder früherer Versionen: [`../Images/evolution`](../Images/evolution).

## 4. Hall of Fail

Was nicht funktioniert hat – und was wir daraus gelernt haben.

| Was passiert ist | Warum | Was wir geändert haben |
|---|---|---|
| **Die LEDs beleuchteten das Kopfinnere statt das Ohr** (V1–V5) | Die LEDs saßen rund um das Objektiv, 25 mm hinter dem Trichter. Das meiste Licht traf auf die Konuswand. | Lichtring direkt hinter dem Trichter (V6). |
| **LEDs mussten an Rastnasen vorbei eingeklipst werden** (V1–V8) | 1,14 mm Öffnung für eine 1,6 mm breite LED, mit bereits angelöteten Drähten – fummelig, und eine lose LED hätte nach vorn fallen können. | Taschen nach hinten offen, Rand vorn, Stifte dahinter (V9.2). |
| **Der Lichtring hielt nicht** (V8) | Schnappzungen 0,9 mm dick, hintere Flanke der Nase nur 55° – der Ring rutschte heraus. | Zungen 1,2 mm, hintere Flanke 78°, Nut im Kopf (V9). |
| **Eine ganze Version verloren** (V8) | Fusion stürzte ab, bevor die Version in der Cloud gespeichert war. | Öfter Versionen speichern und nach jedem Schritt STEP exportieren. V9 wurde aus V7 neu aufgebaut. |
| **Der Taster ist fünfmal umgezogen** | Einsatz von außen, Rastung von innen, Halter als Einsteckteil, wieder von außen – jedes Mal klappte entweder die Verdrahtung oder die Kappe bei der Montage nicht. | Eine Tasche nach Maß im Chassis, Kappe von innen (V9.3). Lehre: das echte Bauteil messen, bevor man die Tasche konstruiert. |
| **Überbelichtetes, flaues Bild** | Streulicht der LEDs auf dem Objektiv, die helle Trichterwand steuert die Belichtungsautomatik, Kamera auf 20 cm+ fokussiert. | TPU-Streulichtblende, schwarze Ohrtrichter, LED-Dimmung, Objektiv auf ≈ 6 cm nachfokussiert, feste Belichtung (Vorschlag). |
| **microSD-Karte nicht erkannt** | Die 64-GB-Karte im Auslieferungszustand wurde von der Firmware abgelehnt: „There is no valid FAT volume“. | Karte neu partitioniert: eine 16-GB-Partition FAT32 (MBR). In der Stückliste dokumentiert. |
| **Anforderungen, die die Realität nicht überlebt haben** | Endoskop-Kamera Ø 5 mm, Bluetooth, ≤ 12 € Material, Konstantstrom-LED-Treiber. | Anforderungsliste mit Ist-Werten und Begründungen überarbeitet (14.12.2026). |
| **Falsche Pinnummern in einem unserer eigenen Dokumente** | Ein Kamera-Codeschnipsel basierte auf einem alten Pinplan (Taster D1, LED D2). | Eine einzige Quelle für die Pins: `software/firmware/Otoskop/settings.h`; Dokumentation korrigiert. |

## 5. Bekannte Schwächen

Kurzliste – Details und Lösungsvorschläge in [ISSUES_V2_de.md](ISSUES_V2_de.md).

- Schwerpunkt ≈ 69 mm unter dem Kopf (Anforderung ≤ 60 mm).
- Materialkosten ≈ 27 € (Anforderung ≤ 12 €).
- Status-LED steht hinten ≈ 5,7 mm über (Tiefe 44 mm statt ≤ 40 mm).
- Weitwinkelkamera: Das Trommelfell füllt nur einen Teil des Bildes; der Fokus muss von Hand eingestellt werden.
- LED-Strom nur über Vorwiderstände (kein Konstantstromtreiber); die Helligkeit hängt von der Akkuspannung ab.
- Akkulaufzeit, IP42, Falltest, Ladeerkennung und Windows-Build noch nicht getestet.
- Q1 und die Widerstände haben keine feste Halterung im Gehäuse.
- Gedruckte Ohrtrichter sind kein Medizinprodukt.

## 6. Team und Aufgabenteilung

| Name | Aufgaben |
|---|---|
| **Rasmus Ladewig** ([Rassi911](https://github.com/Rassi911)) | Gehäusekonstruktion in Fusion (digitales Gehäuse V1–V9: Kopf, Kameraträger, Lichtring, Chassis, Hülle, Bajonett, Dockingstation, Streulichtblenden, Ohrtrichter), Druckvorbereitung, Hardwaretests, Renderings, Montagedokumentation, Struktur des Repositorys |
| **Nick Roschat** ([nroschat](https://github.com/nroschat)) | Elektronikkonzept und Stückliste, Schaltplan, Firmware (Offline-/WLAN-Modus, LED-Dimmung, Ladeerkennung), Desktop-App (macOS/Windows), Hardwaretests, Feedback zu den gedruckten Prototypen |
| **Ahmad Ayoub** ([ahmadeos](https://github.com/ahmadeos)) | Anforderungsliste und Gesamtfunktion (16.10.), erster Griffentwurf mit integriertem Auslöser in FreeCAD, Hardwaretests |
| **Team** | Konzeptentscheidungen, Nutzertest, Präsentation |

## 7. Quellen

- GliaX-Otoskop: <https://github.com/GliaX/Otoscope> (TAPR OHL v1.0)
- Seeed XIAO ESP32-S3 Sense Wiki: <https://wiki.seeedstudio.com/xiao_esp32s3_getting_started/>
- VDI 2221 – Methodik zum Entwickeln und Konstruieren technischer Systeme (Anforderungsliste, Funktionsstruktur)
