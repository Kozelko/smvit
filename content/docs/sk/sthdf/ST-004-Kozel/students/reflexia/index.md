---
# 🧩 Versioning – systém dopĺňa automaticky
fm_version: "1.0.1"

# Dátum buildu – generuje skript
fm_build: "2026-10-05T10:01:14.472418+00:00"

# Poznámka k verzii – voliteľné
fm_version_comment: ""


# 🆔 IDENTITY ---

<!-- SDLC_INSTANCE_ID: ST-004-Kozel -->

# 🪞 Reflexia — Peter Brandajský (`ST004`)

## Čo sa podarilo
- **Systémový prístup od modelu po test:** Vďaka rozdeleniu na jasné rozhrania (pinout `A0/D10/D11/D6`, stavy `PlanterState` a oddelené CAD komory) sa dal celý systém validovať ešte pred kúpou jedného káblika.
- **Záchrana 3D geometrie pre tlač:** Pôvodný mesh z hry mal nulovú hrúbku plášťa (`116` otvorených okrajov). Automatizovaná oprava cez `solidify_shell` a oddelené schodíkové podstavy vytvorili reálne slicovateľné a `100 % watertight` STL telesá.
- **Testovateľnosť Arduino kódu na PC:** Oddelením hardvérových volaní cez jednoduché mock hlavičky (`firmware/tests/mocks/`) sme overili logiku hysterézie a časovačov (`3 600 000 ms`) deterministicky v `g++`.

## Čo bolo náročné / zlé návyky na začiatku
- **Mierka a orientácia 3D exportov:** Miešanie metrových (`0.01`) GLB jednotiek a milimetrových Z-up STL súradníc spôsobovalo v Three.js orezávanie kamerou a rotáciu modelu na chrbát. Riešením bola normalizácia bounding-boxu na jednotkovú kocku pri načítaní.
- **Koordinácia webového štýlu:** Počiatočný návrh stránky pôsobil príliš genericky; prechod na čistú inžiniersku paletu so schémou zapojenia a živým FSM simulátorom výrazne zvýšil odbornú úroveň prezentácie.

## Odporúčanie pre budúce projekty
- Vždy ukladať `.blend`/`.step` zdrojové súbory spolu so zjednotenou orientáciou súradníc a automaticky spúšťať mesh-manifold kontrolu hneď po každom CAD exporte.

---

## Navigácia
- [↩️ Späť](../index.md)
