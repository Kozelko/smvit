---
# 🧩 Versioning – systém dopĺňa automaticky
fm_version: "1.0.1"

# Dátum buildu – generuje skript
fm_build: "2026-10-05T10:01:19.140546+00:00"

# Poznámka k verzii – voliteľné
fm_version_comment: ""


# 🆔 IDENTITY ---

<!-- SDLC_INSTANCE_ID: ST-013-Strecko -->

# 📊 Test Results — OtakuPlanter

Posledná verifikácia vykonaná **2026-11-14** nad digitálnymi výstupmi a simulačným testom.

## 1. Host C++ testy firmvéru (`firmware/tests/test_otaku_fsm.cpp`)
Príkaz:
```bash
g++ -std=c++17 -Wall -Wextra -Ifirmware/tests/mocks firmware/tests/test_otaku_fsm.cpp -o /tmp/test_otaku_fsm && /tmp/test_otaku_fsm
```
Výsledok: **`[PASS] All 7 OtakuPlanter C++ FSM verification checks passed!`** (0 compiler warnings):
- **TC-01 (Kalibračné mapovanie):** `adcToPercentage(760) == 0`, `adcToPercentage(310) == 100`, orezanie mimo rozsahu overené.
- **Boot & DFPlayer:** inicializácia hlasitosti `22` a prehratie `TRACK_BOOT (3)` + prechod do `STANDBY`.
- **TC-02 (Dry Trigger):** séria vzoriek `680` (> `620`) preklopila `STANDBY -> MEASURE -> ALERT_THIRSTY -> WAIT_WATER` a spustila `TRACK_THIRSTY (1)`.
- **TC-04 (Hysterézia & Cooldown):** vstup `520` v pásme `450..620` nespôsobil falošné prepnutie; po uplynutí `3 600 000 ms` sa zopakovala pripomienka.
- **TC-03 (Watered Recovery):** pokles na `350` (< `450`) vyvolal `WATERED_HAPPY`, prehral `TRACK_WATERED (2)` a vrátil systém do `STANDBY`.
- **Graceful Fallback:** pri neprítomnom `DFPlayer` (`begin() == false`) zostane zariadenie funkčné vo vizuálnom/Serial režime.

## 2. Overenie STL geometrie (`trimesh` round-trip po zápise)
- `3d_models/anime_planter_assembly.stl`: `9,630` plôch, `is_watertight=True`, `125.2 × 200.1 × 169.6 mm`
- `3d_models/planter_dual_chamber.stl`: `2,748` plôch, `is_watertight=True`, `125.2 × 200.1 × 82.0 mm`
- `3d_models/grimmjow_140mm_ready.stl`: `7,138` plôch, `is_watertight=True`, `116.2 × 116.7 × 140.0 mm`

## 3. Fyzický hardvérový test (`TC-05` & reálna zemina)
- **Stav:** **Nevykonané (Deferred)** — fyzické komponenty neboli zakúpené; prahy `620 / 450` vychádzajú zo špecifikácie kapacitného senzora `v1.2`.

---

**Navigation:** [⬆️ Up](./index.md) · [🏠 Home](../index.md)
