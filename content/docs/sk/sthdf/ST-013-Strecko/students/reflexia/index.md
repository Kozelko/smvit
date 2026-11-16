---
# 🧩 Versioning – systém dopĺňa automaticky
fm_version: "1.0.1"

# Dátum buildu – generuje skript
fm_build: "2026-10-05T10:01:19.205575+00:00"

# Poznámka k verzii – voliteľné
fm_version_comment: ""


# 🆔 IDENTITY ---

<!-- SDLC_INSTANCE_ID: ST-013-Strecko -->

# 🪞 Reflexia — Timotej Strečko (`ST013`)

## Čo sa podarilo
- **Oprava herného meshu pre 3D tlač:** Pôvodný model figúrky mal `116` otvorených hrán na rukávoch a kabáte bez hrúbky steny. Zosilnením plášťov na `1.5 mm` a pridaním schodíkového podstavca sme dosiahli `100 % watertight` STL pripravené pre PrusaSlicer aj Bambu Studio.
- **Dvojkomorová ergonómia (`125.2 × 200.1 × 169.6 mm`):** Oddelením `Ø 78 mm` mokrej nádoby pred kolená figúrky sme zaručili nulové zasahovanie končatín do zeminy a voľný priestor pre rast sukulentu nad hornou hranou kvetináča.
- **Vizuálna prezentácia CAD dielov:** Návštevník stránky si môže priamo prepínať jednotlivé STL zostavy a cez Z-rez skontrolovať vnútornú hrúbku prepážky a suchú komoru.

## Čo bolo náročné
- **Súradnicové systémy:** Zladenie `Z-up` CAD súradníc v `.stl` s `Y-up` scénou v Three.js tak, aby sa kvetináč aj postava natáčali čelom ku kamere bez manuálnej korekcie v prehliadači.
- **Rozhodovanie medzi fyzickým prototypom a digitálnym dvojčaťom:** Pri úspore nákladov na súčiastky bolo kľúčové overiť všetky mechanické vôle (30 mm suchá komora, USB výrez, `Ø 72 mm` vnútro kvetináča) presne výpočtami nad STL sieťou.

---

## Navigácia
- [↩️ Späť](../index.md)
