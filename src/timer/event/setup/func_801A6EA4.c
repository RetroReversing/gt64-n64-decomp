#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct S1 { u8 pad0[0x40]; f64 unk40; u8 pad48[0x2C]; s16 unk74; u8 pad76[0xEA]; s16 unk160; } S1;
typedef struct S0 { void (*unk0)(void); u8 pad4[8]; S1 *unkC; u8 pad10[0xC]; s32 unk1C; u8 pad20[0x20]; f64 unk40; f64 unk48; u8 pad50[0x26]; u16 unk76; u8 pad78[8]; u16 unk80; u8 pad82[0x96]; u8 unk118; u8 pad119[7]; s16 unk120; s16 unk122; f32 unk124; } S0;
extern S0 *gEventTimer;
extern S1 *eventTimerTarget;
void loadEventTimerLabel(void *);
void eventTimerUpdateSprite(s32);
void insertEventTimerDrawEntry(void);
extern u8 D_801C9B1C[];
extern u8 D_801C05CC[];
void func_80048D54(void *, void *);
void beginEventTimerTargetDim(void);

/* Formats the event timer's label text, resets its slot and display counters, loads the label, sets the title width, flags it, and hands the timer over to beginEventTimerTargetDim. */ void func_801A6EA4(void) {
    func_80048D54((u8 *)gEventTimer + 0x26, D_801C9B1C);
    gEventTimer->unk120 = 0;
    gEventTimer->unk122 = 1;
    loadEventTimerLabel(D_801C05CC);
    gEventTimer->unk76 = 0x12B;
    gEventTimer->unk118 |= 0x80;
    gEventTimer->unk0 = beginEventTimerTargetDim;
}

