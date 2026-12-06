---
# 🧩 Versioning – systém dopĺňa automaticky
fm_version: "1.0.1"

# Dátum buildu – generuje skript
fm_build: "2026-10-05T10:01:19.207529+00:00"

# Poznámka k verzii – voliteľné
fm_version_comment: ""
---

<!-- SDLC_INSTANCE_ID: ST-013-Strecko -->

# 📦 Project Outcomes — OtakuPlanter (`PRJ_004`)

## 🔖 Stav projektu (Digitálne dvojča, CAD & Overenie)
Projekt **OtakuPlanter** (`ST004` + `ST013`) má kompletne dokončenú softvérovú, modelovú, simulačnú, dokumentačnú aj 3D CAD časť pripravenú na FDM tlač (vrátane zmenšenej 80 mm testovacej verzie). Funkčnosť firmvéru aj geometrie bola overená automatizovanými host-testami (`g++` unit testy reálneho `.ino` kódu, `trimesh` watertight & ray-cast kontrola STL a interaktívny webový simulátor).

| Oblasť | Výstup v repozitári | Stav overenia |
|---|---|---|
| **3D CAD / STL (Plná verzia)** | `3d_models/anime_planter_assembly.stl` (`116,2 × 113,4 × 154,5 mm`, `56 440` plôch) | **DONE** — `100 % watertight`, `0` kolízií v dutinách |
| **3D CAD / STL (Mini 80 mm)** | `3d_models/anime_planter_mini_80mm.stl` (`60,2 × 58,7 × 80,0 mm`, `55 428` plôch) | **DONE** — `100 % watertight`, vycentrovaný na `Z = 0` |
| **Pomocné STL** | `planter_dual_chamber.stl` (`2 748` plôch), `grimmjow_140mm_ready.stl` (`7 138` plôch) | **DONE** — `100 % watertight` |
| **Arduino Firmware** | `firmware/otaku_planter/otaku_planter.ino` (6-stavový FSM, 16× filter, hysterézia `450/620`) | **DONE** — `7/7` C++ testov PASS (`test_otaku_fsm.cpp`) |
| **Audio Asset Kit** | `firmware/sdcard/wav/0001..0003.wav` + `assets/audio/*.mp3` | **DONE** — pripravené hlasové stopy |
| **Web Showcase & Sim** | `index.html` (*Planted Showcase* so zeminou a sukulentom, GLB/STL prepínač, SVG schéma, FSM sim) | **DONE** — `HTMLParser` + `node --check` OK |
| **Architektúra & Prezentácie** | `OtakuPlanter.qea`, `OtakuPlanter_Final_Presentation.pptx` (SK/EN), `OtakuPlanter_Pitch_Presentation.pptx` | **DONE** — 10-slajdová obhajoba (10–12 min) |
| **Fyzická elektronika (mokré testy)** | Nákup BOM (`16,20 €`), spájkovanie a 24h test v zemine | **DEFERRED** *(zastúpené digitálnym dvojčaťom + mini 80 mm tlačou)* |

## 🧩 Výstupy podľa SDLC / V-modelu
1. **Business požiadavky** — definované v `students/project-summary/index.md` a `sdlc/01-Requirements/` (100 % offline prevádzka bez cloudu, BOM do 20 €).
2. **Architektúra** — formálny model v Enterprise Architect (`OtakuPlanter.qea`) a `sdlc/03-Design/`.
3. **Analýza** — porovnanie kapacitného vs. odporového senzora a ekonomická štúdia (`sdlc/02-Analysis/feasibility-study.md`).
4. **Konštrukčný dizajn** — štíhly dutý podstavec (`Ø 90 × 19,5 mm`, zospodu otvorená `Ø 76 × 14 mm` komora s USB-C výrezom), zadný podsedák (`seat_bolster`), skrytý `Ø 7,6 mm` tunel a kompaktný `Ø 30,4 mm` kvetináč v lone (`Z = 62..82 mm`).
5. **Implementácia** — C++17 kompatibilný firmvér `otaku_planter.ino`, Python BSP CSG generátor vodotesných STL, Three.js webový showcase.
6. **Verifikácia & Testovanie** — `g++` testovací harness `test_otaku_fsm.cpp` (`7/7 PASS`), `trimesh` STL reload & ray-cast kontrola, `node --check`.
7. **Operation / Release** — statický showcase v root `index.html` pripravený pre GitHub Pages.

## 🧭 Porovnanie s pôvodným plánom (`Project Summary`)
- **Splnené nad plán:** Vlastný BSP CSG solver s `Link-Condition` opravou hrán pre vodotesný export, plne funkčný *Planted Showcase* v Three.js, C++ host unit testy nad reálnym `.ino` kódom a samostatná 80 mm mini verzia na rýchlu testovaciu tlač.
- **Odchýlka:** Finálne osadenie fyzickej elektroniky do mokrej zeminy ostalo odložené v prospech kompletnej digitálnej verifikácie a testovacieho mini výtlačku.

---

## Navigácia
- [↩️ Späť](../index.md)
