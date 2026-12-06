# Anime Planter // Inteligentný kvetináč

> **Projekt:** Inteligentný kvetináč s figúrkou Grimmjowa — BLEACH × Smart Hardware  
> **Predmet:** Systémové myslenie v IT a digitálna fabrikácia (STHDF / SMVIT 2026/2027)  
> **Univerzita:** Fakulta informatiky a informačných technológií, Slovenská technická univerzita v Bratislave (FIIT STU)  
> **Autori:** Bc. Peter Brandajský (`ST004`) & Bc. Timotej Strečko (`ST013`)  
> **Webová prezentácia:** [`index.html`](./index.html) *(interaktívny 3D model, zvukový simulátor a technický rez)*  

---

## 💡 O projekte

**Anime Planter** je inteligentný kvetináč navrhnutý pre sukulenty a izbové rastliny, ktorý spája **3D digitálnu fabrikáciu** a **lokálny vstavaný hardvér**:

- **Fyzický dizajn:** 3D tlačená sediaca figúrka Grimmjowa usadená na štíhlom okrúhlom podstavci (`Ø 90 × 19,5 mm`) so zadným oporným podsedákom a kompaktným kvetináčom (`Ø 30,4 mm`, vnútro `Ø 24,4 × 18 mm`) priamo v lone postavy.
- **Autonómna prevádzka:** Zariadenie nepotrebuje žiadnu mobilnú aplikáciu, Wi-Fi ani cloud. Funguje 100% lokálne v izbe okamžite po pripojení 5V napájania.
- **Akustické hlášky:** Modul **DFPlayer Mini** a 0.5W reproduktor v reálnom čase prehrávajú hlasové reakcie postavy. Keď pôda vyschne, figúrka si vypýta vodu (*„Yamete kudasai! Mizu o kudasai!“*). Po zaliatí sa poďakuje (*„Arigatō!“*).
- **Nekorodujúci kapacitný senzor:** Na rozdiel od bežných odporových senzorov, ktoré kvôli elektrolýze do pár týždňov zhrdzavejú, kapacitný senzor v1.2 meria permitivitu pôdy bez priameho kontaktu medi s vodou.
- **Dvojkomorová konštrukcia:** Horný kvetináč v lone má plné `2 mm` dno a skrytý `Ø 7,6 mm` káblový tunel vedúci do zospodu otvorenej suchej komory v podstavci (`Ø 76 × 14 mm`) so zadným `14 × 7 mm` USB-C výrezom.

---

## 📂 Čo sa nachádza v repozitári

| Súbor / Priečinok | Typ | Popis |
|---|---|---|
| [`index.html`](./index.html) | Webový showcase | Kompletná interaktívna prezentácia s Three.js *Planted Showcase* (zemina + sukulent + kvietok + sonda), GLB/STL prehliadačom, Z-rezom, SVG schémou zapojenia, ADC/FSM simulátorom a kusovníkom. |
| [`3d_models/`](./3d_models/) | 3D modely (STL / FBX) | 100 % watertight STL súbory: `anime_planter_assembly.stl` (`116,2 × 113,4 × 154,5 mm`, `56 440` plôch), `anime_planter_mini_80mm.stl` (`60,2 × 58,7 × 80,0 mm`, `55 428` plôch pre rýchlu testovaciu tlač), `planter_dual_chamber.stl` a `grimmjow_140mm_ready.stl`. |
| [`firmware/`](./firmware/) | Arduino C++ & Testy | Firmvér [`otaku_planter.ino`](./firmware/otaku_planter/otaku_planter.ino), C++ host unit testy FSM ([`test_otaku_fsm.cpp`](./firmware/tests/test_otaku_fsm.cpp)) a SD karta audio návestia ([`firmware/sdcard/`](./firmware/sdcard/README.md)). |
| [`EA_ST004_AutoLogin.eaps`](./EA_ST004_AutoLogin.eaps) | Enterprise Architect | Konfiguračné pripojenie na centrálny Enterprise Architect model (UML Use Case, Component a State Machine diagramy). |
| [`OtakuPlanter.qea`](./OtakuPlanter.qea) | Enterprise Architect | Lokálny SQLite model systémovej architektúry projektu. |
| [`OtakuPlanter_Final_Presentation.pptx`](./OtakuPlanter_Final_Presentation.pptx) | Finálna prezentácia | 10-slajdová finálna obhajoba podľa osnov STHDF (10–12 min, SK aj EN verzia `OtakuPlanter_Final_Presentation_EN.pptx` + scenáre `OtakuPlanter_Presentation_Script*.md`). |
| [`OtakuPlanter_Pitch_Presentation.pptx`](./OtakuPlanter_Pitch_Presentation.pptx) | Pitch Deck | 6-slajdový úvodný Pitch Deck projektu. |
| [`content/docs/`](./content/docs/) | Dokumentácia STHDF | Povinné akademické výstupy predmetu (About Me, KNIFE príspevky, Project Summary, Outcomes, Pitch, Final, Reflexia, SDLC a 7Ds). |

---

## 👥 Tím a rozdelenie úloh

- **Bc. Peter Brandajský (`ST004`)** — *Firmware, Electronics & Architecture Lead*  
  Návrh elektronického obvodu, zapojenie senzorov a audio dekodéra, C++ firmvér pre Arduino Nano s kruhovým filtrom a hysteréziou, systémové modelovanie v Enterprise Architect (UML/SysML).

- **Bc. Timotej Strečko (`ST013`)** — *3D CAD & Digital Fabrication Lead*  
  Úprava a čistenie 3D modelu figúrky, návrh dvojkomorového tela kvetináča, slicovanie v PrusaSliceri a FDM tlač na 3D tlačiarni (PLA/PETG).

---

## 🛠️ Hardvérová architektúra & Zapojenie pinov

```
+-----------------------------------------------------------+
|               HORNÁ PESTOVATEĽSKÁ KOMORA                  |
|  - Hĺbka: 50 mm, priemer: Ø 78 mm                         |
|  - Kapacitný senzor vlhkosti v1.2 (ponor 45 mm v pôde)    |
+-----------------------------------------------------------+
| ====== VODOTESNÁ PREPÁŽKA (4 perimetre + O-krúžok) ====== |
+-----------------------------------------------------------+
|                 SPODNÁ SUCHÁ KOMORA                       |
|  - Výška: 30 mm                                           |
|  - Arduino Nano (ATmega328P, 5V napájanie)                |
|  - DFPlayer Mini + MicroSD karta s MP3 hláškami           |
|  - 8Ω 0.5W reproduktor so smerovanými zvukovými štrbinami |
|  - Mini nepájivé pole (montáž bez nutnosti leptania DPS)  |
+-----------------------------------------------------------+
```

| Komponent | Pin na komponente | Pin na Arduino Nano | Funkcia |
|---|---|---|---|
| **Kapacitný senzor v1.2** | VCC / GND | `5V` / `GND` | Napájanie senzora |
| | AOUT | `A0` | Analógový vstup vlhkosti (ADC 0–1023) |
| **DFPlayer Mini** | VCC / GND | `5V` / `GND` | Napájanie audio radiča |
| | TX | `D10` | SoftwareSerial RX na Arduine |
| | RX | `D11` | SoftwareSerial TX (cez 1 kΩ ochranný rezistor) |
| | SPK_1 / SPK_2 | Reproduktor | Výstup na 8Ω 0.5W reproduktor |
| **Indikačná LED** | Anóda (+) | `D6` | PWM signál dýchania očí postavičky |

---

## 🛒 Kusovník (BOM) — 16,20 €

Všetky komponenty boli vybrané s ohľadom na okamžitú dostupnosť u slovenského dodávateľa:

1. **Kapacitný senzor vlhkosti pôdy v1.2** — 1,50 €
2. **DFPlayer Mini MP3 prehrávač** — 2,75 €
3. **Arduino Nano klon (Micro USB, ATmega328P)** — 5,45 €
4. **Reproduktor 8Ω 0.5W (Ø 40 mm)** — 0,60 €
5. **Prepojovacie kábliky Dupont (40 ks)** — 2,20 €
6. **Mini nepájivé pole (170 bodov, 45 × 35 mm)** — 0,40 €
7. **Sada metalických rezistorov (30 hodnôt vrátane 1 kΩ a 220 Ω)** — 2,90 €

**Celkový rozpočet hardvéru: 16,20 € s DPH.**

---

## 🧪 Lokálne overenie a simulácia (bez hardvéru)

1. **C++ FSM unit testy firmvéru** (`otaku_planter.ino` pod Arduino mock hlavičkami):
   ```bash
   g++ -std=c++17 -Wall -Wextra -Ifirmware/tests/mocks firmware/tests/test_otaku_fsm.cpp -o /tmp/test_otaku_fsm && /tmp/test_otaku_fsm
   ```
2. **Lokálne spustenie webového 3D STL + FSM simulátora:**
   ```bash
   python3 -m http.server 8000
   # Otvoriť http://localhost:8000/
   ```
