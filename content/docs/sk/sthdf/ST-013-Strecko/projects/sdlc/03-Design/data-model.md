---
# 🧩 Versioning – systém dopĺňa automaticky
fm_version: "1.0.1"

# Dátum buildu – generuje skript
fm_build: "2026-10-05T10:01:19.145514+00:00"

# Poznámka k verzii – voliteľné
fm_version_comment: ""


# 🆔 IDENTITY ---

<!-- SDLC_INSTANCE_ID: ST-013-Strecko -->

# 🗄️ Data Model — OtakuPlanter Firmware

Systém nevyužíva externú databázu; všetky stavy sú uložené v RAM mikrokontroléra a audio dáta na FAT32 microSD karte.

## Stavový model (`PlanterState`)
| Stav | LED `D6` | Popis prechodu |
|---|---|---|
| `INIT` | `HIGH` | Inicializácia ADC buffera a DFPlayer UART |
| `STANDBY` | `PWM 60` | Čakanie na interval `MEASURE_INTERVAL_MS = 2000 ms` |
| `MEASURE` | `PWM 60` | Priemer `16` vzoriek; ak `adcAvg > 620` -> `ALERT_THIRSTY` |
| `ALERT_THIRSTY` | `HIGH` | Prehrá `/mp3/0001.mp3`, uloží `lastAlertTime` -> `WAIT_WATER` |
| `WAIT_WATER` | `BLINK 350ms` | Kontroluje každú `1 s`; ak `adcAvg < 450` -> `WATERED_HAPPY`; po `1 h` zopakuje výzvu |
| `WATERED_HAPPY` | `HIGH (2.5s)` | Prehrá `/mp3/0002.mp3` -> návrat do `STANDBY` |

## Mapovanie kalibrácie ADC
- `ADC_DRY_AIR = 760` -> `0 %`
- `ADC_WET_WATER = 310` -> `100 %`
- Mŕtve pásmo hysterézie: `450 .. 620` (zabraňuje cyklovaniu alarmu na hrane vlhkosti).

---

**Navigation:** [⬆️ Up](./index.md) · [🏠 Home](../index.md)
