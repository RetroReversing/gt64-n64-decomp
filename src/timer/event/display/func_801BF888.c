#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct S1 { u8 pad0[0x40]; f64 unk40; u8 pad48[0x2C]; s16 unk74; u8 pad76[0xEA]; s16 unk160; } S1;
typedef struct S0 { void (*unk0)(void); u8 pad4[8]; S1 *unkC; u8 pad10[0xC]; s32 unk1C; u8 pad20[0x20]; f64 unk40; f64 unk48; u8 pad50[0x26]; u16 unk76; u8 pad78[8]; u16 unk80; u8 pad82[0x96]; u8 unk118; u8 pad119[7]; s16 unk120; s16 unk122; f32 unk124; } S0;
extern S0 *gEventTimer;
extern S1 *eventTimerTarget;
void loadEventTimerLabel(void *);
void eventTimerUpdateSprite(s32);
void insertEventTimerDrawEntry(void);
void tickEventTimerPrompt(void);

/* Starts the prompt state: sets the sprite's x to 112 and its frame to 0xF9, loads the sprite, runs one tickEventTimerPrompt step, then hands over to that tick for the following frames. */ void func_801BF888(void) {
    gEventTimer->unk48 = 112.0;
    gEventTimer->unk76 = 0xF9;
    gEventTimer->unk118 |= 0x80;
    tickEventTimerPrompt();
    gEventTimer->unk0 = tickEventTimerPrompt;
}

