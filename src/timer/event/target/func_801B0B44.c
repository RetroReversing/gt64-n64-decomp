#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct S1 { u8 pad0[0xC]; struct S1 *unkC; u8 pad10[0x12]; u16 unk22; u8 pad24[0x1C]; f64 unk40; u8 pad48[0x2C]; s16 unk74; u8 pad76[0xD6]; s16 unk14C; u8 pad14E[3]; u8 unk151; u8 pad152[0xE]; s16 unk160; } S1;
typedef struct S0 { void (*unk0)(void); u8 pad4[8]; S1 *unkC; s32 unk10; u8 pad14[8]; s32 unk1C; u8 pad20[2]; u16 unk22; u8 pad24[0x1C]; f64 unk40; f64 unk48; f64 unk50; u8 pad58[0xC]; f32 unk64; f32 unk68; u8 pad6C[8]; s16 unk74; u16 unk76; u8 pad78[8]; u8 unk80; u8 pad81[2]; u8 unk83; u8 pad84[0x84]; void *unk108; u8 pad10C[0xC]; u8 unk118; u8 pad119[7]; u16 unk120; u16 unk122; f32 unk124; u16 *unk128; u8 pad12C[0x2C]; s16 unk158; s16 unk15A; u8 pad15C[4]; s16 unk160; u16 unk162; } S0;
extern S0 *gEventTimer;
extern S1 *eventTimerTarget;
void loadEventTimerLabel(void *);
void eventTimerUpdateSprite(s32);
void insertEventTimerDrawEntry(void);
void eventTimerAdd(void (*)(void), s32, s32);
extern u8 gEventTimerDescTable[];
void eventTimerSetupPhase(void);
void updateEventTimerCamera(void);

/* Copies the target's fields into the event timer, clears its position and speed, points it at the descriptor table, queues the setup phase after the current sort key, and hands off to updateEventTimerCamera. */ void func_801B0B44(void) {
    eventTimerTarget = gEventTimer->unkC;
    gEventTimer->unk40 = 0.0;
    gEventTimer->unk48 = 0.0;
    gEventTimer->unk50 = 0.0;
    gEventTimer->unk64 = 0.0f;
    gEventTimer->unk22 = eventTimerTarget->unk22;
    gEventTimer->unk74 = eventTimerTarget->unk74;
    gEventTimer->unk108 = gEventTimerDescTable;
    eventTimerAdd(eventTimerSetupPhase, gEventTimer->unk10 + 1, 1);
    gEventTimer->unk0 = updateEventTimerCamera;
}

