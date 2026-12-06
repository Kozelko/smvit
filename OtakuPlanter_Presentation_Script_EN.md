# Final Defense Script (10–12 Minutes) — OtakuPlanter (`PRJ_004`)

**Official STHDF / SMVIT Format:** **10–12 minutes** (+ Q&A, 25% of course grade per `https://sthdf-2026.systemthinking.sk/`)  
**Slides:** [`OtakuPlanter_Final_Presentation_EN.pptx`](./OtakuPlanter_Final_Presentation_EN.pptx) (10 slides + embedded speaker notes)  
**Team:** Bc. Peter Brandajský (`ST004`) & Bc. Timotej Strečko (`ST013`)

---

## Slide 1 — Introduction (0:00 – 0:45 | Peter `ST004`)
> "Hello everyone, my name is Peter Brandajský, and together with Timotej Strečko we are presenting **OtakuPlanter** — our semester project for System Thinking in IT and Digital Fabrication.  
> We combined 3D digital fabrication, **€16.20** of embedded hardware, and formal systems modeling into a 100% autonomous Grimmjow smart planter that works without Wi-Fi, cloud servers, or mobile apps and speaks directly when the plant needs water."

---

## Slide 2 — Problem, Motivation & Goals (0:45 – 1:45 | Peter `ST004`)
> "Our project addresses three practical pain points:  
> 1. Standard planters are passive — students often realize soil is bone dry only after leaves wilt.  
> 2. Cheap resistive soil probes pass DC current through wet dirt and corrode within weeks due to copper electrolysis.  
> 3. Commercial smart pots introduce unnecessary Wi-Fi, cloud, and phone-notification friction for a single desk plant.  
>
> So our Project Summary targeted three clear goals: 100% local autonomy on 5 V USB, a BOM under €20 from a local supplier, and watertight 3D mechanical separation of soil and electronics."

---

## Slide 3 — System Architecture & Modeling (1:45 – 3:00 | Peter `ST004`)
> "From a systems-thinking perspective, we decomposed the device into four subsystems:  
> - capacitive moisture sensing (`v1.2`) on pin `A0`,  
> - **Arduino Nano** (`ATmega328P`) running the finite state machine,  
> - **DFPlayer Mini** audio playback over SoftwareSerial (`D10/D11 + 1 kΩ`) with an 8Ω speaker and `D6` PWM eye LED,  
> - and a 3D-printed dual-chamber housing.  
>
> Before implementation, we modeled the system formally in **Enterprise Architect** (`OtakuPlanter.qea` — Use Case, Component, and State Machine diagrams) and documented the full lifecycle across **7Ds (`D1–D7`)**, the **SDLC V-model**, and **KNIFE**."

---

## Slide 4 — Digital Fabrication & 3D CAD (3:00 – 4:30 | Timotej `ST013`)
> "Our toughest engineering challenge was the 3D geometry. The raw low-poly game mesh wasn't watertight, lacked a planter cavity, and stood on only three bottom vertices while the rear pelvis floated in mid-air.  
>
> Instead of manual mesh patching, we wrote a custom **Python + trimesh BSP CSG solver** with *Link-Condition* short-edge collapse for clean `float32` STL export. It carved a compact **Ø 30.4 mm soil cup** right into the figure's lap (`Ø 24.4 × 18 mm` inner, solid `2 mm` floor) plus a concealed **Ø 8.4 mm wire tunnel**.  
>
> Underneath, we added a slim **Ø 90 × 19.5 mm plinth** serving as a bottom-open **Ø 76 × 14 mm dry electronics bay** with a `14 × 7 mm` rear USB-C notch and a tapered rear seat bolster under the pelvis. Alongside the full 155 mm model (`56,440` faces), we physically 3D-printed the **80 mm miniature** (~23 g PLA) twice—the first print caught minor defects which we fixed for the clean second print that we have right here to show live."

---

## Slide 5 — Hardware, Pinout & BOM (4:30 – 5:30 | Peter `ST004`)
> "The full electronics BOM from Techfun.sk totals **€16.20 incl. VAT**: Arduino Nano clone (€5.45), DFPlayer Mini (€2.75), capacitive sensor v1.2 (€1.50), 8Ω 0.5W speaker (€0.60), jumper wires, mini breadboard, and resistor kit.  
>
> No custom PCB is required. One critical wiring detail is the **1 kΩ series resistor** between Arduino `D11` and DFPlayer `RX`, protecting the 3.3 V UART input and eliminating speaker crackle.  
>
> To be transparent on packaging: all modules fit horizontally inside the `Ø 76 mm` cavity, while the `14 mm` height assumes flat soldered leads—if assembled solderlessly with a breadboard and vertical Duponts, the base height simply extends to `32 mm`."

---

## Slide 6 — Firmware & Finite State Machine (5:30 – 6:45 | Peter `ST004`)
> "The firmware (`otaku_planter.ino`) runs a **6-state FSM**: `INIT → STANDBY → MEASURE → ALERT_THIRSTY → WAIT_WATER → WATERED_HAPPY`.  
>
> A **16-sample circular moving average** filters ADC noise on `A0`. Since capacitive v1.2 sensors output higher ADC values when dry (~760 dry air, ~310 water), crossing `DRY_THRESHOLD = 620` triggers `/mp3/0001.mp3`, while watering below `WET_THRESHOLD = 450` plays `/mp3/0002.mp3`.  
>
> This 170-count **hysteresis deadband** eliminates threshold chatter, a **60-minute cooldown** prevents alert spam, and a graceful fallback keeps LED/Serial operation alive even if DFPlayer is disconnected."

---

## Slide 7 — Verification, Testing & Digital Twin (6:45 – 8:00 | Peter `ST004`)
> "We verified the design across three independent layers:  
> 1. **C++17 host unit tests (`test_otaku_fsm.cpp`):** compiled the actual `.ino` source under mock Arduino headers — **7 out of 7 checks passed** with zero warnings (calibration, dry trigger, 520 hysteresis, 60-min cooldown, and watered recovery).  
> 2. **Automated STL geometry checks:** every exported binary STL reloads from disk in `trimesh` with `is_watertight == True` and `0` ray-cast intersections inside both dry and soil cavities.  
> 3. **Web digital twin (`index.html`):** an interactive Three.js showcase featuring our *Planted Showcase* (soil, succulent, flower & sensor probe), Z-axis section cut, SVG wiring diagram, and live ADC/FSM simulator."

---

## Slide 8 — Individual Contribution, Teamwork & KNIFEs (8:00 – 9:15 | Timotej `ST013`)
> "Addressing the official STHDF grading criteria, we split ownership clearly:  
> - **Peter (`ST004`)** led electronics/firmware, the 7/7 C++ unit tests, the Enterprise Architect model, and the Three.js web twin.  
> - **I (`ST013`)** led 3D CAD mesh repair, the dual-chamber mechanical layout, watertight FDM print guidelines, the 80 mm mini STL, and 7Ds/SWOT analyses.  
>
> We collaborated via GitHub (`Kozelko/smvit`) and co-engineered all mechanical-to-electrical clearances. We also published two reusable **KNIFE** contributions: Peter's guide on capacitive moisture sensing + noise-free DFPlayer UART, and my guide on designing and 3D-printing watertight dual-chamber IoT enclosures."

---

## Slide 9 — Plan vs. Reality, Business Model & Lessons Learned (9:15 – 10:30 | Timotej `ST013`)
> "Compared to our initial plan, we delivered beyond scope on automated BSP CSG repair, C++ host testing, the web *Planted Showcase*, and the 80 mm mini print STL, while deferring wet-soil hardware soldering in favor of complete digital verification.  
>
> On the **business model**: unit COGS is **~€18.70** (`€16.20` electronics + `~€2.50` PLA), supporting two clear offers—a **ready-to-use collectible unit at ~€49** (55–60% gross margin) or a **digital DIY kit** (STLs + firmware + voice pack) at **~€14** with zero ongoing cloud costs.  
>
> Key lessons learned: raw game meshes require strict topological repair and `float32` validation before slicing, and scaling 160–180% in the slicer unlocks full-size succulents and 45 mm probes. Future upgrades include a 32 mm breadboard-ready plinth and Li-Ion deep-sleep battery power."

---

## Slide 10 — Conclusion & Q&A (10:30 – 11:00 | Peter `ST004`)
> "In summary: for **€16.20** in hardware, we engineered and verified a 100% offline smart planter with watertight full and 80 mm mini STLs, `7/7` passing C++ tests, a formal Enterprise Architect model, and two published KNIFE guides.  
> Thank you for your attention—we are happy to answer any questions."

---

## Quick Q&A Cheat Sheet
1. **Why capacitive instead of resistive?** Resistive probes suffer copper electrolysis and corrode fast; capacitive sensing is isolated and measures soil permittivity.
2. **Why Arduino Nano instead of ESP32?** We aimed for 100% offline plug-and-play operation with simple 5 V logic and low cost (€5.45).
3. **How do you access and fit the electronics?** Through the bottom-open `Ø 76 × 14 mm` plinth bay with a rear USB-C notch and `Ø 7.6 mm` wire conduit. Footprint fits all modules; 14 mm height uses flat soldered leads (raise to 32 mm for breadboard + vertical Duponts).
4. **Can a real plant fit in the lap cup?** At 1:1 scale (`Ø 24.4 × 18 mm`), moss, air plants, or a mini succulent cutting fit; scaling 160–180% in the slicer accommodates standard store succulents and full 45 mm probes.
5. **Why 450–620 hysteresis and a 1 kΩ resistor?** Hysteresis prevents rapid toggling from ADC noise; the 1 kΩ series resistor protects DFPlayer's 3.3 V RX pin and eliminates speaker noise.
