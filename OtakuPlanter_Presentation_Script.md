# OtakuPlanter — Jednoduchý rozprávací skript k finálnej prezentácii (STHDF / SMVIT)

**Čas prezentácie:** 10 – 11 minút (cieľové okno 10 – 12 min + Q&A)  
**Tím:** Bc. Peter Brandajský (`ST004`) & Bc. Timotej Strečko (`ST013`)  
**Poznámka:** Text je písaný prirodzenou ľudskou rečou bez zbytočných cudzích slov — nemusíš ho recitovať naspamäť, stačí rozprávať vlastnými slovami podľa bodov na slajde.

---

## Slide 1 — Úvod (0:00 – 0:50 | Peter `ST004`)
> Dobrý deň, volám sa Peter Brandajský a spolu s Timotejom Strečkom vám dnes predstavíme náš projekt OtakuPlanter. Chceli sme spojiť 3D tlač, lacnú elektroniku a systémový návrh do jedného praktického predmetu na stôl. Výsledkom je návrh chytrého kvetináča v podobe anime postavičky Grimmjowa, ktorý funguje úplne offline — bez Wi-Fi, bez cloudu a bez mobilnej aplikácie. Stačí ho zapojiť do obyčajnej 5-voltovej USB nabíjačky a keď rastlinka potrebuje poliať, postavička sa sama ozve hlasom. Dnes vám ukážeme, ako sme celý systém navrhli, ako sme otestovali kód aj 3D model, a rovno tu so sebou máme aj reálne vytlačenú 80-milimetrovú miniatúru postavičky, ktorú vám môžeme ukázať. Vpravo vidíte náhľad z našej webovej prezentácie, kde je model zobrazený už aj so zeminou, sukulentom a senzorom.

---

## Slide 2 — Problém, motivácia a ciele (0:50 – 1:55 | Peter `ST004`)
> Keď sme projekt vymýšľali, vyšli sme z troch jednoduchých problémov, ktoré pozná takmer každý. Prvý je úplne ľudský: obyčajný kvetináč na stole je ticho, takže pri práci za počítačom na polievanie ľahko zabudneme a zistíme to až vtedy, keď listy vädnú. Druhý problém je technický: najlacnejšie senzory vlhkosti majú odhalené medené kontakty, ktorými tečie prúd cez mokrú hlinu. Tým pádom v pôde veľmi rýchlo zoxidujú a za pár týždňov prestanú fungovať. Tretí problém je zbytočná zložitosť komerčných smart kvetináčov — nútia vás pripájať sa na Wi-Fi, sťahovať aplikáciu a chodia vám notifikácie do mobilu, ktoré aj tak odkliknete preč. Preto sme si dali tri jasné ciele: nech to funguje úplne offline hneď po zapojení do USB, nech celá elektronika stojí menej ako 20 eur zo slovenského obchodu, a nech je 3D telo navrhnuté tak, aby sa voda nikdy nedostala k elektronike.

---

## Slide 3 — Systémová architektúra a modelovanie (1:55 – 3:10 | Peter `ST004`)
> Celý kvetináč sme si rozdelili na štyri samostatné časti, ktoré pekne vidíte na obrázku vpravo. Úplne hore, priamo v miske so zeminou, je kapacitný senzor vlhkosti. Jeho veľkou výhodou je, že nemá odhalenú meď — je celý zaliaty v izolačnej vrstve, takže v mokrej pôde nehrdzavie. Z neho ide kábel cez skrytý vnútorný tunel smerom nadol. Dole v podstavci je suchá komora, ktorá je od zeminy oddelená plným dvojmilimetrovým dnom. V strede je malý mikrokontrolér Arduino Nano napájaný z 5-voltového USB-C kábla zozadu. Arduino číta vlhkosť, vyhodnocuje stav rastliny a podľa potreby pošle povel zvukovému modulu DFPlayer Mini, ktorý prehrá MP3 hlášku z microSD karty do malého reproduktora, a zároveň rozbliká stavovú LED diódu. Ešte predtým, než sme začali písať kód a upravovať 3D model, sme si celý systém rozkreslili v Enterprise Architecte a celú dokumentáciu vrátane 7Ds, SWOT analýzy a dvoch KNIFE návodov sme uložili na jednom mieste na GitHube.

---

## Slide 4 — 3D model a fyzická tlač (3:10 – 4:40 | Timotej `ST013`)
> Najťažšia časť celého projektu bola príprava 3D modelu, ktorú som mal na starosti. Pôvodný model Grimmjowa z hry nebol vôbec vhodný na 3D tlač: mal v sebe otvorené diery, chýbalo mu miesto na rastlinu a navyše stál len na špičkách nôh, takže zadok postavy visel vo vzduchu. Aby sme to nemuseli zdĺhavo opravovať ručne, pripravili sme Python skript s knižnicou trimesh, ktorý do modelu presne vyrezal vnútorné priestory a všetky steny čisto uzavrel, aby ho program na 3D tlač dokázal spracovať bez chýb. Na reze vpravo vidíte, ako model vyzerá zvnútra: v lone sedí miska s priemerom 30 milimetrov a plným dvojmilimetrovým dnom, aby nepretekala voda. Z boku vedie skrytý tunel pre kábel senzora dole do tenkého podstavca, ktorý je zospodu otvorený pre elektroniku a vzadu má výrez na USB kábel. Pod zadok sme doplnili oporný diel, aby postava pevne sedela. Okrem plnej 155-milimetrovej verzie sme spravili aj menšiu 80-milimetrovú verziu na otestovanie tlače. Vytlačili sme ju dvakrát — na prvom kuse sme zbadali drobné chyby, tie sme opravili a druhý kus sa vytlačil veľmi pekne. Práve ten vám dnes vieme ukázať priamo v ruke.

---

## Slide 5 — Elektronika, cena a zapojenie (4:40 – 5:45 | Peter `ST004`)
> Tu vidíte kompletný zoznam elektroniky a presnú cenu zo slovenského obchodu Techfun.sk vrátane DPH. Všetko spolu vychádza na 16 eur a 20 centov — najdrahšie je Arduino Nano za necelých päť päťdesiat, potom MP3 prehrávač DFPlayer Mini za 2,75 €, kapacitný senzor za euro päťdesiat, malý reproduktor za 60 centov, kábliky, nepájivé pole a rezistory. Nepotrebujeme teda vyrábať žiadnu vlastnú dosku plošných spojov. Vpravo je schéma, ako sa jednotlivé diely spájajú. Senzor ide priamo na analógový pin A0 a LED dióda cez 220-ohmový rezistor na pin D6. Dôležitý praktický detail je 1-kiloohmový rezistor medzi Arduinom a vstupom DFPlayera. Arduino totiž pracuje na 5 voltoch, ale vstup MP3 modulu je na 3,3 volta — bez tohto malého rezistora by reproduktor nepríjemne bzučal a praskal. Čo sa týka miesta v spodnej komore: do priemeru 76 milimetrov sa moduly vedľa seba zmestia, ale keďže je podstavec nízky — má 14 milimetrov — káble by sa museli spájkovať naplocho. Ak by sme dnu chceli dať celé nepájivé pole s klasickými káblikmi, stačí podstavec v 3D modeli zvýšiť na 32 milimetrov.

---

## Slide 6 — Softvér v Arduine a stavy (5:45 – 6:55 | Peter `ST004`)
> Program pre Arduino sme navrhli veľmi prehľadne — funguje v šiestich krokoch, ktoré idú hore zľava doprava. Po zapojení do zásuvky sa systém spustí a prehrá krátku úvodnú hlášku. Potom čaká dve sekundy a zmeria vlhkosť pôdy. Keďže jedno samostatné meranie môže občas skákať, program vždy spriemeruje posledných 16 hodnôt. Pri tomto kapacitnom senzore sú čísla otočené: keď je pôda suchá, senzor dáva vysoké číslo okolo 760, a keď je mokrá, číslo klesá k 310. Akonáhle priemer prekročí hranicu 620, kvetináč vie, že je sucho — prehrá upozornenie z microSD karty a rozbliká oči. Aby však človeku nepil krv každé dve sekundy, automaticky sa prepne do 60-minútovej pauzy. Medzi hranicou smädu 620 a hranicou mokrej pôdy 450 sme nechali voľné pásmo — tzv. hysteréziu. Vďaka tomu sa nestane, že by sa alarm zapínal a vypínal pri najmenšom kolísaní. Hneď ako rastlinku polejete a hodnota klesne pod 450, postavička poďakuje a vráti sa do kľudu. Ak by sa navyše odpojil zvukový modul, program nespadne a ďalej funguje cez LED svetlo.

---

## Slide 7 — Testovanie a overenie výsledkov (6:55 – 8:05 | Peter `ST004`)
> Keďže sme elektronické súčiastky nakoniec fyzicky neobjednávali a neletovali, dali sme si záležať na tom, aby bol celý návrh dôkladne otestovaný aspoň softvérovo a na 3D tlači. Všetky výsledky vidíte v tabuľke vpravo. Prvá vec sú automatické testy kódu na počítači. Vzali sme náš skutočný program pre Arduino a napísali k nemu sedem testov, ktoré mu podstrkujú rôzne hodnoty vlhkosti a posúvajú čas. Všetkých sedem testov prešlo bez jedinej chyby — overili sme prepočet vlhkosti, spustenie smädu nad 620, pokoj v strednom pásme pri hodnote 520, dodržanie hodinovej pauzy, poďakovanie po poliatí pod 450, priemerovanie aj beh bez pripojeného MP3 modulu. Druhá kontrola bola na 3D modeloch: skript skontroloval každý trojuholník v STL súbore, aby tam neostali žiadne diery, a v reálnom svete nám to potvrdil druhý vydarený výtlačok. Ako tretiu vec sme vytvorili interaktívnu webovú stránku v index.html, kde si môže každý model otočiť, pozrieť si rez stien a posuvníkom si vyskúšať reakcie kvetináča.

---

## Slide 8 — Rozdelenie úloh, spolupráca a KNIFE (8:05 – 9:15 | Timotej `ST013`)
> Prácu v tíme sme si od začiatku jasne rozdelili tak, aby mal každý vlastnú oblasť, za ktorú zodpovedá, a zároveň sme museli výsledky spolu zladiť. Peter mal na starosti elektroniku a softvér — teda výber súčiastok a schému zapojenia, program pre Arduino, všetkých sedem automatických testov, model v Enterprise Architecte a webovú ukážku. Ja som mal na starosti 3D časť a projektovú dokumentáciu — opravu 3D figúrky, návrh oddelenej misky a spodnej komory, nastavenie vodotesnej 3D tlače, oba reálne 80-milimetrové výtlačky a analýzy 7Ds a SWOT. Spolu sme pracovali cez spoločný GitHub a priebežne sme ladili rozmery, aby cez tunel prešli káble a aby sa súčiastky dali uložiť do podstavca. Okrem samotného projektu sme spracovali dva praktické KNIFE návody pre budúcich študentov: Petrov návod na čisté zapojenie senzora a MP3 modulu bez rušenia a môj návod na vodotesnú 3D tlač obalov pre elektroniku.

---

## Slide 9 — Plán vs. realita, ekonomika a poučenia (9:15 – 10:25 | Timotej `ST013`)
> Keď porovnáme výsledok s pôvodným plánom, v príprave modelu, testovaní a webe sme urobili viac, než sme na začiatku čakali — napísali sme si automatickú opravu 3D modelu, otestovali kód na počítači, spravili webovú 3D prezentáciu a dvakrát fyzicky vytlačili miniatúru. Otvorene ale hovoríme aj to, čo ostalo odložené: reálne sme neobjednali a nespájkovali elektroniku do plnej verzie na 24-hodinový test v hline, takže túto časť sme overili simuláciou a testami kódu. Z biznisového pohľadu sú náklady na jeden kus okolo 18 eur 70 centov — 16,20 € elektronika a zhruba 2,50 € plast na tlač. Keďže nie je potrebný žiadny server ani cloud, prevádzka stojí nula eur. Hotový zberateľský kvetináč by sa dal predávať okolo 49 eur, prípadne digitálny balík so súbormi na vlastnú tlač za zhruba 14 eur. Najväčšie poučenie pre nás bolo, že sa veľmi oplatí vytlačiť najprv lacný malý prototyp — prvá verzia hneď ukázala chyby, ktoré sme pred druhou tlačou vyriešili. Do budúcna stačí model zväčšiť na 160 až 180 percent pre bežný sukulent a pridať napájanie na batériu.

---

## Slide 10 — Záver a otázky (10:25 – 11:00 | Peter `ST004`)
> Na záver len krátke zhrnutie v štyroch číslach: za 16 eur a 20 centov v elektronike sme navrhli a overili úplne offline kvetináč s opraveným 3D modelom, dvomi reálnymi 80-milimetrovými výtlačkami, siedmimi úspešnými testami kódu, modelom v Enterprise Architecte a dvomi KNIFE návodmi. Všetky súbory, kód, modely aj webová stránka sú verejne dostupné na našom GitHube. Ďakujeme za pozornosť — ak máte akékoľvek otázky, radi odpovieme a môžeme vám podať zblízka náš 3D výtlačok.

---

## Rýchly ťahák na otázky komisie (Q&A — ľudskou rečou)
1. **Prečo kapacitný senzor a nie obyčajný lacný odporový?** Obyčajný má odhalenú meď a v mokrej hline rýchlo zhrdzavie; kapacitný je celý v izolácii, takže vydrží dlhodobo.
2. **Prečo Arduino Nano a nie ESP32 s Wi-Fi?** Chceli sme úplne jednoduché offline zariadenie bez aplikácie a nastavovania Wi-Fi — len zapojiť USB a ide to.
3. **Zmestí sa elektronika do spodnej komory?** Plošne do priemeru `76 mm` áno, ale keďže je podstavec nízky (`14 mm`), káble by sa museli spájkovať naplocho. Pre nepájivé pole s klasickými káblikmi stačí podstavec zvýšiť na `32 mm`.
4. **Zmestí sa do misky živá rastlinka?** Pri veľkosti 1:1 (`Ø 24 × 18 mm`) len mach alebo maličký odrezok sukulentu; pre klasický sukulent z obchodu stačí model v sliceri zväčšiť na 160–180 %.
5. **Načo je 1 kΩ rezistor a pásmo 450–620?** Rezistor chráni 3,3 V vstup MP3 modulu pred 5 V z Arduina, aby nepraskal reproduktor. Pásmo 450–620 bráni tomu, aby alarm neustále preskakoval pri malých výkyvoch senzora.
6. **Ako viete, že 3D model nemá diery?** Skript v `trimesh` skontroloval všetky trojuholníky — každú hranu zdieľajú presne dva trojuholníky, takže model je úplne uzavretý (watertight) a slicer ho bez problémov vytlačí.
