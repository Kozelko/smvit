---
# 🧩 Versioning – systém dopĺňa automaticky
fm_version: "1.0.1"

# Dátum buildu – generuje skript
fm_build: "2026-10-05T10:01:19.190749+00:00"

# Poznámka k verzii – voliteľné
fm_version_comment: ""


# 🆔 IDENTITY --------------------------------------------------------

# ID generuje CLI / skript

# Unikátne UUID – generuje skript
guid: "c9df74d2-1eb6-45fe-b495-de88ac77db48"


# 🧭 CONTEXT ---------------------------------------------------------

# DAO / doména (knife, sdlc, q12, 7ds...) dopĺňa skript
dao: "sthdf"

# Názov zápisu – dopĺňa používateľ
title: "04.D4 Design"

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

# D4 – Design (`PRJ_004` OtakuPlanter)

## 1. Hardvérový návrh a pinout
- `A0` ← Kapacitný senzor `v1.2` (`AOUT`), napájanie `5V / GND`
- `D10` ← `DFPlayer Mini TX`, `D11` → `1 kΩ` → `DFPlayer Mini RX` (`SoftwareSerial`)
- `D6` → `220 Ω` → Stavová PWM LED (dýchanie očí)
- `SPK_1 / SPK_2` → Reproduktor `8Ω 0.5W` (`Ø 40 mm`)

## 2. Mechanický 3D CAD návrh (`anime_planter_assembly.stl`)
- **Rozmery:** `116,2 × 113,4 × 154,5 mm` (`56 440` plôch, `100 % watertight`)
- **Horný kvetináč v lone:** `Ø 30,4 mm` vonkajší (`Ø 24,4 × 18 mm` vnútro, plné `2 mm` dno) v `Z = 62..82 mm`
- **Káblový tunel:** skrytý `Ø 8,4 mm` kanálik cez telo + `Ø 7,6 mm` otvor v doske podstavca
- **Spodný dutý podstavec:** `Ø 90 × 19,5 mm`, zdola otvorená `Ø 76 × 14 mm` komora, `14 × 7 mm` zadný USB-C výrez a zadný oporný podsedák (`Z = 19..41 mm`).

## 3. Systémový model
- Kompletné UML/SysML diagramy (Use Case, Component, State Machine) sú v `OtakuPlanter.qea`.

---
**Navigation:** [⬆️ Up](../index.md)
