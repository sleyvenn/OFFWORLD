/* SPDX-License-Identifier: MPL-2.0
 * Copyright (C) 2026 swtdr34mz (OFFWORLD) */
/* OFFWORLD's sound engine: one instrument, an 80s brass synth for drones.
 *
 *   voice     two saws (or saw and pulse) a little apart, a sine sub an octave down, a 24 dB low-pass with its own
 *             brass envelope (it opens slowly, like a horn section swelling), an amp envelope, a delayed vibrato,
 *             and a slow random drift of its pitch (an old analogue's)
 *   effects   an ensemble chorus (the 80s width), a dark ping-pong delay, a reverb of eight lines (up to 30 s, FREEZE)
 *   rain      hiss, drops, the city's rumble, and thunder far off (at STORM and FLOOD)
 *
 * Every preset is a TIMBRE (the oscillators, the filter) plus four MACROS, one per knob, 0..127. A macro moves several
 * parameters at once, each along its own curve, and has SWEETSPOT ZONES: positions where everything it moves lands
 * on a value that sounds right together (their names are shown). The app makes a knob rest on a zone for a few
 * detents; the engine turns the four values into the sound.
 *
 * The main loop talks to the engine through eng_* calls (notes go through a small queue); eng_render runs in the
 * audio interrupt. */
#pragma once
#include <stdint.h>

#define ENG_SR 44100.0f
#define ENG_NV 8                         /* voices: notes at once */
#define ENG_NP 4                         /* parts: a sound each (the loop's tracks), sharing the voices and the room */

/* a macro: its name and its sweetspot zones (centre 0..127, name), left to right */
#define MACRO_ZONES 5
typedef struct {
    const char *name;
    uint8_t nzones;
    uint8_t centre[MACRO_ZONES];
    const char *zone[MACRO_ZONES];
} macro_t;
extern const macro_t MACROS[4];          /* K1 SWELL, K2 DRIFT, K3 SPACE, K4 RAIN */

/* a preset: its name, its timbre, and the macros it starts at */
typedef struct {
    const char *name;
    float o2_semi;                       /* the second oscillator, semitones from the first (0, 7, 12, -12 ...) */
    uint8_t o2_pulse;                    /* 1: the second is a pulse (hollow, reedy) */
    float pw;                            /* its width 0.5 .. 0.9 */
    float o2_lvl, sub;                   /* the second's level, the sub's */
    float cut_hz;                        /* the filter closed */
    float env_oct;                       /* how far the brass envelope opens it, in octaves */
    float res;                           /* resonance 0 .. 0.9 */
    float bright;                        /* velocity's share in the opening, 0 .. 1 */
    uint8_t m[4];                        /* the macros it starts at */
} preset_t;
#define NPRESETS 7
extern const preset_t PRESETS[NPRESETS];

void eng_init(void);
/* the part in the hands: eng_sound sets its sound, and the notes started after it play with it. A part keeps its
 * sound when another is picked: its timbre, its envelopes, and how much of it goes into the ensemble, the delay and
 * the reverb. There is one reverb for every part: its size and its length are one part's (eng_room: the first track
 * that has notes, so that nothing done to another track changes it; none: the part in the hands). The rain is that
 * of the rainiest part in use (eng_parts_used; the part in the hands counts) */
void eng_part(int part);
void eng_parts_used(uint32_t mask);      /* the parts that play besides the one in the hands: a bit each */
void eng_room(int part);                 /* the part whose SPACE is the room's (-1: the one in the hands) */
void eng_part_level(int part, float lvl);   /* a part's level, 0..1 */
/* what pressing a key harder does */
enum { PRESS_OFF, PRESS_FILTER, PRESS_SWELL, PRESS_POWER, PRESS_VIBRATO, NPRESS };
/* the sound: the preset's timbre, the four macros, TONE -1..1 (the filter darker / brighter), VIBRATO 0..1,
 * PRESSURE (PRESS_*) and its amount 0..1 */
void eng_sound(int preset, const uint8_t m[4], float tone, float vib, int press, float pamt);
/* a note: id names it (the same id again strikes it again), pitch in MIDI semitones, velocity 0..1 */
void eng_note_on(int id, float pitch, float vel);
/* a note of a part that is not in the hands (the loop plays it) */
void eng_note_on_part(int part, int id, float pitch, float vel);
/* GLIDE: a new note that slides from pitch from to pitch in about glide_s seconds */
void eng_note_glide(int id, float pitch, float vel, float from, float glide_s);
/* legato: the voice of old_id becomes id and slides to pitch (retrig: its envelopes start again); none: a new note */
void eng_note_move(int old_id, int id, float pitch, float vel, float glide_s, int retrig);
void eng_note_off(int id);
void eng_notes_off(int id_lo, int id_hi);   /* every note whose id is in id_lo..id_hi let go (a track of the loop) */
/* the world: the scene on the screen (its sound: WORLD_*), its level 0..1; things happening in it (SFX_*: a, b below) */
enum { NWORLD = 8 };
enum { SFX_FLYBY, SFX_ZAP, SFX_FLAME, SFX_SIREN, SFX_CLINK };   /* FLYBY: a = direction -1 / 1, b = seconds; SIREN: a = pan */
void eng_world(int scene, float level);
void eng_sfx(int type, float a, float b);
void eng_click(int accent);               /* the metronome: a short tick, dry (accent: a bar's first beat) */
/* the main loop is in the middle of writing an event (the 1 kHz tick, which writes some too, waits for its next turn) */
int eng_busy(void);
void eng_memory(int on);                 /* MEMORY: 1 the last 3 s frozen into a cloud; 0 it fades (and records again) */
void eng_press(int id, float p);        /* a key's pressure 0..1 */
void eng_all_off(void);                  /* every note let go (they ring out) */
void eng_panic(void);                    /* silence now */
void eng_shed(void);                     /* the render ran late: a voice let go quickly (audio interrupt) */
void eng_render(int32_t *lr, uint32_t n, float gain);

/* for the screen and the tests */
/* a write to the flash stops the sound for a moment: the app fades the output out first (and back in after) */
void eng_duck(int on);
int eng_ducked(void);
int eng_voices(void);                    /* voices sounding */
float eng_level(void);                   /* the output, 0..1, smoothed */
float eng_limit(void);                   /* the limiter's deepest cut since the last call (1: none) */
uint32_t eng_thunder(void);              /* thunders since the start (the screen flashes) */
uint32_t eng_notes(void);                /* notes started since the start */
