---
# 🧩 Versioning – systém dopĺňa automaticky
fm_version: "1.0.1"

# Dátum buildu – generuje skript
fm_build: "2026-10-05T10:01:19.141309+00:00"

# Poznámka k verzii – voliteľné
fm_version_comment: ""


# 🆔 IDENTITY ---

<!-- SDLC_INSTANCE_ID: ST-013-Strecko -->

# 🧪 QA Checklist — OtakuPlanter

| Kategória | Kontrola | Stav | Poznámka |
|---|---|---|---|
| **CAD / STL** | Všetky exportované STL sú `is_watertight == True` po serializácii | ✅ PASS | Overené `trimesh 5.2.0` (`9630`, `2748`, `7138` plôch) |
| **CAD / Fit** | Nulová kolízia figúrky so substrátom a suchou komorou | ✅ PASS | `dry_intrude = 0`, `soil_intrude = 0` |
| **Firmware C++** | Kompilácia bez varovaní (`-Wall -Wextra`) a prechod FSM testov | ✅ PASS | `g++ -std=c++17` (`test_otaku_fsm.cpp` — 7/7 checks) |
| **Web HTML/JS** | Validné tagy, žiadne chýbajúce lokálne linky, JS syntax | ✅ PASS | `HTMLParser`, `node --check`, HTTP `200` |
| **Hardware Bench** | Meranie reálnej zeminy a 24h test vody (`TC-05`) | ⏸ DEFERRED | Čaká na prípadný fyzický výtlačok/kúpu dielov |

---

**Navigation:** [⬆️ Up](./index.md) · [🏠 Home](../index.md)
