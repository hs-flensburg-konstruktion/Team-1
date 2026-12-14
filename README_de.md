<p align="right"><a href="README.md">🇬🇧 English</a> | <b>🇩🇪 Deutsch</b></p>

# Digitales Otoskop – Team 1 (HS Flensburg)

**Ein quelloffenes, günstiges digitales Otoskop auf Basis des [GliaX-Otoskops](https://github.com/GliaX/Otoscope).**
Es ergänzt das Glia-Design um Kamera, LED-Beleuchtung, Akku sowie Bildspeicherung per WLAN und microSD – und alles wird gesteckt, gedreht oder eingerastet. Kein Kleber, keine Schrauben.

<p align="center">
  <img src="Images/renders/V9_side.png" alt="Digitales Otoskop V9, Seitenansicht" height="420">
  <img src="Images/renders/V9_exploded.png" alt="Digitales Otoskop V9, Explosionsansicht" height="420">
</p>
<p align="center"><em>Finales Design V9 (Renderings): Gesamtgerät und Explosionsansicht.</em></p>

<!-- Foto des echten Prototyps: Images/prototype_photo.jpg ablegen und die nächste Zeile einkommentieren -->
<!-- ![Fertiger Prototyp](Images/prototype_photo.jpg) -->

> **Hochschulprototyp** (Konstruktion 3, Wintersemester 2026/27, Prof. Dr.-Ing. Manuel Moritz). Kein Medizinprodukt. Nicht zur Untersuchung von Patienten zugelassen.

> Die ausführliche Dokumentation (Stückliste, Montageanleitung, Design-Begründung, Nutzertest) ist auf Englisch. Deutsche Unterlagen: [Anforderungsliste](Docs/Requirements/Anforderungsliste_Otoskop_Gruppe1_V2.pdf), [Funktionsstruktur](Docs/Requirements/Funktionsstruktur_DE.png), [Konstruktion & Montage V9](Docs/de/CAD_Montage_V9_de.md), [Bedienungsanleitung](software/docs/BEDIENUNG_2.0.0.md).

---

## Inhalt

- [Projektziel](#projektziel)
- [Funktionsweise](#funktionsweise)
- [Besonderheiten](#besonderheiten)
- [Aufbau des Repositorys](#aufbau-des-repositorys)
- [Nachbauen](#nachbauen)
- [Kennwerte und Anforderungen](#kennwerte-und-anforderungen)
- [Nutzertest](#nutzertest)
- [Design-Begründung und bekannte Schwächen](#design-begründung-und-bekannte-schwächen)
- [Team](#team)
- [Lizenz](#lizenz)

## Projektziel

Bei einem klassischen Otoskop kann immer nur eine Person ins Ohr schauen, und nichts wird festgehalten. Unser Ziel war, das Open-Source-Otoskop von Glia zu einem **digitalen, autarken Gerät** weiterzuentwickeln, das

- den Gehörgang ausleuchtet und Fotos vom Trommelfell macht,
- diese offline auf einer microSD-Karte speichert oder per WLAN ein Livebild am Computer zeigt,
- mit Akku läuft und mit einer Hand bedient wird,
- auf einem normalen FDM-Drucker (FabLab) gedruckt werden kann und rund 27 € an Bauteilen kostet (zzgl. microSD-Karte),
- sich für Reparatur und Recycling vollständig zerlegen lässt (Design for Disassembly).

## Funktionsweise

```mermaid
flowchart LR
  BAT["Li-Ion 14500<br/>3,6 V, 800 mAh"] -->|Wippschalter S1| XIAO
  USB["USB-C"] -->|Laden| XIAO
  subgraph HEAD["Kopf"]
    XIAO["XIAO ESP32-S3 Sense<br/>+ Kamera OV3660<br/>+ microSD"]
    RING["Lichtring<br/>4 × weiße LED 1206"]
    SHIELD["TPU-Streulichtblende"]
  end
  XIAO -->|PWM D0 · MOSFET AO3400A| RING
  BTN["Auslöser<br/>D3"] --> XIAO
  XIAO -->|D4| LED["Status-LED"]
  RING -->|Licht| EAR(("Gehörgang"))
  EAR -->|Bild durch Trichter + Blende| XIAO
  XIAO -->|Fotos| SD[("microSD")]
  XIAO -->|WLAN-Access-Point| APP["Desktop-App<br/>Livebild, Fotos, LED-Dimmung"]
```

1. **Licht:** Vier weiße SMD-LEDs sitzen in einem Lichtring direkt hinter dem Ohrtrichter. Der ESP32 schaltet und dimmt sie über einen MOSFET.
2. **Bild:** Die Kamera OV3660 des XIAO ESP32-S3 Sense schaut durch Lichtring und Ohrtrichter in den Gehörgang. Ein schwarzer TPU-Tubus („Schnuffi“, Streulichtblende) hält das Streulicht der LEDs vom Objektiv fern.
3. **Offline-Modus (Standard):** Auslöser drücken. Der ESP32 schaltet das Licht ein, nimmt ein JPEG in voller Auflösung (2048 × 1536) auf, speichert es auf der microSD-Karte und bestätigt mit zweimaligem Blinken der Status-LED.
4. **WLAN-Modus:** Beim Einschalten den Auslöser gedrückt halten (5 s). Das Otoskop öffnet ein eigenes WLAN. Die Desktop-App (macOS-App; Windows als Quellpaket) zeigt das Livebild, speichert Fotos, regelt die LED-Helligkeit und importiert Fotos von der SD-Karte. SD-Fotos lassen sich auch im Browser unter `http://192.168.4.1` herunterladen.
5. **Energie:** Eine Li-Ion-Zelle 14500 in einem AA-Halter versorgt das Gerät über den Wippschalter. Geladen wird über die USB-C-Buchse des XIAO.

Details zu Software und Firmware: [software/README.md](software/README.md).

## Besonderheiten

| | |
|---|---|
| **Aufbau wie beim Glia-Otoskop** | Die gesamte Elektronik sitzt auf einem **Chassis** unter dem Kopf. Kopf und Chassis bilden eine Einheit, die in die **Griffhülle** geschoben und mit einem **Vierteldrehungs-Bajonett** verriegelt wird. |
| **Kein Kleber, keine Schrauben** | Rückdeckel mit Schnapphaken, Federfinger zwischen Kopf und Chassis, Bajonett für die Hülle, eingepresster Taster, eingeklipste Teile. Jedes Teil lässt sich ohne Werkzeug ausbauen. |
| **Lichtring hinter dem Ohrtrichter** | Die LEDs sitzen in nach hinten offenen Taschen. Sie lassen sich mit bereits angelöteten Drähten einsetzen und können nicht nach vorn ins Ohr fallen. Stifte am Kameraträger halten sie von hinten. |
| **Streulichtblende (TPU)** | Schwarzer TPU-Tubus zwischen Kamera und Lichtring: blockiert Streulicht und wirkt als Feldblende. |
| **Eigene Ohrtrichter** | Gedruckte Trichter, kürzer (22 mm) und mit größerer Öffnung (Ø 5 mm, Maxi Ø 7,5 mm für große Gehörgänge / Tiere), passend zur Kamera. |
| **Offline + WLAN** | Offline-Fotomodus mit microSD, WLAN-Livebild mit Desktop-App. |
| **Dockingstation** | Passender Ständer für die Ablage am Arbeitsplatz. |

![V9 Übersicht](Images/renders/V9_overview.png)
*Von links: Gesamtgerät · Einheit aus Kopf und Chassis von hinten · von vorn · Chassis · Griffhülle mit Tasterkappe.*

## Aufbau des Repositorys

```
├── README.md            ← englische Hauptseite
├── README_de.md         ← diese Seite
├── LICENSE              ← Hardware-Lizenz (TAPR OHL v1.0, übernommen von GliaX)
├── LICENSES/            ← CC BY-SA 4.0 für Dokumentation und Bilder
├── CAD/                 ← bearbeitbare Quelle (Fusion 360 .f3d) + STEP (Baugruppe und jedes Teil) + Archiv
├── Printfiles/          ← STL pro Teil + fertige 3MF-Druckplatten (Bambu Lab, 256 × 256 mm)
├── Docs/                ← Stückliste, Montageanleitung, Design-Begründung, Nutzertest, Anforderungen, Issues
│   ├── BOM.md / BOM.csv
│   ├── ASSEMBLY.md
│   ├── DESIGN_RATIONALE.md
│   ├── USER_TEST.md
│   ├── ISSUES_V2.md
│   ├── Requirements/    ← Anforderungsliste (EN + DE) und Funktionsstruktur
│   ├── Electronics/     ← Pinbelegung und Verdrahtung
│   ├── Drawings/        ← technische Zeichnungen
│   ├── firmware_snippets/
│   └── de/              ← ausführliche deutsche Konstruktionsnotizen zu V9
├── Images/              ← Renderings, Detailansichten, Druckplatten, Entwicklungsstufen
└── software/            ← ESP32-Firmware, Desktop-App, Schaltplan-Generator, Tests
```

## Nachbauen

| Schritt | Was | Wo |
|---|---|---|
| 1 | Bauteile kaufen (≈ 27 € inkl. Filament) | [Docs/BOM.md](Docs/BOM.md) |
| 2 | Teile drucken (PETG + etwas TPU) | [Printfiles/README.md](Printfiles/README.md) |
| 3 | Elektronik löten und verdrahten | [Docs/Electronics/README.md](Docs/Electronics/README.md), [software/hardware](software/hardware/README.md) |
| 4 | Montieren (ca. 1 Stunde) | [Docs/ASSEMBLY.md](Docs/ASSEMBLY.md), deutsch: [Docs/de/CAD_Montage_V9_de.md](Docs/de/CAD_Montage_V9_de.md) |
| 5 | Firmware aufspielen und App installieren | [software/README.md](software/README.md) |
| 6 | Kamerafokus und Belichtung einstellen | [Docs/ASSEMBLY.md – Image quality](Docs/ASSEMBLY.md#9-image-quality-focus-and-exposure) |

## Kennwerte und Anforderungen

| | Wert (V9) | Anforderung | Status |
|---|---:|---:|:---:|
| Abmessungen H × B × T | 179 × 40 × 38,6 mm (Status-LED steht hinten ≈ 5,7 mm über) | ≤ 180 × 40 × 40 mm | ⚠️ |
| Masse | ≈ 131 g (berechnet) | ≤ 300 g | ✅ |
| Schwerpunkt unter dem Kopf | ≈ 69 mm | ≤ 60 mm | ❌ |
| Kamera | OV3660, 3 MP, 2048 × 1536 | Endoskop-Kamera Ø ≤ 5 mm | geändert |
| Funk | WLAN-Access-Point | Bluetooth | geändert |
| Akku | Li-Ion 14500, 3,6 V, 800 mAh, Laden über USB-C | Li-Ion 3,7 V | ✅ |
| Laufzeit | noch nicht gemessen | ≥ 5 h | offen |
| Fügetechnik | Schnapphaken, Bajonett, Pressungen – kein Kleber | nur lösbar | ✅ |
| Bauteilkosten | ≈ 27 € (+ microSD) | ≤ 12 € | ❌ |

Vollständige, überarbeitete Anforderungsliste: [Anforderungsliste Rev. 2 (PDF)](Docs/Requirements/Anforderungsliste_Otoskop_Gruppe1_V2.pdf) · englisch: [Requirements_List.md](Docs/Requirements/Requirements_List.md).
Funktionsstruktur: [Funktionsstruktur_DE.png](Docs/Requirements/Funktionsstruktur_DE.png).

## Nutzertest

Testaufbau, was funktioniert, Stolpersteine und die daraus abgeleiteten Änderungen: **[Docs/USER_TEST.md](Docs/USER_TEST.md)**. Offene Punkte für Version 2.0 stehen in **[Docs/ISSUES_V2.md](Docs/ISSUES_V2.md)**.

## Design-Begründung und bekannte Schwächen

Warum das Otoskop so aussieht, welche Ideen unterwegs gescheitert sind („Hall of Fail“) und was noch offen ist: **[Docs/DESIGN_RATIONALE.md](Docs/DESIGN_RATIONALE.md)**.

| V4 (24.11.) | V6 Lichtring (01.12.) | V7 Dockingstation (01.12.) | V9 (14.12.) |
|---|---|---|---|
| <img src="Images/evolution/V4_housing_iso.png" height="220"> | <img src="Images/evolution/V6_light_ring_behind_speculum.png" height="110"> | <img src="Images/evolution/V7_dock_and_button_holder.png" height="110"> | <img src="Images/renders/V9_side.png" height="220"> |

## Team

| Name | GitHub | Hauptaufgaben |
|---|---|---|
| Rasmus Ladewig | [Rassi911](https://github.com/Rassi911) | Gehäuse-CAD (digitales Otoskop V1–V9), Drucktests, Repository und Dokumentation |
| Nick | [nroschat](https://github.com/nroschat) | Elektronik, Firmware, Desktop-App, Stückliste, Hardwaretests und Feedback zu den Drucken |
| Ahmad | [ahmadeos](https://github.com/ahmadeos) | Anforderungsliste, Funktionsstruktur, erster Griffentwurf mit Auslöser (FreeCAD) und technische Zeichnung |

Ausführliche Aufgabenteilung: [Design rationale – team and task split](Docs/DESIGN_RATIONALE.md#6-team-and-task-split).

## Lizenz

| Inhalt | Lizenz |
|---|---|
| Hardware-Konstruktionsdaten (CAD, STEP, STL, 3MF, Zeichnungen) | [TAPR Open Hardware License v1.0](LICENSE) – übernommen vom ursprünglichen [GliaX-Otoskop](https://github.com/GliaX/Otoscope), auf dem dieses Design basiert |
| Dokumentation und Bilder | [CC BY-SA 4.0](LICENSES/CC-BY-SA-4.0.txt) |
| Software (`software/`) | Lizenz für unseren eigenen Code: wird noch vom Software-Autor festgelegt. Mitgelieferte Fremdkomponenten behalten ihre Lizenzen, siehe [software/desktop/licenses](software/desktop/licenses/HINWEISE.txt) (Qt / PySide6 unter LGPL-3.0) |

Das ursprüngliche Glia-Otoskop wurde von Frankie Talarico / GliaX entworfen. Danke für die Veröffentlichung als Open Hardware.

## Danksagung

- [GliaX](https://glia.org) für das ursprüngliche Otoskop
- Prof. Dr.-Ing. Manuel Moritz und dem FabLab der Hochschule Flensburg
- Seeed Studio für die Dokumentation zum XIAO ESP32-S3 Sense
