# Presentation Script (<= 3 Minutes) — OtakuPlanter

**Target duration:** **2 min 45 s – 3 min 00 s** *(~380 words, no live demo)*  
**Slides:** [`OtakuPlanter_Final_Presentation_EN.pptx`](./OtakuPlanter_Final_Presentation_EN.pptx) (5 slides)  
**Authors:** Bc. Peter Brandajský (`ST004`) & Bc. Timotej Strečko (`ST013`)

---

## Slide 1 — Introduction (0:00 – 0:25 | ~55 words)
> "Hello everyone, my name is Peter Brandajský, and together with Timotej Strečko we created **OtakuPlanter** for the SMVIT course — a smart planter featuring a 3D-printed Grimmjow figure.  
> Our goal was to combine 3D digital fabrication and **€16.20** worth of embedded hardware into a 100% autonomous device that runs without Wi-Fi or mobile apps and speaks directly when the plant needs water."

---

## Slide 2 — Problem, Architecture & BOM (0:25 – 1:05 | ~80 words)
> "We tackle two practical problems: people forget to water houseplants, and cheap resistive soil probes corrode within weeks due to copper electrolysis.  
> Instead, we use a **capacitive v1.2 moisture sensor** wired to an **Arduino Nano**. It evaluates soil state, pulses an eye status LED, and triggers voice alerts via a **DFPlayer Mini** MP3 module over SoftwareSerial with a `1 kΩ` protection resistor.  
> The entire electronics BOM costs **€16.20** on a mini breadboard with no custom PCB, backed by a formal Enterprise Architect model and 7Ds/SDLC documentation."

---

## Slide 3 — 3D Digital Fabrication & CAD (1:05 – 1:50 | ~95 words)
> "Our hardest engineering challenge was the 3D geometry. The raw low-poly game mesh was non-manifold and floated above a flat floor at the back.  
> We wrote a custom **Python BSP CSG pipeline** that carved a compact **Ø 30.4 mm soil cup** right into the figure's lap with a solid 2 mm floor, plus a concealed **Ø 8.4 mm wire tunnel**.  
> Underneath, we designed a slim **Ø 90 mm plinth** housing a bottom-open **Ø 76 × 14 mm** dry electronics bay, a rear USB-C notch, and a tapered rear seat bolster under the pelvis. The final STL has 56,440 faces and is **100% watertight**."

---

## Slide 4 — Firmware, FSM & Verification (1:50 – 2:30 | ~80 words)
> "The firmware runs a **6-state finite state machine**. A **16-sample moving average** filters ADC noise, while a **450-to-620 hysteresis band** and a 60-minute cooldown prevent repeated false alerts.  
> We verified everything on three levels: **C++ host unit tests** (`test_otaku_fsm.cpp`) under mock Arduino headers, automated watertightness and ray-casting cavity checks on the reloaded STL, and an interactive digital twin in `index.html`."

---

## Slide 5 — Team, Risks & Conclusion (2:30 – 3:00 | ~70 words)
> "We divided the work cleanly: I handled electronics, firmware, EA modeling, and the web simulator, while Timotej led 3D CAD, slicing, and FDM printing.  
> Key risks—water ingress and figure stability—were resolved via the isolated bottom bay and rear seat bolster. Our main lesson learned is that game meshes require strict topological repair before slicing.  
> Thank you for your attention—we are happy to answer any questions."

---

## Business Model (Ready-to-Speak Summary)
> "From a business perspective, **OtakuPlanter** targets anime fans, desk-setup enthusiasts, and students who want a low-maintenance, personality-driven desk plant rather than a generic IoT gadget.  
> Our electronics BOM is **€16.20** plus ~€2–3 in PLA filament (~€19 total unit cost), allowing two clear models: a **ready-to-use printed unit** sold around **€45–55** (~55–60% gross margin), and an **open/DIY maker kit** (STL files + firmware + pre-flashed SD voice pack) sold for **€12–15**.  
> Future recurring value comes from interchangeable character shells and swappable microSD voice packs without any cloud subscription costs."

- **Customer Segments:** Anime/gaming collectors, university students, desk-setup / gift buyers.
- **Value Proposition:** Collectible desk figure + autonomous plant care with zero app/Wi-Fi friction and memorable character voice feedback.
- **Unit Economics (Prototype):** Electronics BOM `€16.20` + PLA filament `~€2.50` = `~€18.70` COGS → Target retail `€49` (assembled) or `€14` (digital STL + firmware + voice-pack bundle).
- **Channels & Scaling:** Etsy / local anime conventions / FabLab small-batch print-on-demand; zero ongoing server or cloud maintenance costs.

---

## Quick Q&A Cheat Sheet
- **Why capacitive instead of resistive?** Resistive probes suffer copper electrolysis and corrode fast; capacitive sensing is isolated and measures soil permittivity.
- **Why Arduino Nano instead of ESP32?** We aimed for 100% offline plug-and-play operation with simple 5 V logic and low cost (€5.45).
- **How do you access the electronics?** Through the bottom-open `Ø 76 × 14 mm` plinth bay with a rear USB-C notch; the sensor cable drops through the concealed `Ø 7.6 mm` conduit.
- **Why 450–620 hysteresis?** Prevents rapid state toggling from ADC noise around a single threshold.
