---
# 🧩 Versioning – systém dopĺňa automaticky
fm_version: "1.0.1"

# Dátum buildu – generuje skript
fm_build: "2026-10-05T10:01:19.142126+00:00"

# Poznámka k verzii – voliteľné
fm_version_comment: ""


# 🆔 IDENTITY ---

<!-- SDLC_INSTANCE_ID: ST-013-Strecko -->

# 📈 Feasibility Study — OtakuPlanter

## 1. Technická uskutočniteľnosť
- **Senzorika:** Bežné odporové sondy trpia elektrolýzou už do 2–4 týždňov. Kapacitný senzor **v1.2** má lakovaný povrch bez obnaženej medi, čím predlžuje životnosť na mesiace až roky.
- **Výpočtová náročnosť:** ATmega328P (`16 MHz`, `2 KB SRAM`) s rezervou zvláda 16-prvkový kruhový buffer (`32 B` RAM) aj `SoftwareSerial` na `9600 baud` pre DFPlayer Mini.
- **3D fabrikácia:** Celková zostava `125.2 × 200.1 × 169.6 mm` sa zmestí na štandardnú podložku `220 × 220 mm` (Prusa MK3/MK4, Ender-3, Bambu A1) bez potreby delenia dielov.

## 2. Ekonomická uskutočniteľnosť
- Cieľový rozpočet pod `20 €` bol splnený na **16,20 € s DPH** (všetky položky overené na `Techfun.sk` bez zahraničného poštovného).
- Alternatíva s Wi-Fi (`ESP32` + cloud/aplikácia) by zbytočne zvýšila zložitosť aj odber prúdu bez pridanej hodnoty pre offline stolové upozornenie.

## 3. Záver
Projekt je technicky aj ekonomicky plne realizovateľný s nízkym rizikom a kompletnou možnosťou pred-produkčnej verifikácie v simulácii.

---

**Navigation:** [⬆️ Up](./index.md) · [🏠 Home](../index.md)
