---
# 🧩 Versioning – systém dopĺňa automaticky
fm_version: "1.0.1"

# Dátum buildu – generuje skript
fm_build: "2026-10-05T10:01:19.186851+00:00"

# Poznámka k verzii – voliteľné
fm_version_comment: ""


# 🆔 IDENTITY --------------------------------------------------------

# ID generuje CLI / skript

# Unikátne UUID – generuje skript
guid: "dca5776a-793c-4bfa-87a9-cfaa8c755183"


# 🧭 CONTEXT ---------------------------------------------------------

# DAO / doména (knife, sdlc, q12, 7ds...) dopĺňa skript
dao: "sthdf"

# Názov zápisu – dopĺňa používateľ
title: "04.Risks"

# Krátky popis – dopĺňa používateľ (voliteľné)
description: "{{DESCRIPTION}}"


# 👥 AUTHORSHIP ------------------------------------------------------

# Hlavný autor – z globálneho configu
author: "Roman Kazicka"

# Zoznam autorov – generuje skript
authors:
  - "Roman Kazicka"


# 🗂 CLASSIFICATION ---------------------------------------------------

# Nadradená kategória – môže doplniť používateľ
category: ""

# Typ dokumentu (guide, case, tutorial...) – používateľ (voliteľné)
type: ""

# Priorita (low/medium/high) – voliteľné
priority: ""

# Tagy – odporúča sa 2–6 tagov.
# Typy tagov:
#   - rámce: knife, 7ds, sdlc, q12
#   - účel: tutorial, guide, pattern, case-study
#   - téma: git, backup, ai, communication
#   - úroveň: beginner, intermediate, advanced
tags: []


# 🌍 LOCALIZATION -----------------------------------------------------

# Jazyk dokumentu – doplní skript podľa štruktúry
locale: "sk"


# 🕒 LIFECYCLE --------------------------------------------------------

# Dátum vytvorenia – generuje skript
created: "2026-10-05 12:01"

# Dátum poslednej úpravy – dopĺňa človek
modified: "2026-10-05 12:01"

# Stav dokumentu – default "backlog"
status: "done"

# Viditeľnosť – default "public"
privacy: "public"


# ⚖ INTELLECTUAL PROPERTY -------------------------------------------

# Držiteľ práv k obsahu – dopĺňa skript
rights_holder_content: "Roman Kazicka"

# Systémový vlastník práv
rights_holder_system: "CAA / KNIFE / LetItGrow"

# Licencia
license: "CC-BY-NC-SA-4.0"

# Disclaimer
disclaimer: "Use at your own risk. Methods provided as-is; participation is voluntary and context-aware."

# Copyright
copyright: "© 2025 Roman Kazicka"


# 🔗 ORIGIN / PROVENANCE ---------------------------------------------

# Repozitár pôvodu
origin_repo: ""

# URL pôvodného repozitára
origin_repo_url: ""

# Commit pôvodu
origin_commit: ""

# Branch pôvodu
origin_branch: ""

# Systém pôvodu (CAA/KNIFE/STHDF…)
origin_system: "CAA"

# Pôvodný autor
origin_author: "Roman Kazicka"

# Importovaný zdroj
origin_imported_from: ""

# Dátum importu
origin_import_date: ""


# 🧱 RESERVED ---------------------------------------------------------

fm_reserved1: ""
fm_reserved2: ""
---

<!-- SDLC_INSTANCE_ID: ST-013-Strecko -->

# Register rizík & Mitigácie — OtakuPlanter

| Riziko | Dopad | Mitigácia v projekte |
|---|---|---|
| **Zatečenie vody k elektronike** | Vysoký (skrat MCU/DFPlayer) | Plné `2 mm` vodotesné dno kvetináča, elektronika presunutá do oddeleného dutého podstavca (`Ø 76 × 14 mm`) + FDM tlač 4–6 perimetrov (KNIFE `ST013`). |
| **Korózia vlhkostného senzora** | Stredný (zlyhanie do týždňov) | Použitý izolovaný kapacitný senzor `v1.2` namiesto odporovej vidličkovej sondy (KNIFE `ST004`). |
| **Kmitanie a spam hlasových hlášok** | Stredný (rušenie v noci) | 16-vzorkový kĺzavý priemer + pásmo hysterézie `450..620` + `60 min` cooldown. |
| **Nestabilita / levitácia 3D výtlačku** | Vysoký (zlyhanie tlače) | Pridaný zadný oporný podsedák (`seat_bolster`), predné nohy zapustené do `5,5 mm` dosky a `Link-Condition` manifold oprava (`is_watertight=True`). |
| **Praskanie zvuku na UART linke** | Nízky | Sériový ochranný `1 kΩ` rezistor medzi `D11` Arduina (5 V) a `RX` DFPlayera (3.3 V). |

---
**Navigation:** [⬆️ Up](../index.md)
