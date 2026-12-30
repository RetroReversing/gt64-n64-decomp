#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct S1 { u8 pad0[0xC]; struct S1 *unkC; u8 pad10[0x12]; u16 unk22; u8 pad24[0x1C]; f64 unk40; f64 unk48; u8 pad50[0x24]; s16 unk74; u8 pad76[0xCA]; f64 unk140; } S1;
typedef struct S0 { void (*unk0)(void); u8 pad4[8]; S1 *unkC; s32 unk10; u8 pad14[0xE]; u16 unk22; u8 unk26[0x1A]; f64 unk40; f64 unk48; f64 unk50; f32 unk58; f32 unk5C; f32 unk60; f32 unk64; u8 pad68[0xC]; s16 unk74; u16 unk76; u8 pad78[8]; u8 unk80; u8 pad81[2]; u8 unk83; u8 pad84[0x84]; void *unk108; u8 pad10C[0xC]; u8 unk118; u8 pad119[7]; s16 unk120; s16 unk122; f32 unk124; u16 *unk128; u16 unk12C; u8 pad12E[0x12]; f64 unk140; f64 unk148; u8 pad150; u8 unk151; s16 unk152; u8 pad154[2]; s16 unk156; u8 pad158[4]; s16 unk15C; s16 unk15E; s16 unk160; u8 pad162[2]; s32 unk164; } S0;
extern S0 *gEventTimer;
extern S1 *eventTimerTarget;
void eventTimerUpdateSprite(s32);
void insertEventTimerDrawEntry(void);
void eventTimerAdd(void (*)(void), s32, s32);
void setEventTimerCallback(void (*)(void), void (*)(void));
void startEventTimerEntryWait(void);
void beginEventTimerSlide(void);
void beginEventTimerSlideVariant(void);
void eventTimerStartEntrySlide(void);
void eventTimerSetupPhase(void);
void addEventTimerRange(s32, s32);
typedef struct { s32 a[3]; } T;
extern T gEventTextIdByLanguage;
extern u16 gTextLanguage;
void func_80048D54(void *, s32, ...);
void drawEventTimerText(void);

/* Sets up the event timer's start state for the current target: copies the target's position and phase, sets the start text for the current language, then moves to the state that follows. */
void func_801B7918(void) {
    T langTable = gEventTextIdByLanguage;

    eventTimerTarget = gEventTimer->unkC;
    gEventTimer->unk22 = eventTimerTarget->unk22 - 1;
    gEventTimer->unk120 = 2;
    gEventTimer->unk40 = eventTimerTarget->unk40;
    gEventTimer->unk48 = eventTimerTarget->unk48 + 64.0;
    func_80048D54((u8 *)gEventTimer + 0x130, langTable.a[gTextLanguage]);
    gEventTimer->unk0 = drawEventTimerText;
}
