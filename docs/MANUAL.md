# OFFWORLD – Manual

**A firmware for the M-VAVE FM-1 by swtdr34mz.**
A drone synth in the spirit of the great 80s science-fiction film scores: colossal brass, endless reverb, rain on
neon. On the screen runs a film: a city at night that reacts to your playing.

> Unofficial: not made, supported or checked by M-VAVE. Installing it replaces the FM-1's firmware and may void the
> warranty. At your own risk.

![OFFWORLD](img/page-main.png) ![The scenes](img/scenes.png)

---

## 1. Quick start

1. Play a chord and hold it. It swells like a horn section.
2. Turn **K1–K4**: SWELL, DRIFT, SPACE, RAIN. Turned slowly, each knob rests on good places (sweetspots), whose
   names light up.
3. Press **PLAY** (DRONE): the notes stay, a deep root sounds below. Both hands free for the knobs.
4. Turn **PRESET**: OFFWORLD BRASS, NEON TOWER, PYRAMID HALL, LAST SUNRISE, SKYLINE, DEEP SECTOR, ACID SKY.
5. Tap **HOME** twice: the screen shows every control and what it does.

## 2. The sound

Each voice has two slightly detuned oscillators (saw or pulse), a sub an octave down and a 24 dB filter with its own
envelope that opens slowly like a horn section. Behind them: an ensemble chorus, a dark ping-pong delay and a reverb
that rings up to 30 seconds, or forever (FREEZE). Synthesized rain and distant thunder. Everything is generated in
the firmware, no samples.

Harder is brighter. 8 voices at once. A limiter at the output turns loud passages down without distorting.

## 3. The four macros (main page)

| Knob | Macro | Moves | Sweetspots |
| --- | --- | --- | --- |
| K1 | **SWELL** | the attacks (level, filter), how far the filter falls back, the release | STAB, BRASS, SWELL, TIDE, ETERNAL |
| K2 | **DRIFT** | detune, slow pitch drift, chorus, stereo width; at the end tape wow and grit | CLEAN, CS, ENSEMBLE, WIDE, BROKEN |
| K3 | **SPACE** | the reverb's size and length, its mix and darkness, the delay | ROOM, HALL, CATHEDRAL, CANYON, FREEZE |
| K4 | **RAIN** | rain: hiss, drops, the city's rumble; from STORM distant thunder | DRY, DRIZZLE, RAIN, STORM, FLOOD |

Each preset keeps its own knobs. Hold **HOME** for a second to reset the preset.

## 4. All controls

| Control | Function |
| --- | --- |
| Keys | The synth, with velocity and pressure |
| OCT− / OCT+ | Octave, −2 to +1 |
| PRESET | Preset |
| SELECT | TONE: darker / brighter |
| ALGORITHM | VIBRATO: comes in slowly after the attack |
| PLAY | **DRONE**: notes stay; a key with no key down starts a new chord; a deep root below |
| SEQ | **LOW HOLD**: the low split's notes stay; a new low note replaces them |
| ARP | **EPIC**: one finger plays root, fifth and octave |
| REC (tap) | **MEMORY**: the last 3 seconds frozen into a floating cloud; again: it fades. On the LOOP page: it records |
| REC (hold 1 s) | Every note let go |
| SAVE | What sounds now kept as a cue |
| SEL | **SPLIT** page (again: back); hold SEL + a key: the split there |
| GLO | **PRESSURE** page |
| EDIT | **GLIDE** page |
| FX | **WORLD** page |
| ENV | **CUES** page |
| LFO | **LOOP** page: four tracks of notes going round, each with its own sound |
| HOME | Main page; hold 1 s: reset the preset; twice: every control on the screen |
| MIDI in | Notes and polyphonic pressure, any channel (USB or TRS) |

## 5. SPLIT and the melody that follows (SEL)

| Knob | Function |
| --- | --- |
| SPLIT | OFF, or the keys left of the split 1 to 3 octaves down |
| POINT | The right hand's first key (or hold SEL and press a key) |
| SCALE | MINOR, DORIAN, PHRYGIAN, HARM MINOR, MAJOR, LYDIAN, PENTATONIC, ARABIC |
| FOLLOW | OFF; **SNAP**: every key moves to the scale note at or below it; **WHITE**: the scale on the white keys |

The lowest sounding note of the low split is the root; the right hand plays in its scale. The keys show it: scale
notes half lit, the root bright, the low split glowing. FOLLOW turns the split on. EPIC stays in the scale.

## 6. PRESSURE (GLO)

Pressing a held key harder: **FILTER** opens the filter, **SWELL** louder, **POWER** louder, brighter, the chorus wide
open, some grit, **VIBRATO** vibrato. **AMOUNT** says how much. TONE and VIBRATO are here too.

## 7. GLIDE (EDIT)

LOW GLIDE / LOW MODE for the low split, GLIDE / MODE for the right hand (the whole keyboard with the split off). Time
from off to 3 s. **POLY**: every note its own voice, gliding from the last note of its side. **MONO**: one voice a
side; a new key slides it there without a new attack. **LEGATO**: as MONO, gliding only when notes overlap.

## 8. WORLD (FX)

| Knob | Function |
| --- | --- |
| CITY | The city's level: each scene has its sound, and what happens on screen is heard (a car flying past from its side, a flame roaring, a siren far off, a bowl at the counter) |
| STORY | A night in 24 minutes, 19:00 to 07:00, with a clock: dusk, night, rain, the storm at one, dawn. RAIN is how wild the night gets at most |
| LOGS | Now and then the terminal types a short line after the place |
| TIME | Sets the night's clock |

## 9. CUES (ENV)

Play a chord and press **SAVE**: it is kept as a cue (up to 8). **CUE** plays one; each note slides over **FADE** to
the next (lowest to lowest). **AUTO** moves on every **HOLD** seconds. Hold SAVE for a second on this page to clear
every cue.

## 9b. LOOP (LFO)

Four tracks of notes going round, each with its own sound. Play something, leave it going as a base, pick another
track with another preset and play over it.

| Knob | Function |
| --- | --- |
| TRACK | The track in the hands, 1 to 4: the keys play it, PRESET and the knobs change its sound |
| PLAYS | ON, or MUTE: the track is silent |
| LEVEL | The track's level |
| LOOP | RUN or STOP (as PLAY on this page) |

On this page the buttons are the loop's:

| Button | Function |
| --- | --- |
| REC (tap) | Records. The first time: REC, play (the first note starts the loop), REC again: that was the loop's length, and it goes round. After that: REC records onto the track picked as the loop goes round; REC again ends it |
| REC (hold 1 s) | The track picked emptied |
| PLAY | The loop stops, and starts again from its beginning |
| SAVE (hold 1 s) | Every track emptied; the next recording sets a new length |

1. Pick a preset and set the knobs. Press **LFO**, then **REC**, play, **REC**: track 1 goes round.
2. Turn **TRACK** to 2. Turn **PRESET** to another sound (HOME for its four knobs, LFO to come back). Track 1 plays on
   with its own.
3. **REC**, play over it, **REC**.

- **A note still held when the recording ends stays for good**: a drone under the rest. So does a note held for a
  whole turn of the loop. With DRONE or LOW HOLD: what they held leaves the keys then; the loop has it.
- **With something sounding, REC takes it in from that moment.** A chord held by DRONE, LFO, REC, REC: it is in the
  loop, and the keys are free.
- **A track keeps its sound**: its preset, its four knobs, TONE and VIBRATO, and with them how much of it goes into
  the chorus, the echo and the reverb. Another track picked, or another preset there, does not change it. Picked
  again, it brings its knobs back. A track not used yet starts with the sound in the hands.
- **There is one reverb**: every track sends its own share into it, but its size and how long it rings are those of
  the first track that has notes, so that nothing done to another track changes it. On the other tracks SPACE sets
  how much of the track goes into that room (and into the echo). With no notes on any track the room is the one in
  the hands', as without the loop. The rain is the rainiest track's.
- **DRONE and the tracks**: what DRONE (or LOW HOLD) holds belongs to the track it was played on. Pick another track
  and it stays with the one you leave, with that track's sound, for good: no REC needed, and no loop. The keys are
  free for the new track. So: DRONE on, a chord, TRACK to 2, another preset, another chord, TRACK to 3 ... To take
  one away: its track, REC held for a second.
- When all eight voices sound, a new note takes a voice of its own track first, so playing one track does not cut
  another's notes short.
- The page's name is said with the build of the loop ("LOOP V3").
- **To do a track again**: REC records on top of what is there. Hold REC for a second to empty the track, then
  record it anew.
- The eight voices are shared by every track and the keys: a ninth note takes the place of the oldest.
- Notes are kept as played: no tempo, no grid. Glides and pressure are not recorded. 96 notes a track.
- **The loop is not saved**: it is gone when the FM-1 is switched off.
- The screen shows the four tracks going round: the notes of each along the loop, a note that stays for good as a
  line across, the track picked brighter, the loop's place a line (red while it records). "T2" beside the page's
  name is the track in the hands.
- MIDI CC 44-47 are this page's four knobs.

## 10. The film

Eight scenes of a city at night: skyline, noodle row, night flight, hologram koi, refinery, TV wall, neon alley,
rooftop with searchlights, panning in layers, cut at random with a tape glitch. Windows, signs and screens light with
your notes.

## 11. Saving

Settings, presets and cues save themselves. Because the FM-1 stops its sound for a moment while it writes to its
flash, OFFWORLD waits for a quiet moment (no note, no cue, no MEMORY). Switching off during a long drone loses the
last change.

## 12. Notes, keyboard and battery on the screen

- **The notes' sign:** bottom left of the film: the notes that sound ("A C E"), the chord ("Am"), the exact notes small.
- **The keyboard:** the FM-1's 27 keys at the bottom. What sounds is lit cyan, the low split amber. With FOLLOW, points mark the scale (amber) and the root (magenta); a key that plays another note than its own has that note written on it.
- **The power cell:** top right, three segments. Nearly empty it turns red and flickers, the city's power fails (lights go out, the picture dims) and the terminal says "GRID FAILING". Charging, it fills green. On USB without a cell: a spark.
- CPU, XR and the battery's percent are on the controls page (HOME twice).

---

OFFWORLD by swtdr34mz · MPL-2.0 · Built on fm1-base (Charles Vestal) and felucca-bsp (Leo Kuroshita, Hügelton
Instruments). Source: https://github.com/swtdr34mz-afk/OFFWORLD

## MIDI CC

Every knob from MIDI CC (any channel), the same scheme in every swtdr34mz FM-1 firmware: each page's K1-K4, the
pages in their order, from CC 20 up; 0..127 spread over the knob's range.

| page | K1 | K2 | K3 | K4 |
|---|---|---|---|---|
| MAIN | 20 | 21 | 22 | 23 |
| SPLIT | 24 | 25 | 26 | 27 |
| PRESSURE | 28 | 29 | 30 | 31 |
| GLIDE | 32 | 33 | 34 | 35 |
| WORLD | 36 | 37 | 38 | 39 |
| CUES | 40 | 41 | 42 | 43 |
| LOOP | 44 | 45 | 46 | 47 |

**PROGRAM CHANGE** 0..n picks the preset (1 = the second, and so on).
