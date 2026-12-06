---
# 🧩 Versioning – systém dopĺňa automaticky
fm_version: "1.0.1"

# Dátum buildu – generuje skript
fm_build: "2026-10-05T10:01:19.206611+00:00"

# Poznámka k verzii – voliteľné
fm_version_comment: ""
---

<!-- SDLC_INSTANCE_ID: ST-013-Strecko -->

# 🎬 Final Presentation — OtakuPlanter (`PRJ_004`)

## 🔖 Oficiálna štruktúra obhajoby STHDF (10–12 min + Q&A, 25 % známky)
1. **Úvod, problém & ciele (1 min):** Pasívne kvetináče, elektrochemická korózia odporových sond a zbytočná závislosť na Wi-Fi/cloude; cieľom je 100 % offline smart kvetináč do 20 €.
2. **Systémová architektúra & EA model (2 min):** 4 subsystémy (`Arduino Nano ATmega328P`, kapacitný senzor `v1.2`, `DFPlayer Mini` + `8Ω 0.5W` repro, 3D dvojkomorové telo), formálny UML/SysML model `OtakuPlanter.qea` a metodiky `7Ds` / `SDLC`.
3. **Digitálna fabrikácia & 3D CAD (2,5 min):** Vlastný Python + `trimesh` BSP CSG solver (`Link-Condition` čistenie pre `float32`), kompaktná miska v lone (`Ø 30,4 mm`, vnútro `Ø 24,4 × 18 mm`, 2 mm plné dno), štíhly dutý podstavec (`Ø 90 × 19,5 mm`, zospodu otvorená `Ø 76 × 14 mm` komora + `14 × 7 mm` USB-C výrez + zadný oporný sedák) a mini testovacia verzia `anime_planter_mini_80mm.stl`.
4. **Firmvér, BOM & Verifikácia (2,5 min):** 6-stavový FSM (`otaku_planter.ino`), 16-vzorkový kĺzavý priemer, hysterézia `450 / 620`, 60 min cooldown, BOM `16,20 €` (Techfun.sk), `7/7` C++ unit testov (`test_otaku_fsm.cpp`), `trimesh` watertight & ray-cast kontrola a interaktívny web `index.html` (*Planted Showcase* + simulátor).
5. **Doručené KNIFE, individuálny prínos & tímová spolupráca (1,5 min):** Prehľad KNIFE príspevkov `ST004` (kapacitný senzor + DFPlayer) a `ST013` (vodotesný dvojkomorový 3D CAD), rozdelenie rolí a GitHub workflow.
6. **Porovnanie s plánom, Business Model & Lessons Learned (1,5 min):** Digitálna verifikácia vs. fyzický výtlačok, jednotková ekonomika (`~18,70 €` náklady → `~49 €` kus / `~14 €` DIY balík), riziká a reflexia.

## 🏆 Finálne artefakty & odkazy
- **Finálna prezentácia (SK, 10 slajdov / 10–12 min):** `OtakuPlanter_Final_Presentation.pptx` + scenár `OtakuPlanter_Presentation_Script.md`
- **Finálna prezentácia (EN, 10 slajdov / 10–12 min):** `OtakuPlanter_Final_Presentation_EN.pptx` + scenár `OtakuPlanter_Presentation_Script_EN.md`
- **Webový showcase (Planted 3D + STL + FSM simulátor):** `index.html`
- **3D modely (100 % watertight):** `3d_models/anime_planter_assembly.stl` (`116,2 × 113,4 × 154,5 mm`, `56 440` plôch) a `3d_models/anime_planter_mini_80mm.stl` (`60,2 × 58,7 × 80,0 mm`, `55 428` plôch)
- **Systémový model:** `OtakuPlanter.qea`
- **Test report:** `projects/sdlc/05-Testing/test-results.md`

---

## Navigácia
- [↩️ Späť](../index.md)
