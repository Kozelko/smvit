---
# 🧩 Versioning – systém dopĺňa automaticky
fm_version: "1.0.1"

# Dátum buildu – generuje skript
fm_build: "2026-10-05T10:01:19.146886+00:00"

# Poznámka k verzii – voliteľné
fm_version_comment: ""


# 🆔 IDENTITY ---

<!-- SDLC_INSTANCE_ID: ST-013-Strecko -->

# 🎨 UI / Interaction Design

## 1. Fyzické interakčné rozhranie
- **Akustický kanál:** hlasové upozornenie cez spodné zvukové štrbiny odrazom od dosky stola (`0.5 W`, `AUDIO_VOLUME = 22/30`).
- **Vizuálny kanál:** stavová LED na `D6` — pokojné tlmené svetlo (`PWM 60`) v pohotovosti, rýchle blikanie (`350 ms`) pri smädnom stave `WAIT_WATER`.

## 2. Webový Showcase (`index.html`)
- **Sekcia 01 (3D Viewer):** Three.js plátno s prepínaním `Textured GLB`, `Print Assembly STL`, `Dual-Chamber STL`, `Figure 140mm STL` a presetmi kamery.
- **Sekcia 02 (Konštrukcia):** SVG technický rez dvojkomory + blueprint schéma zapojenia pinov.
- **Sekcia 03 (FSM & Voice):** posuvník `ADC 310–760` napojený na živý `PlanterState` automat, virtuálnu LED `D6` a zvukové karty.

---

**Navigation:** [⬆️ Up](./index.md) · [🏠 Home](../index.md)
