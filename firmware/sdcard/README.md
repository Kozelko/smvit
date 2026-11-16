# DFPlayer Mini MicroSD Audio Assets

DFPlayer Mini vyžaduje **FAT32** microSD kartu a súbory v priečinku `/mp3/` s 4-miestnym prefixom:

- `/mp3/0001.mp3` — upozornenie na suchú pôdu (`TRACK_THIRSTY`)
- `/mp3/0002.mp3` — poďakovanie po poliatí (`TRACK_WATERED`)
- `/mp3/0003.mp3` — úvodná hláška po štarte (`TRACK_BOOT`)

V priečinku `wav/` sú pripravené základné syntetické zvukové návestia (`0001_thirsty.wav`, `0002_watered.wav`, `0003_boot.wav`). Ak chceš použiť vlastné anime hlasové hlášky alebo previesť `.wav` do `.mp3` pre DFPlayer:

```bash
mkdir -p mp3
ffmpeg -i wav/0001_thirsty.wav -ar 24000 -ac 1 -b:a 64k mp3/0001.mp3
ffmpeg -i wav/0002_watered.wav -ar 24000 -ac 1 -b:a 64k mp3/0002.mp3
ffmpeg -i wav/0003_boot.wav    -ar 24000 -ac 1 -b:a 64k mp3/0003.mp3
```
