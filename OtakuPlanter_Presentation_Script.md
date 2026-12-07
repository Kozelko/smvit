# OtakuPlanter — Skript na obhajobu cez Teams (8 slidov, ~9–10 min)

**Štýl:** Dôraz na **PREČO** sme projekt robili, **PRE KOHO** je určený, **vyplnenú šablónu STHDF** a **reálny 3D výtlačok** (technika len stručne a ľudsky).  
**Tím:** Bc. Peter Brandajský (`ST004`: Slidy 1, 2, 3, 4, 6, 8) & Bc. Timotej Strečko (`ST013`: Slidy 5, 7)

## Čo si otvor v prehliadači pred pripojením na Teams (3 karty)
1. **Naša vyplnená šablóna (`7/7` výstupov — Peter / Timotej):** https://github.com/Kozelko/smvit/tree/main/content/docs/sk/sthdf/ST-004-Kozel/students
2. **Vyplnené 7Ds (`D1–D7`):** https://github.com/Kozelko/smvit/tree/main/content/docs/sk/sthdf/ST-004-Kozel/projects/7ds
3. **Interaktívny 3D web:** lokálny `index.html` (otvor dvojklikom v Chrome/Edge)

---

## Slide 1 — Úvod (0:00 – 0:50 | Peter ST004)
> Dobrý deň, volám sa Peter Brandajský a spolu s Timotejom Strečkom vám dnes predstavíme náš projekt OtakuPlanter. Je to návrh stolného kvetináča v tvare anime figúrky, ktorý funguje úplne offline — stačí ho zapojiť do obyčajnej USB nabíjačky a keď má rastlinka suchú hlinu, postavička sa sama ozve hlasom. Dnes sa zameriame hlavne na to, prečo sme sa pre tento projekt rozhodli, pre koho je určený, ako sme postupovali podľa semestrálnej šablóny a nakoniec vám ukážeme aj náš web, vyplnený GitHub a reálne vytlačenú 80-milimetrovú figúrku do kamery.

---

## Slide 2 — Prečo sme sa rozhodli toto robiť? (0:50 – 2:10 | Peter ST004)
> Prečo práve tento projekt? Spojili sa nám dve veci: reálny problém z bežného života a osobná motivácia. Na jednej strane má veľa z nás na pracovnom stole alebo na intráku malú rastlinku, ale pri práci na počítači na ňu jednoducho zabudneme, kým nezačne vädnúť. Keď sa pozriete na komerčné chytré kvetináče, sú buď drahé a sterilné, alebo vás nútia pripájať sa na Wi-Fi a inštalovať aplikáciu, ktorej notifikácie po týždni vypnete. Na druhej strane sme nechceli robiť len suchý školský príklad do šuflíka — Timotej chcel vytvoriť pekný, originálny anime kvetináč na stôl, ktorý by potešil aj jeho priateľku, a mne dávalo zmysel spojiť to s jednoduchou offline elektronikou, ktorá sa po vyschnutí pôdy ozve vlastným hlasom. Tak vznikla myšlienka dať obyčajnému kvetináču osobnosť bez zbytočných aplikácií.

---

## Slide 3 — Pre koho je práca určená? (2:10 – 3:25 | Peter ST004)
> Keď sme si odpovedali na otázku, pre koho tento produkt vlastne robíme, vyšli nám tri jasné skupiny ľudí. Prvou sú študenti a ľudia pracujúci z domu za počítačom — chcú mať na stole trochu zelene, ale pravidelne zabúdajú polievať. Pre nich je kľúčové, že kvetináč nič neotravuje na mobile, ale jednoducho sa ozve presne vtedy, keď treba. Druhou skupinou sú fanúšikovia anime a popkultúry alebo ľudia, ktorí hľadajú originálny darček — namiesto obyčajnej figúrky, na ktorú len padá prach, dostanú funkčný a vtipný kvetináč. Treťou skupinou je DIY komunita a ďalší študenti s 3D tlačiarňou, ktorým sme nechali celý projekt otvorený na GitHube spolu s dvomi praktickými KNIFE návodmi. Celé riešenie pritom stojí na materiáli necelých 19 eur a nevyžaduje žiadne mesačné servery ani aplikácie, takže sa dá poňať buď ako hotový darček okolo 49 eur, alebo ako digitálny balík na vlastnú tlač za zhruba 14 eur.

---

## Slide 4 — Vyplnená šablóna STHDF a architektúra (3:25 – 4:40 | Peter ST004)
> Od začiatku semestra sme pracovali priamo v predpísanej STHDF šablóne na GitHube — za oboch členov tímu máme vyplnených všetkých sedem výstupov od About Me a Project Summary až po Reflexiu, celé 7Ds od D1 po D7 vrátane SWOT analýzy a rizík, dokumentáciu SDLC, formálny model v Enterprise Architecte a dva KNIFE návody. Na záver vám to vieme aj priamo naklikať v prehliadači. Z pohľadu samotnej myšlienky systému — vidíte ju vpravo na schéme — je najdôležitejšie bezpečné rozdelenie na dve zóny. Hore v miske so zeminou je len senzor vlhkosti bez odhalenej medi, aby v pôde nehrdzavel. Cez skrytý vnútorný tunel vedie kábel dole do suchej komory v podstavci, kde je Arduino Nano, malý MP3 modul s reproduktorom a stavová LED dióda napájaná z USB-C. Voda sa tak k elektronike nikdy nedostane.

---

## Slide 5 — 3D model a fyzická tlač (4:40 – 6:10 | Timotej ST013)
> Najviac praktickej práce nám dala 3D časť, ktorú som riešil ja. Pôvodný model postavičky z hry sa vôbec nedal vytlačiť — mal v sebe diery, chýbalo mu miesto na rastlinu a bez podstavca nedokázal stabilne sedieť. Preto sme si pripravili skript v Pythone, ktorý model uzavrel na vodotesný STL, vyrezal do lona misku s plným dvojmilimetrovým dnom, pridal skrytý tunel pre kábel senzora a pod postavu doplnil dutý podstavec so zadnou oporou. Aby sme nezostali len pri teórii na obrazovke, dali sme vytlačiť menšiu 80-milimetrovú verziu dvakrát. Prvý pokus nám hneď ukázal drobné chyby pri tlači, tie sme opravili a druhý kus vyšiel čisto — práve túto vytlačenú postavičku vám môžeme teraz ukázať do kamery. Zároveň sme si overili praktickú vec: v pôvodnej mierke 1:1 sa do misky hodí mach alebo mini sukulent, a ak by tam človek chcel dať klasický sukulent z obchodu, stačí model pred tlačou zväčšiť na 160 až 180 percent.

---

## Slide 6 — Elektronika, logika a overenie v skratke (6:10 – 7:35 | Peter ST004)
> Technickú časť sme nechali naschvál jednoduchú a lacnú, aby ju zvládol poskladať každý. Celý zoznam súčiastok z obchodu Techfun.sk vychádza na 16 eur a 20 centov vrátane DPH — jadro tvorí Arduino Nano, kapacitný senzor vlhkosti, MP3 modul DFPlayer Mini s reproduktorom a jedna LED dióda. Vpravo vidíte presnú schému zapojenia vrátane 1-kiloohmového rezistora, ktorý chráni vstup MP3 modulu a zabraňuje praskaniu v reproduktore. Program v Arduine vždy spriemeruje 16 meraní, aby neskákal, a má medzi hranicou smädu 620 a hranicou poliatia 450 ochranné pásmo plus 60-minútovú pauzu, aby kvetináč neotravoval každé dve sekundy. Otvorene hovoríme, že samotnú elektroniku sme nakoniec fyzicky neobjednávali a nespájkovali — namiesto toho sme reálny Arduino kód otestovali siedmimi automatickými testami na počítači, ktoré všetky prešli, a spravili sme aj interaktívnu webovú stránku v index.html, kde sa dá všetko vyskúšať naživo.

---

## Slide 7 — Spolupráca, KNIFE a reflexia (7:35 – 9:05 | Timotej ST013)
> V tíme sme si prácu rozdelili úplne prirodzene podľa toho, čo komu sedí. Peter riešil elektroniku, Arduino program, automatické testy, Enterprise Architect a webovú prezentáciu; ja som riešil 3D model, oddelenie misky a suchej komory, oba reálne 80-milimetrové výtlačky a dokumentáciu 7Ds a SWOT. Pre ďalších študentov predmetu sme napísali dva praktické KNIFE návody — jeden na bezproblémové zapojenie senzora s MP3 modulom a druhý na vodotesnú 3D tlač obalov pre elektroniku. Keď sa pozrieme na plán verzus realitu: podarilo sa nám dotiahnuť 3D model až po reálny čistý výtlačok, napísať testy a spraviť interaktívny web, kým samotné objednanie a spájkovanie elektroniky ostalo na prípadné pokračovanie. Najväčšie poučenie pre nás bolo, akú hodnotu má lacný testovací výtlačok menšej verzie — hneď na prvom pokuse sme vychytali chyby a druhý pokus už vyšiel bez problémov.

---

## Slide 8 — Záver a živá ukážka (9:05 – 9:45 | Peter ST004)
> Zhrnuté na záver: vytvorili sme nápad, ktorý spája reálny problém zabúdania polievania s originálnym darčekom, vyplnili sme celú semestrálnu STHDF šablónu na GitHube vrátane 7Ds a dvoch KNIFE návodov, otestovali kód a fyzicky sme vytlačili 80-milimetrovú figúrku. Ak chcete, môžem vám teraz hneď v prehliadači ukázať vyplnenú šablónu na GitHube aj našu interaktívnu 3D webovú stránku — a radi zodpovieme všetky vaše otázky.

---

## Rýchly ťahák na 2–3 možné otázky vyučujúceho
1. **Prečo ste nekúpili reálnu elektroniku?** Chceli sme najprv dotiahnuť 3D model, reálnu tlač a overiť kód testami na PC — zloženie elektroniky za 16,20 € je už len posledný krok bez rizika.
2. **Pre koho by ste to vedeli predať?** Ako hotový darček pre študentov/fanúšikov anime (~49 €, náklady ~18,70 €) alebo ako digitálny balík 3D súborov a kódu pre ľudí s 3D tlačiarňou (~14 €).
3. **Prečo offline bez Wi-Fi?** Aby človek nemusel nič nastavovať ani riešiť apku — len zapojí USB a kvetináč sa sám ozve.
4. **Zmestí sa tam reálna rastlinka a elektronika?** V 1:1 mach alebo mini sukulent (pre väčší sukulent zväčšiť model na 160–180 %); elektronika plošne vojde do Ø 76 mm (pri 14 mm výške spájkovať naplocho, pre breadboard zvýšiť na 32 mm).
