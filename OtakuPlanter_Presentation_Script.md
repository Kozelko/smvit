# Scenár obhajoby (verzia do 3 minút) — OtakuPlanter

**Cieľový čas:** **2 min 45 s – 3 min 00 s** *(~390 slov, bez živého dema)*  
**Prezentácia:** [`OtakuPlanter_Final_Presentation.pptx`](./OtakuPlanter_Final_Presentation.pptx) (5 slajdov)  
**Autori:** Bc. Peter Brandajský (`ST004`) & Bc. Timotej Strečko (`ST013`)

---

## Slide 1 — Úvod (0:00 – 0:25 | ~55 slov)
> „Dobrý deň, volám sa Peter Brandajský a spolu s Timotejom Strečkom sme v rámci predmetu SMVIT vytvorili projekt **OtakuPlanter** — inteligentný kvetináč s figúrkou Grimmjowa.  
> Naším cieľom bolo spojiť 3D digitálnu fabrikáciu a vstavaný hardvér za **16,20 €** do plne autonómneho zariadenia, ktoré funguje bez Wi-Fi či aplikácie a na smäd rastliny upozorní priamo vlastným hlasom.“

---

## Slide 2 — Problém, Architektúra & BOM (0:25 – 1:05 | ~85 slov)
> „Riešime dva praktické problémy: ľudia zabúdajú polievať izbové rastliny a lacné odporové sondy v pôde v priebehu pár týždňov zničí elektrolýza.  
> Preto používame **kapacitný senzor vlhkosti v1.2** bez odkrytej medi, pripojený na **Arduino Nano**. To vyhodnocuje stav pôdy, riadi dýchanie očnej LED a cez sériovú linku s ochranným `1 kΩ` rezistorom spúšťa MP3 hlášky cez **DFPlayer Mini** a malý reproduktor.  
> Celý hardvér stál **16,20 €** na mini nepájivom poli bez nutnosti výroby DPS a systém sme formálne zachytili v Enterprise Architecte a 7Ds/SDLC dokumentácii.“

---

## Slide 3 — 3D Digitálna fabrikácia & CAD (1:05 – 1:50 | ~95 slov)
> „Najviac inžinierskej práce bolo na 3D modeli. Pôvodný low-poly herný model nebol vodotesný a bez podstavca mu zadok levitoval vo vzduchu.  
> Napísali sme vlastný **BSP CSG skript v Pythone**, ktorý do lona postavy presne vyrezal kompaktný **Ø 30,4 mm kvetináč** s plným 2 mm dnom a skrytý **Ø 8,4 mm tunel** pre kábel senzora.  
> Pod postavu sme navrhli štíhly **Ø 90 mm podstavec** so zospodu otvorenou **Ø 76 × 14 mm** suchou komorou na elektroniku, zadným USB-C výrezom a zadným oporným sedákom pod panvu. Výsledný STL má 56 440 plôch a je **100 % vodotesný**.“

---

## Slide 4 — Firmvér, FSM & Verifikácia (1:50 – 2:30 | ~80 slov)
> „Firmvér beží ako **6-stavový konečný automat**. Šum prevodníka vyhladzuje **16-vzorkový kĺzavý priemer** a proti kmitaniu na hrane prahu slúži **hysterézia 450 až 620 ADC** spolu so 60-minútovým cooldownom, aby kvetináč nehlásil smäd každú sekundu.  
> Funkčnosť sme overili v troch rovinách: **C++ unit testami** pod mock Arduino hlavičkami (`test_otaku_fsm.cpp`), automatickou kontrolou vodotesnosti STL po načítaní z disku aj bezkolíznosti dutín, a interaktívnym simulátorom v webovom showcase `index.html`.“

---

## Slide 5 — Tím, Riziká & Záver (2:30 – 3:00 | ~75 slov)
> „Úlohy sme si rozdelili medzi elektroniku, firmvér a EA model na mojej strane a 3D CAD prípravu a tlač na strane Timoteja.  
> Hlavné riziká — zatečenie vody k elektronike a stabilitu sediacej postavy — sme vyriešili oddelenou spodnou komorou a zadným oporným sedákom. Najväčšou lekciou bolo, že herný model nemožno tlačiť priamo bez topologickej opravy a validácie `float32` exportu.  
> Ďakujeme za pozornosť, radi zodpovieme vaše otázky.“

---

## Rýchly ťahák na otázky poroty (Q&A)
- **Prečo kapacitný senzor namiesto odporového?** Odporový koroduje elektrolýzou medi; kapacitný je izolovaný a meria dielektrickú zmenu pôdy.
- **Prečo Arduino Nano a nie ESP32?** Zámerom bola 100 % offline prevádzka bez Wi-Fi a apiek s jednoduchou 5 V logikou a nízkou cenou (`5,45 €`).
- **Ako sa dostanete k elektronike?** Cez zospodu otvorenú `Ø 76 × 14 mm` dutinu podstavca so zadným USB-C výrezom; kábel senzora ide zhora cez skrytý `Ø 7,6 mm` kanálik.
- **Prečo hysterézia 450–620?** Zabraňuje neustálemu prepínaniu stavov pri šume okolo jedného prahu.
