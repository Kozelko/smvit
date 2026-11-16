---
# 🧩 Versioning – systém dopĺňa automaticky
fm_version: "1.0.1"

# Dátum buildu – generuje skript
fm_build: "2026-10-05T10:01:19.144561+00:00"

# Poznámka k verzii – voliteľné
fm_version_comment: ""


# 🆔 IDENTITY ---

<!-- SDLC_INSTANCE_ID: ST-013-Strecko -->

# 🔌 Hardware & Serial Interface Reference

## Pinout (`Arduino Nano ATmega328P`)
- `A0` — Analógový vstup z kapacitného senzora (`0–1023`, 16× priemerovanie).
- `D10` / `D11` — `SoftwareSerial` @ `9600 baud` pre `DFRobotDFPlayerMini` (`D11` cez `1 kΩ`).
- `D6` — Výstup pre stavovú LED (`PWM 60` v `STANDBY`, `350 ms` blikanie v `WAIT_WATER`).

## Serial Debug výstup (`115200 baud`)
- `[OK] DFPlayer Mini initialized.` / `[WARN] DFPlayer Mini not detected.`
- `[STANDBY] Moisture ADC: <val> (<pct>%)`
- `[ALERT] Soil is DRY! Playing Track 0001`
- `[THIRSTY] Waiting for water... ADC: <val> (<pct>%)`
- `[HAPPY] Plant watered! Playing Track 0002`

---

**Navigation:** [⬆️ Up](./index.md) · [🏠 Home](../index.md)
