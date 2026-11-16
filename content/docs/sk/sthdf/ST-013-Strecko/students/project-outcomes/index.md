---
# 🧩 Versioning – systém dopĺňa automaticky
fm_version: "1.0.1"

# Dátum buildu – generuje skript
fm_build: "2026-10-05T10:01:19.207529+00:00"

# Poznámka k verzii – voliteľné
fm_version_comment: ""


# 🆔 IDENTITY ---

<!-- SDLC_INSTANCE_ID: ST-013-Strecko -->

# 📦 Project Outcomes — Anime Planter (`PRJ_004`)

## 🔖 Stav projektu (Digitálne dvojča & Simulácia)
Projekt **Anime Planter** (`ST004` + `ST013`) má kompletne dokončenú softvérovú, modelovú, simulačnú aj CAD časť. Vzhľadom na to, že nákup elektroniky a fyzická FDM tlač môžu byť vynechané alebo odložené, bola funkčnosť overená **digitálne a host-testami** (C++ unit testy reálneho `.ino` kódu, `trimesh` kontrola vodotesnosti STL a interaktívny webový simulátor).

| Oblasť | Výstup v repozitári | Stav overenia |
|---|---|---|
| **3D CAD / STL** | `anime_planter_assembly.stl`, `planter_dual_chamber.stl`, `grimmjow_140mm_ready.stl` | **DONE** — 100 % watertight po exporte (`trimesh`) |
| **Arduino Firmware** | `firmware/otaku_planter/otaku_planter.ino` | **DONE** — 7/7 C++ FSM testov úspešných (`test_otaku_fsm.cpp`) |
| **Audio Asset Kit** | `firmware/sdcard/wav/0001..0003.wav` + `README.md` | **DONE** — pripravené zvukové návestia |
| **Web Showcase & Sim** | `index.html` (GLB/STL prepínač, schéma zapojenia, ADC/FSM simulátor) | **DONE** — HTML/JS/HTTP overené |
| **Architektúra** | `OtakuPlanter.qea`, `OtakuPlanter_EA_Model.xml`, `OtakuPlanter_Pitch_Presentation.pptx` | **DONE** |
| **Fyzický prototyp** | Kúpa BOM (`16,20 €`), spájkovanie/nepájivé pole, mokré testovanie zeminy | **DEFERRED** *(nahradené digitálnou verifikáciou)* |

## 🧩 Výstupy podľa SDLC / V-modelu
1. **Business požiadavky** — definované v `students/project-summary/index.md` a `sdlc/01-Requirements/` (autonómny offline prevádzkový režim bez cloudu, budget do 20 €).
2. **Top Level & Solution Architecture** — modelované v Enterprise Architect (`OtakuPlanter.qea`) a zdokumentované v `sdlc/03-Design/architecture-diagram.md`.
3. **Analysis** — porovnanie kapacitného vs. odporového senzora a ekonomická analýza (`sdlc/02-Analysis/feasibility-study.md`).
4. **Design** — dvojkomorový mechanický rez (Ø 78×50 mm mokrá + 30 mm suchá komora) a pinout `A0 / D10 / D11 / D6`.
5. **Implementation** — C++17 kompatibilný firmvér `otaku_planter.ino`, opravené `1.5 mm` manifold STL telesá, interaktívny Three.js prehliadač.
6. **Verification & Testing** — automatizovaný `g++` testovací harness `firmware/tests/test_otaku_fsm.cpp`, Python `trimesh` kontrola STL, `HTMLParser` + `node --check`.
7. **Operation / Release** — statická prezentácia pripravená v root `index.html` pre GitHub Pages.

## 🧭 Porovnanie s pôvodným plánom (Project Summary)
- **Splnené nad plán:** K pôvodnému surovému modelu `grimmjow2.stl` sme vytvorili kompletnú zlúčenú zostavu kvetináča (`anime_planter_assembly.stl`), pridali živý STL prehliadač a reálny C++ mock test priamo nad Arduino zdrojákom.
- **Odchýlka:** Fyzický výtlačok a mokrý 24h test zatiaľ nerealizované z dôvodu optimalizácie nákladov na hardvér; plne zastúpené digitálnym dvojčaťom.

---

## Navigácia
- [↩️ Späť](../index.md)
