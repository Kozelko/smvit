---
# 🧩 Versioning – systém dopĺňa automaticky
fm_version: "1.0.1"

# Dátum buildu – generuje skript
fm_build: "2026-10-05T10:01:19.206611+00:00"

# Poznámka k verzii – voliteľné
fm_version_comment: ""


# 🆔 IDENTITY ---

<!-- SDLC_INSTANCE_ID: ST-013-Strecko -->

# 🎬 Final Presentation — Anime Planter (`PRJ_004`)

## 🔖 Štruktúra obhajoby (10–12 min)
1. **Úvod a problém (1,5 min):** Zabúdanie polievania izbových sukulento­v, neestetické kvetináče bez spätnej väzby, zlyhávanie odporových senzorov v dôsledku elektrolýzy.
2. **Riešenie & Architektúra (2,5 min):** Autonómny systém na `Arduino Nano` + kapacitný senzor `v1.2` + `DFPlayer Mini` + `8Ω 0.5W` reproduktor v dvojkomorovom PLA tele s anime figúrkou Grimmjowa #6 (`16,20 €`).
3. **Digitálna fabrikácia a oprava CAD (2,5 min):** Demonštrácia opravy `116` otvorených hrán pôvodnej hernej geometrie na vodotesné `1.5 mm` steny a bezkolízne osadenie za `Ø 78 mm` pestovateľskú nádobu (`anime_planter_assembly.stl`).
4. **Firmvér a verifikácia (2,5 min):** Vysvetlenie 16-vzorkového kĺzavého priemeru, hysterézie (`DRY_THRESHOLD = 620`, `WET_THRESHOLD = 450`) a ukážka behu `test_otaku_fsm.cpp` + interaktívneho webového simulátora v `index.html`.
5. **Zhodnotenie & Lessons Learned (2 min):** Čo fungovalo v 3D/SW návrhu, rozpočet, limity simulácie oproti reálnej zemine a ďalšie možnosti rozšírenia.

## 🏆 Finálne odkazy na demonštráciu
- **Live / Web Showcase:** root `index.html` (`#model-3d`, `#konstrukcia`, `#hlas`, `#roadmap`)
- **Pitch Deck:** `OtakuPlanter_Pitch_Presentation.pptx`
- **Systémový model:** `OtakuPlanter.qea`
- **Test report:** `projects/sdlc/05-Testing/test-results.md`

---

## Navigácia
- [↩️ Späť](../index.md)
