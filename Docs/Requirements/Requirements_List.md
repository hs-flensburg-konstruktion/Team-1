<p align="right"><b>🇬🇧 English</b> | <a href="Anforderungsliste.md">🇩🇪 Deutsch</a></p>

# Requirements list (revised)

**Digital all-in-one otoscope – Team 1** · Konstruktion 3, WS 2026/27, HS Flensburg · Method: VDI 2221

**Revision 2 – 14.12.2026** (first version: 16.10.2026, [original PDF](archive/Anforderungsliste_Otoskop_Gruppe1_2026-10-16.pdf)) · German version: [Anforderungsliste_Otoskop_Gruppe1_V2.pdf](Anforderungsliste_Otoskop_Gruppe1_V2.pdf)

**Type:** G = basic requirement (must have) · T = technical / customer-specific · A = attractiveness (wish)

**Status V9:** ✅ met · ⚠️ partly · ❌ not met · ⬜ not verified · 🔄 changed

**Summary:** 11 met · 4 partly met · 2 not met · 5 not verified yet · 2 changed during the project (of 24 requirements).


## 1. Geometry & interfaces

| ID | Type | Category | Requirement | Target value | Source | Actual value V9 | Status | Verification |
|---|:---:|---|---|---|---|---|---|---|
| 1.1 | A | Front interface | Cone that accepts medical specula | Fits common specula | Anpassung | Cone contour taken 1:1 from Glia; own specula 12a/12b use the same snap geometry | ✅ met | CAD comparison |
| 1.2 | G | Interface | Defined split between cone and handle | As per CAD audit | Glia-CAD | Head ↔ chassis: spigot with 4 spring fingers; chassis ↔ sleeve: quarter-turn bayonet | ✅ met | CAD |
| 1.3 | G | Dimensions | Keep the overall size compact | H×W×D ≤ 180×40×40 mm | Gebrauch | 179 × 40 × 38.6 mm; status LED protrudes 5.7 mm at the back (depth 44 mm) | ⚠️ partly | CAD |

## 2. Ergonomics & handling

| ID | Type | Category | Requirement | Target value | Source | Actual value V9 | Status | Verification |
|---|:---:|---|---|---|---|---|---|---|
| 2.1 | G | Operation | One-handed use | 100 % one-handed | Untersuchung | Photo with the thumb button; main switch at the bottom of the handle | ✅ met | User test |
| 2.2 | T | Balance | Centre of gravity low in the handle | CoG ≤ 60 mm below head | Handhabung | ≈ 69 mm below the optical axis | ❌ not met | CAD (mass properties) |
| 2.3 | T | Mass | Total mass incl. battery and electronics | m ≤ 300 g | Ergonomie | ≈ 131 g (calculated) | ✅ met | CAD; scale |
| 2.4 | A | Storage (new) | Safe storage on the desk | Stand | Team | Docking station 09/10 | ✅ met | CAD |

## 3. Electrics, sensors & software

| ID | Type | Category | Requirement | Target value | Source | Actual value V9 | Status | Verification |
|---|:---:|---|---|---|---|---|---|---|
| 3.1 | G | Imaging | Endoscope camera module in the head | Diameter ≤ 5.0 mm | Packaging | Changed: OV3660 module (8 × 8 mm, 3 MP) of the XIAO ESP32-S3 Sense in the head behind the speculum | 🔄 changed | Decision D1 |
| 3.2 | G | Illumination | LED ring; light must not drop as the battery empties | Constant-current source | Notiz | Light ring with 4 × LED 1206 directly behind the speculum, PWM dimmable; series resistors 220 Ω only, no constant-current source | ⚠️ partly | Schematic, function test |
| 3.3 | G | Power | Self-contained operation from an internal Li-ion battery | Nominal 3.7 V | Mobilität | XTAR 14500, 3.6 V, 800 mAh, charging via USB-C | ✅ met | Function test 24.11. |
| 3.4 | G | Runtime | Continuous runtime on one charge | t ≥ 5 h continuous | Notiz | Not measured | ⬜ not verified | Runtime test (open) |
| 3.5 | G | Wireless | Wireless data transmission | Bluetooth integrated | Notiz | Changed: Wi-Fi access point (live image needs more bandwidth than Bluetooth); works | 🔄 changed | Function test 24.11. |
| 3.6 | G | Photo & video | Capture and store ear-drum photos/videos | Capture via app | Notiz | Photo: by button to microSD (offline) and in the app; video: not implemented | ⚠️ partly | Function test |
| 3.7 | G | Software | App for display and control | Mobile / desktop app | Notiz | Desktop app for macOS (built) and Windows (source package); live view, photos, LED slider, SD import | ✅ met | Software tests (43 tests) |
| 3.8 | G | Image quality (new) | Ear drum visible without glare | No stray light, focus ≈ 6 cm | Test | TPU light shield, own black specula, LED dimming, focus adjusted by hand; ear drum still small in the image | ⚠️ partly | User test |

## 4. Climate & environment

| ID | Type | Category | Requirement | Target value | Source | Actual value V9 | Status | Verification |
|---|:---:|---|---|---|---|---|---|---|
| 4.1 | G | Temperature | Dimensional stability | 10 °C to 45 °C | Notiz | PETG (glass transition ≈ 80 °C) – sufficient on paper, not tested | ⬜ not verified | Material data |
| 4.2 | G | Sealing | Protect the optics against dust | Dust-protected, at least IP42 | Klima | Optics closed by speculum, light ring and light shield; USB-C opening open; not tested | ⬜ not verified | Test (open) |

## 5. Hygiene & cleaning

| ID | Type | Category | Requirement | Target value | Source | Actual value V9 | Status | Verification |
|---|:---:|---|---|---|---|---|---|---|
| 5.1 | G | Disinfection | Chemical resistance of the surfaces | Wipe-resistant to alcohol / methanol | Notiz | PETG, smooth outer surfaces; wipe test not done | ⬜ not verified | Wipe test (open) |
| 5.2 | G | Speculum change | Quick and hygienic speculum change | Without tools | Sicherheit | Snap-on as on the Glia otoscope | ✅ met | CAD (Glia geometry) |

## 6. Manufacturing, cost & materials

| ID | Type | Category | Requirement | Target value | Source | Actual value V9 | Status | Verification |
|---|:---:|---|---|---|---|---|---|---|
| 6.1 | G | Manufacturing | Printable with FDM (FabLab) | Layer height 0.15–0.20 mm | Prototyping | All parts FDM (PETG, TPU), housing 0.16 mm; optical parts 0.12 mm recommended | ✅ met | Printed parts (Bambu Lab A1) |
| 6.2 | G | Cost | Maximum cost of parts / system | ≤ 12 € | Notiz | ≈ 27 € without microSD (electronics 24.18 €, XIAO alone 15.40 €) | ❌ not met | BOM |
| 6.3 | T | Drop resistance | Robustness when dropped | Drop height 2.0 m onto concrete | Praxis | Not tested | ⬜ not verified | Drop test (open) |

## 7. Maintenance & circular design

| ID | Type | Category | Requirement | Target value | Source | Actual value V9 | Status | Verification |
|---|:---:|---|---|---|---|---|---|---|
| 7.1 | G | Joining | Detachable joints only (no glue) | Snap fits, threads or press fits | Circular Design | Snap hooks, spring fingers, press fits, bayonet; no screws, no glue (only the adhesive strip of the bought-in antenna) | ✅ met | CAD, assembly |

## 8. Documentation & open source

| ID | Type | Category | Requirement | Target value | Source | Actual value V9 | Status | Verification |
|---|:---:|---|---|---|---|---|---|---|
| 8.1 | G | GitHub | All development data public in the repository | CAD, BOM, assembly guide | Produktabgabe | Fusion (.f3d), STEP, STL/3MF, BOM, assembly guide, licence, software | ✅ met | Repository |

## Changes compared with revision 1 (16.10.2026)

- **3.1 Camera:** endoscope camera Ø ≤ 5 mm replaced by the camera module of the XIAO ESP32-S3 Sense. One module gives camera, Wi-Fi, microSD and charging; an endoscope camera would need a second computer. See [design decision D1](../DESIGN_RATIONALE.md#2-key-decisions).
- **3.5 Bluetooth → Wi-Fi:** Bluetooth is too slow for a live image.
- **2.4 Storage** and **3.8 Image quality** added (from the design work and the internal test).
- Every requirement now has an actual value, a status and a verification method.
- Open checks (runtime, IP42, wipe test, drop test) are listed in [ISSUES_V2.md](../ISSUES_V2.md).
