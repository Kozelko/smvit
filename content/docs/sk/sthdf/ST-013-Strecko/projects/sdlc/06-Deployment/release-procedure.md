---
# 🧩 Versioning – systém dopĺňa automaticky
fm_version: "1.0.1"

# Dátum buildu – generuje skript
fm_build: "2026-10-05T10:01:19.148111+00:00"

# Poznámka k verzii – voliteľné
fm_version_comment: ""


# 🆔 IDENTITY ---

<!-- SDLC_INSTANCE_ID: ST-013-Strecko -->

# 🚀 Release Procedure — OtakuPlanter

1. **Overenie pred releasom:**
   - Spustiť C++ host test: `g++ -std=c++17 -Ifirmware/tests/mocks firmware/tests/test_otaku_fsm.cpp -o /tmp/t && /tmp/t`
   - Overiť `index.html` cez lokálny server: `python3 -m http.server 8000`
2. **Nasadenie na Arduino (ak sa realizuje fyzicky):**
   - Nainštalovať knižnicu `DFRobotDFPlayerMini` v Arduino IDE / PlatformIO.
   - Nahrať `/mp3/0001.mp3..0003.mp3` na FAT32 microSD (podľa `firmware/sdcard/README.md`).
   - Nahrať `firmware/otaku_planter/otaku_planter.ino` do dosky **Arduino Nano (ATmega328P)**.
3. **Webové nasadenie:**
   - Commit a push na `main` / GitHub Pages z root adresára s `index.html`.

---

**Navigation:** [⬆️ Up](./index.md) · [🏠 Home](../index.md)
