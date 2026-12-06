---
# 🧩 Versioning – systém dopĺňa automaticky
fm_version: "1.0.1"

# Dátum buildu – generuje skript
fm_build: "2026-10-05T10:01:19.140546+00:00"

# Poznámka k verzii – voliteľné
fm_version_comment: ""
---

<!-- SDLC_INSTANCE_ID: ST-013-Strecko -->

# 📊 Test Results — OtakuPlanter

Posledná verifikácia vykonaná **2026-12-06** nad firmvérom, 3D STL modelmi, webovým simulátorom a finálnymi prezentáciami.

## 1. Host C++ testy firmvéru (`firmware/tests/test_otaku_fsm.cpp`)
```bash
g++ -std=c++17 -Wall -Wextra -Ifirmware/tests/mocks firmware/tests/test_otaku_fsm.cpp -o /tmp/test_otaku_fsm && /tmp/test_otaku_fsm
```
Výsledok: **`[PASS] All 7 OtakuPlanter C++ FSM verification checks passed!`** (`0` compiler warnings):
- **TC-01 (Kalibrácia):** `adcToPercentage(760) == 0`, `adcToPercentage(310) == 100`, orezanie mimo rozsahu overené.
- **Boot & DFPlayer:** hlasitosť `22`, prehratie `TRACK_BOOT (3)` a prechod do `STANDBY`.
- **TC-02 (Dry Trigger):** vzorky `680` (> `620`) prepínajú `STANDBY -> MEASURE -> ALERT_THIRSTY -> WAIT_WATER` a spúšťajú `TRACK_THIRSTY (1)`.
- **TC-04 (Hysterézia & Cooldown):** vstup `520` v pásme `450..620` nespôsobí kmitanie; po `3 600 000 ms` sa pripomienka zopakuje.
- **TC-03 (Watered Recovery):** pokles na `350` (< `450`) vyvolá `WATERED_HAPPY`, prehrá `TRACK_WATERED (2)` a vráti automat do `STANDBY`.
- **Graceful Fallback:** pri neprítomnom `DFPlayer` (`begin() == false`) zostane firmvér funkčný vo vizuálnom/Serial režime.

## 2. Overenie STL geometrie (`trimesh` disk reload + ray-casting dutín)
- `3d_models/anime_planter_assembly.stl`: **`56,440` plôch**, `is_watertight=True`, **`116.2 × 113.44 × 154.5 mm`**, `dry_base=(0,0)`, `soil_cup=(0,0)` prienikov.
- `3d_models/anime_planter_mini_80mm.stl`: **`55,428` plôch**, `is_watertight=True`, **`60.17 × 58.74 × 80.0 mm`**, vycentrovaný na `(0,0)`, `Z_min = 0.0`.
- `3d_models/planter_dual_chamber.stl`: `2,748` plôch, `is_watertight=True`.
- `3d_models/grimmjow_140mm_ready.stl`: `7,138` plôch, `is_watertight=True`.

## 3. Web & prezentácie
- `index.html`: `3/3` inline `<script>` bloky (`HTMLParser` / `json.loads` / `node --check` OK), `assets/stl_data.js` (`node --check` OK, byte-for-byte zhodné s `anime_planter_assembly.stl`).
- `OtakuPlanter_Final_Presentation.pptx` & `_EN.pptx`: `10/10` slajdov, vložené poznámky pre prezentujúcich a overené ohraničenia obrázkov bez prekrytia.

## 4. Fyzický mokrý test (`TC-05`)
- **Stav:** **Deferred** — fyzická elektronika zatiaľ nebola zakúpená; prahy `620 / 450` zodpovedajú datasheetu kapacitného senzora `v1.2`.

---

**Navigation:** [⬆️ Up](./index.md) · [🏠 Home](../index.md)
