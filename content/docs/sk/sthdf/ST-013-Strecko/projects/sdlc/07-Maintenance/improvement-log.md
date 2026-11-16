---
# 🧩 Versioning – systém dopĺňa automaticky
fm_version: "1.0.1"

# Dátum buildu – generuje skript
fm_build: "2026-10-05T10:01:19.150536+00:00"

# Poznámka k verzii – voliteľné
fm_version_comment: ""


# 🆔 IDENTITY ---

<!-- SDLC_INSTANCE_ID: ST-013-Strecko -->

# 📒 Improvement Log

| Dátum | Zmena | Dôvod |
|---|---|---|
| **2026-10** | Pridanie `1 kΩ` ochranného rezistora do UART TX (`D11`) -> DFPlayer RX | Prevencia bzučania a poškodenia 3.3V vstupu audio dekodéra |
| **2026-11** | Oprava `116` otvorených hrán a `1` non-manifold hrany v STL figúrke (`1.5 mm` solidifikácia) | Pôvodný mesh zlyhával v sliceroch a mal vzduchovú medzeru pod sedom |
| **2026-11** | Vytvorenie kompletnej zostavy `anime_planter_assembly.stl` a samostatného tela `planter_dual_chamber.stl` | Predchádzajúce STL obsahovalo len figúrku bez kvetináča a suchej komory |
| **2026-11** | Normalizácia mierky v Three.js prehliadači + prepínač STL | Eliminácia orezávania GLB modelu `0.01` mierky pri blízkom zoome |
| **2026-11** | Doplnenie C++ mock testov (`test_otaku_fsm.cpp`) a interaktívneho ADC simulátora | Plné overenie hysterézie a stavového automatu bez fyzického hardvéru |

---

**Navigation:** [⬆️ Up](./index.md) · [🏠 Home](../index.md)
