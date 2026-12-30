#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct { void (*unk0)(void); u8 pad4[0xC]; s32 unk10; u8 pad14[0x34]; f64 unk48; u8 pad50[0x26]; u16 unk76; u8 pad78[0xA0]; u8 unk118; u8 pad119[7]; u16 unk120; u16 unk122; } S0;
typedef struct { u16 v[8]; } RankPoints;
extern S0 *gEventTimer;
extern RankPoints D_801C17B0;
extern u16 gEventSlotIds[];
extern s16 carRanks[];
extern u16 gRankScores[];
extern u16 D_801C17A0[];
extern u16 D_801C07D0[];
extern u8 D_801C178C[];
void eventTimerAdd(void (*)(void), s32, s32);
void loadEventTimerLabel(void *);
void eventTimerEnterDrawState(void);
void setupEventTimerTarget(void);
void setupEventTimerTargetDisplay(void);

/* Sets up one car's event timer slot: stores its countdown and rank, adds its score, schedules
 * three timed callbacks, then loads the slot's display values. */
void func_801BA9FC(s32 car) {
    RankPoints points = D_801C17B0;

    gEventTimer->unk120 = gEventSlotIds[car] - 1;
    gEventTimer->unk122 = carRanks[car];
    gRankScores[car] += points.v[gEventTimer->unk122];
    eventTimerAdd(eventTimerEnterDrawState, gEventTimer->unk10 + 1, 1);
    eventTimerAdd(setupEventTimerTarget, gEventTimer->unk10 + 2, 1);
    eventTimerAdd(setupEventTimerTargetDisplay, gEventTimer->unk10 + 3, 1);
    loadEventTimerLabel(D_801C178C);
    gEventTimer->unk48 = D_801C17A0[gEventTimer->unk122];
    gEventTimer->unk76 = D_801C07D0[gEventTimer->unk120];
    gEventTimer->unk118 |= 0x80;
}

