# OtakuPlanter — Clear & Natural Speaking Script (STHDF / SMVIT)

**Target duration:** 10 – 11 minutes (10 – 12 min slot + Q&A)  
**Team:** Bc. Peter Brandajský (`ST004`) & Bc. Timotej Strečko (`ST013`)  
**Note:** Written in plain, natural spoken English — no heavy jargon, easy to present in your own words.

---

## Slide 1 — Introduction (0:00 – 0:50 | Peter `ST004`)
> Hello everyone, my name is Peter Brandajský, and together with Timotej Strečko, I'd like to present our project OtakuPlanter. Our idea was to combine 3D printing, affordable electronics, and structured system design into one practical desk item. The result is a smart planter shaped like the anime character Grimmjow that works completely offline—no Wi-Fi, no cloud, and no phone app. You just plug it into a standard 5-volt USB charger, and when the plant gets dry, the figure speaks up to remind you. Today we'll walk through how we designed the system, how we tested the code and 3D model, and we also brought our physical 80-millimeter 3D print right here on the table to show you. On the right is a preview from our interactive web page showing the model with soil, a succulent, and the moisture sensor.

---

## Slide 2 — Problem, Motivation & Goals (0:50 – 1:55 | Peter `ST004`)
> When we planned the project, we started from three simple everyday problems. First, a normal desk pot gives no feedback, so while working at the computer it's easy to forget watering until the plant starts wilting. Second, the cheapest moisture sensors have bare copper contacts running current through wet soil, which makes them rust and fail in just a few weeks. Third, commercial smart pots are often overcomplicated—forcing you to pair Wi-Fi, install an app, and deal with phone notifications that most people swipe away. So we set three clear goals: make it 100 percent offline on 5-volt USB power, keep all electronics under 20 euros from a local Slovak store without needing a custom PCB, and design a 3D body that keeps water strictly away from the electronics.

---

## Slide 3 — System Architecture & Modeling (1:55 – 3:10 | Peter `ST004`)
> We split the planter into four clear parts shown in the diagram on the right. At the top, inside the soil cup, sits the capacitive moisture sensor. Because it has no bare copper—everything is sealed under a protective coating—it doesn't rust in wet soil. Its cable runs down through a hidden internal tunnel. Below a solid 2-millimeter floor sits the dry base chamber. In the middle is an Arduino Nano powered by a 5-volt USB-C cable from the back. The Arduino reads moisture levels, checks whether the plant needs water, and triggers the DFPlayer Mini module to play an MP3 voice clip from a microSD card through a small speaker while blinking a status LED. Before writing code or editing the 3D mesh, we mapped out the whole design in Enterprise Architect and organized all 7Ds, SWOT, and KNIFE documentation together in one GitHub repository.

---

## Slide 4 — 3D Model & Physical Print (3:10 – 4:40 | Timotej `ST013`)
> The hardest part of the project was getting the 3D model ready to print, which I handled. The original Grimmjow game model couldn't be printed as-is: it had open holes, no space for a plant, and only touched the floor at three tiny points while the back floated in mid-air. Instead of manually patching faces by hand, we wrote a Python script using trimesh that carved the interior cavities cleanly and sealed every edge so the 3D slicer could print it without errors. The cross-section on the right shows the inside: a 30-millimeter cup in the lap with a solid 2-millimeter bottom so water never leaks, plus a hidden side tunnel guiding the sensor cable down into the hollow base with a USB cutout at the back. We also added a rear support under the seat so the figure prints steadily. Alongside the full 155-millimeter model, we made a smaller 80-millimeter version and printed it twice. The first print showed a few small issues which we fixed, and the second print turned out cleanly—we have it right here to pass around.

---

## Slide 5 — Electronics, Cost & Wiring (4:40 – 5:45 | Peter `ST004`)
> Here is the full list of electronics priced from the local Slovak store Techfun.sk including VAT. Everything together costs 16 euros and 20 cents—an Arduino Nano clone at 5.45, the DFPlayer Mini MP3 board at 2.75, the capacitive sensor at 1.50, a small speaker for 60 cents, wires, a mini breadboard, and resistors. No custom PCB is needed. On the right is the wiring schematic. The moisture sensor connects directly to analog pin A0, and the status LED goes to pin D6 through a 220-ohm resistor. One key detail is the 1-kiloohm resistor between Arduino and the DFPlayer RX pin. Arduino sends 5-volt signals while DFPlayer expects 3.3 volts—without that resistor, the speaker hums and crackles. On physical fit: horizontally all parts fit inside the 76-millimeter base, while the slim 14-millimeter height assumes flat soldered wires. If you wanted to leave a breadboard and upright jumper wires inside, raising the base to 32 millimeters in our 3D script solves it.

---

## Slide 6 — Arduino Software & States (5:45 – 6:55 | Peter `ST004`)
> The Arduino code runs through six simple steps shown across the top of the slide. When plugged in, it starts up and plays a short boot clip. Then it waits two seconds and reads soil moisture. Because a single sensor reading can jump around, the code always averages the last 16 readings. With this capacitive sensor, the numbers work backwards: dry soil gives a high number around 760, while wet soil drops near 310. Once the average goes above 620, the planter knows it's dry—it plays a voice reminder from the microSD card and pulses the eye LED. To avoid annoying reminders every two seconds, it immediately starts a 60-minute cooldown. Between 450 and 620 we left a buffer zone—called hysteresis—so tiny fluctuations never cause rapid on-off toggling. As soon as you water the plant and the reading drops below 450, it plays a thank-you clip and settles down. And if the MP3 board is missing, the program keeps working safely using the LED.

---

## Slide 7 — Testing & Verification (6:55 – 8:05 | Peter `ST004`)
> Since we didn't end up buying and soldering the physical electronics this semester, we made sure to thoroughly test the software and 3D prints instead. Everything is summarized in the table on the right. First, we ran automated tests of the real Arduino code on a PC by feeding it simulated moisture readings and advancing time. All seven tests passed with zero warnings—checking moisture scaling, dry alerts above 620, stability in the middle zone at 520, the 60-minute pause, instant thank-you below 450, averaging, and running safely without the MP3 board. Second, our script verified every triangle in the STL files to guarantee zero holes, which our clean second 80-millimeter physical print confirmed in practice. Third, we built an interactive web page in index.html where anyone can rotate the 3D model, slice through the walls, and test the planter's reactions using a moisture slider.

---

## Slide 8 — Teamwork, Roles & KNIFE Guides (8:05 – 9:15 | Timotej `ST013`)
> We divided responsibilities clearly from the start so each of us owned one half of the project while syncing closely on shared dimensions. Peter owned the electronics and software side—selecting the parts and wiring, writing the Arduino code and all seven automated tests, creating the Enterprise Architect model, and building the interactive web page. I owned the 3D fabrication and project documentation—fixing the figure mesh, designing the separate plant cup and dry bay, tuning watertight 3D print settings, handling both physical 80-millimeter prints, and writing the 7Ds and SWOT docs. We collaborated via GitHub and kept checking clearances together so cables and boards fit neatly. Alongside the project, we delivered two reusable KNIFE guides for future students: Peter's guide on clean sensor and DFPlayer wiring, and my guide on watertight 3D printing for IoT enclosures.

---

## Slide 9 — Plan vs. Reality, Pricing & Lessons Learned (9:15 – 10:25 | Timotej `ST013`)
> Looking back at our original plan, we actually delivered more than expected on 3D repair scripts, automated code testing, the web preview, and two physical miniature prints. At the same time, we're transparent about what stayed deferred: we didn't physically order and solder the electronics for a 24-hour wet-soil test, so we covered that with code tests and simulation. From a business perspective, making one unit costs roughly 18 euros and 70 cents—16.20 for electronics and about 2.50 in plastic—with zero ongoing server or cloud fees. That allows selling a finished collectible around 49 euros, or a digital DIY download pack with 3D files and code for about 14 euros. Our biggest takeaway was how valuable a quick, cheap test print is—catching flaws on a small 23-gram print saved hours before printing full size. For future versions, scaling up to 160–180 percent fits regular store succulents and adding a battery makes it cordless.

---

## Slide 10 — Conclusion & Q&A (10:25 – 11:00 | Peter `ST004`)
> To sum up in four numbers: for 16 euros and 20 cents in electronics, we designed and verified a completely offline smart planter with repaired 3D models, two physical 80-millimeter prints, seven passing code tests, an Enterprise Architect model, and two KNIFE guides. All files, code, 3D models, and the web preview are publicly available on our GitHub. Thank you for listening—we're happy to answer any questions and pass around our 3D-printed figure.

---

## Quick Q&A Cheat Sheet (Plain Language)
1. **Why a capacitive sensor instead of a cheap resistive one?** Resistive sensors have bare copper that rusts fast in wet soil; capacitive ones are sealed in a coating and last long-term.
2. **Why Arduino Nano instead of ESP32 with Wi-Fi?** We wanted a simple offline plug-and-play device with no apps or Wi-Fi setup—just plug in USB and it works.
3. **Do the electronics fit in the bottom cavity?** Horizontally inside `76 mm` yes, though the slim `14 mm` height requires flat soldered wires. For a breadboard and upright jumpers, raising the base to `32 mm` solves it.
4. **Can a real plant fit in the cup?** At 1:1 scale (`Ø 24 × 18 mm`), moss or a tiny succulent cutting fits; scaling 160–180% in the slicer fits a normal store succulent.
5. **Why the 1 kΩ resistor and 450–620 buffer?** The resistor protects the 3.3 V MP3 input from Arduino's 5 V output so the speaker doesn't crackle. The 450–620 zone prevents the alert from flickering on small sensor changes.
6. **How do you know the 3D model has no holes?** Our `trimesh` script checked every triangle—every edge is shared by exactly two triangles, meaning it's fully closed (watertight) and slices cleanly.
