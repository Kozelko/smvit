---
# 🧩 Versioning – systém dopĺňa automaticky
fm_version: "1.0.1"

# Dátum buildu – generuje skript
fm_build: "2026-10-05T10:01:19.148580+00:00"

# Poznámka k verzii – voliteľné
fm_version_comment: ""


# 🆔 IDENTITY ---

<!-- SDLC_INSTANCE_ID: ST-013-Strecko -->

# 💻 Code & Repository Structure

```text
smvit/
├── index.html                          # Interaktívny webový showcase + Three.js GLB/STL + FSM sim
├── README.md                           # Prehľad projektu, zapojenie, BOM a návod na testy
├── 3d_models/
│   ├── anime_planter_assembly.stl      # Finálna watertight zostava (125.2 × 200.1 × 169.6 mm)
│   ├── planter_dual_chamber.stl        # Samostatné dvojkomorové telo (125.2 × 200.1 × 82.0 mm)
│   ├── grimmjow_140mm_ready.stl        # Opravená samostatná figúrka na podstavci (140 mm)
│   └── Male Sitting Pose.fbx           # Pôvodný zdrojový model
├── assets/
│   ├── grimmjow.glb / grimmjow_model_data.js  # Textúrovaný 3D model pre offline web prehliadač
│   └── aizen_*.png / jpg               # Hero vizuály
├── firmware/
│   ├── otaku_planter/otaku_planter.ino # Hlavný Arduino C++ firmvér
│   ├── sdcard/wav/                     # Zvukové návestia (0001..0003.wav) + README
│   └── tests/
│       ├── test_otaku_fsm.cpp          # Host C++ unit testy stavového automatu
│       └── mocks/                      # Arduino.h, SoftwareSerial.h, DFRobotDFPlayerMini.h
├── OtakuPlanter.qea                    # Enterprise Architect model (SysML/UML)
└── OtakuPlanter_Pitch_Presentation.pptx
```

---

**Navigation:** [⬆️ Up](./index.md) · [🏠 Home](../index.md)
