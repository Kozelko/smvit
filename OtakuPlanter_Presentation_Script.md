# Scenár finálnej obhajoby (10–12 minút) — OtakuPlanter (`PRJ_004`)

**Oficiálny rozsah STHDF / SMVIT:** **10–12 minút** (+ Q&A, tvorí 25 % známky podľa `https://sthdf-2026.systemthinking.sk/`)  
**Prezentácia:** [`OtakuPlanter_Final_Presentation.pptx`](./OtakuPlanter_Final_Presentation.pptx) (10 slajdov + poznámky pre prezentujúcich)  
**Tím:** Bc. Peter Brandajský (`ST004`) & Bc. Timotej Strečko (`ST013`)

---

## Slide 1 — Úvod (0:00 – 0:45 | Peter `ST004`)
> „Dobrý deň, volám sa Peter Brandajský a spolu s Timotejom Strečkom vám dnes predstavíme náš semestrálny projekt **OtakuPlanter** z predmetu Systémové myslenie v IT a digitálna fabrikácia.  
> Spojili sme 3D digitálnu fabrikáciu, vstavaný hardvér za **16,20 €** a systémové modelovanie do plne autonómneho kvetináča s figúrkou Grimmjowa, ktorý nepotrebuje Wi-Fi, cloud ani mobilnú aplikáciu a na smäd rastliny upozorní priamo vlastným hlasom. Naživo vám dnes ukážeme aj našu vytlačenú 80 mm mini verziu postavičky.“

---

## Slide 2 — Problém, motivácia & ciele (0:45 – 1:45 | Peter `ST004`)
> „Projekt rieši tri veľmi praktické problémy:  
> 1. Bežné kvetináče sú pasívne — študenti si často všimnú vyschnutú pôdu až vtedy, keď rastlina vädne.  
> 2. Lacné odporové senzory vedú jednosmerný prúd priamo cez mokrú zeminu, takže ich elektrolýza medi do pár týždňov zničí.  
> 3. Komerčné smart riešenia bývajú pre jednu izbovú rastlinu zbytočne závislé na Wi-Fi, cloude a notifikáciách v mobile, ktoré ľudia ignorujú.  
>
> Preto sme si v Project Summary stanovili tri jasné ciele: 100 % lokálnu autonómiu po zapojení 5 V USB, rozpočet pod 20 € z lokálneho obchodu a vodotesne oddelenú 3D konštrukciu.“

---

## Slide 3 — Systémová architektúra & modelovanie (1:45 – 3:00 | Peter `ST004`)
> „Z pohľadu systémového myslenia sme zariadenie navrhli ako štyri oddelené subsystémy:  
> - senzorický s kapacitným senzorom v1.2 na pine `A0`,  
> - riadiaci na **Arduino Nano** (`ATmega328P`),  
> - zvukový a vizuálny cez **DFPlayer Mini** na `D10/D11`, malý reproduktor a PWM LED na `D6`,  
> - a konštrukčný 3D model s oddelenou mokrou a suchou zónou.  
>
> Celú architektúru sme ešte pred implementáciou formálne zachytili v **Enterprise Architecte** (`OtakuPlanter.qea` — Use Case, Component a State Machine diagramy) a v GitHub repozitári sme vypracovali dokumentáciu podľa rámcov **7Ds** (`D1–D7`), **SDLC V-modelu** a metodiky **KNIFE**.“

---

## Slide 4 — Digitálna fabrikácia & 3D CAD (3:00 – 4:30 | Timotej `ST013`)
> „Najväčšia technická výzva bola na strane 3D geometrie. Pôvodný low-poly herný model Grimmjowa nebol vodotesný, nepočítal s kvetináčom a bez podstavca stál len na troch spodných bodoch, takže mu zadok levitoval vo vzduchu.  
>
> Namiesto ručného plátania sme napísali vlastný **Python + trimesh BSP CSG solver** s topologickým čistením krátkych hrán (*Link-Condition*) pre `float32` STL export. Do lona postavy presne vyrezal kompaktný **Ø 30,4 mm kvetináč** (`Ø 24,4 × 18 mm` vnútro, plné `2 mm` dno) a skrytý **Ø 8,4 mm káblový tunel** dole do podstavca.  
>
> Pod postavu sme navrhli štíhly **Ø 90 × 19,5 mm podstavec**, ktorý funguje ako zospodu prístupná **Ø 76 × 14 mm suchá komora** so zadným `14 × 7 mm` USB-C výrezom a zadným oporným podsedákom (*seat bolster*), takže postava sedí pevne bez previsov. Okrem plnej 155 mm zostavy (`56 440` plôch) sme pripravili aj **80 mm mini verziu** (~23 g PLA), ktorú sme fyzicky vytlačili dvakrát — prvý výtlačok odhalil menšiu chybu, po úprave sa druhá verzia vytlačila čisto a tu ju môžeme priamo ukázať.“

---

## Slide 5 — Hardvér, pinout & kusovník BOM (4:30 – 5:30 | Peter `ST004`)
> „Celkový kusovník elektroniky z Techfun.sk vyšiel na **16,20 € s DPH**: Arduino Nano klon za 5,45 €, DFPlayer Mini za 2,75 €, kapacitný senzor v1.2 za 1,50 €, reproduktor 8Ω 0.5W za 0,60 €, nepájivé pole, kábliky a sada rezistorov.  
>
> Zapojenie nevyžaduje leptanie DPS. Kľúčovým detailom je **1 kΩ sériový rezistor** na linke z Arduina `D11` do `RX` DFPlayera, ktorý chráni jeho 3.3 V logiku a odstraňuje praskanie v reproduktore.  
>
> Otvorene uvádzame aj praktický montážny detail: pôdorysne sa všetky dosky do `Ø 76 mm` komory zmestia, no pri jej nízkej `14 mm` výške ich treba spájkovať naplocho; ak by sa skladali na nepájivom poli so zvislými Dupontmi, stačí výšku podstavca v CAD zdvihnúť na `32 mm`.“

---

## Slide 6 — Firmvér & Stavový automat (5:30 – 6:45 | Peter `ST004`)
> „Firmvér `otaku_planter.ino` beží ako **6-stavový konečný automat**: `INIT → STANDBY → MEASURE → ALERT_THIRSTY → WAIT_WATER → WATERED_HAPPY`.  
>
> Šum z analógového vstupu `A0` vyhladzuje **16-vzorkový kruhový priemer**. Keďže kapacitný senzor v1.2 má obrátenú charakteristiku (v suchu ~760 ADC, vo vode ~310 ADC), smäd spúšťa prekročenie `DRY_THRESHOLD = 620` (prehrá `/mp3/0001.mp3`) a spokojnosť pokles pod `WET_THRESHOLD = 450` (prehrá ďakovné `/mp3/0002.mp3`).  
>
> Medzi prahmi je 170-bodové pásmo **hysterézie** proti kmitaniu a **60-minútový cooldown**, aby kvetináč nekričal každé dve sekundy. Pri výpadku DFPlayera firmvér nespadne, ale plynulo prejde do indikácie cez LED a Serial.“

---

## Slide 7 — Verifikácia, testovanie & webové dvojča (6:45 – 8:00 | Peter `ST004`)
> „Kvalitu systému sme overili v troch nezávislých vrstvách:  
> 1. **C++17 host unit testy (`test_otaku_fsm.cpp`):** skompilovali sme reálny `.ino` kód pod mock Arduino hlavičkami — prešlo **7 zo 7 testov** bez jediného varovania kompilátora (kalibrácia, dry trigger, hysterézia na 520, cooldown aj zaliatie).  
> 2. **Automatická validácia STL geometrie:** po opätovnom načítaní každého STL z disku v `trimesh` overujeme `is_watertight == True` a ray-castingom potvrdzujeme `0` prienikov v suchej aj vlhkej komore.  
> 3. **Webové digitálne dvojča (`index.html`):** interaktívny Three.js prehliadač s režimom *Planted Showcase* (zemina, sukulent, kvietok a sonda), Z-rezom stien, SVG schémou a živým ADC/FSM simulátorom.“

---

## Slide 8 — Individuálny prínos, tímová spolupráca & KNIFE (8:00 – 9:15 | Timotej `ST013`)
> „Z hľadiska hodnotenia STHDF sme si kompetencie jasne rozdelili:  
> - **Peter (`ST004`)** zastrešil hardvérovú architektúru, Arduino firmvér, 7/7 C++ mock testov, Enterprise Architect model a interaktívny webový showcase.  
> - **Ja (`ST013`)** som zastrešil 3D CAD prípravu modelu Grimmjowa, dvojkomorovú koncepciu, parametre vodotesnej FDM tlače, 80 mm mini verziu a analýzy 7Ds/SWOT.  
>
> Spoločne sme pracovali cez GitHub (`Kozelko/smvit`) a priebežne ladili mechanicko-elektronické rozhrania. Súčasťou výstupov sú dva samostatné **KNIFE** príspevky: Petrov návod na integráciu kapacitného senzora a DFPlayer Mini bez rušenia a môj návod na vodotesnú FDM 3D tlač dvojkomorového IoT obalu.“

---

## Slide 9 — Plán vs. realita, Biznis model & Lessons Learned (9:15 – 10:30 | Timotej `ST013`)
> „Pri porovnaní s pôvodným plánom sme nad rámec dodali vlastný BSP CSG pipeline, C++ host unit testy, *Planted Showcase* na webe aj 80 mm mini STL na test tlače. Fyzické spájkovanie elektroniky a 24-hodinový mokrý test zeminy sme nahradili kompletnou digitálnou verifikáciou.  
>
> Z pohľadu **biznis modelu** máme výrobné náklady cca **18,70 €** (`16,20 €` elektronika + `~2,50 €` PLA). To umožňuje dve jasné cesty: hotový zberateľský kus za cca **49 €** (hrubá marža ~55–60 %) alebo digitálny DIY balík (STL + firmvér + audio) za **~14 €** bez akýchkoľvek cloudových nákladov.  
>
> Najväčšie ponaučenia: herné modely nemožno tlačiť bez topologickej opravy a validácie `float32` exportu; a pre reálny sukulent s dlhšou 45 mm sondou stačí celý model v sliceri zväčšiť na **160–180 %**. Do budúcna vidíme pekné rozšírenie o 32 mm podstavec pre breadboard a deep-sleep na Li-Ion batériu.“

---

## Slide 10 — Záver & Otázky (10:30 – 11:00 | Peter `ST004`)
> „Zhrnuté v číslach: za **16,20 €** máme navrhnutý a digitálne overený 100 % offline smart kvetináč s dvomi vodotesnými STL modelmi, `7/7` úspešnými C++ testami, formálnym EA modelom a dvomi KNIFE príspevkami.  
> Ďakujeme za pozornosť a radi zodpovieme vaše otázky.“

---

## Rýchly ťahák na otázky komisie (Q&A)
1. **Prečo kapacitný senzor namiesto odporového?** Odporový koroduje elektrolýzou medi za pár týždňov; kapacitný je izolovaný a meria dielektrickú permitivitu pôdy.
2. **Prečo Arduino Nano a nie ESP32 s Wi-Fi?** Zámerom bola 100 % offline plug-and-play prevádzka bez mobilnej apky a hesiel, jednoduchá 5 V logika a nízka cena (`5,45 €`).
3. **Ako sa dostanete k elektronike a zmestí sa tam?** Spodná komora v podstavci (`Ø 76 × 14 mm`) je zospodu otvorená so zadným USB-C výrezom a `Ø 7,6 mm` tunelom pre kábel senzora. Pôdorysne sa moduly zmestia; pri 14 mm výške sa spájkujú naplocho (pre breadboard + zvislé Duponty treba 32 mm výšku).
4. **Zmestí sa do misky reálna rastlinka?** V mierke 1:1 (`Ø 24,4 × 18 mm`) len mach, Tillandsia alebo mini odrezok sukulentu; pre klasický kvetináčový sukulent a 45 mm sondu stačí model zväčšiť v sliceri na 160–180 %.
5. **Prečo hysterézia 450–620 a 1 kΩ rezistor?** Hysterézia bráni kmitaniu na hrane prahu pri ADC šume; 1 kΩ rezistor chráni 3.3 V RX pin DFPlayera a eliminuje bzučanie/praskanie v reproduktore.
