#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct S1 { u8 pad0[0xC]; struct S1 *unkC; u8 pad10[0x12]; u16 unk22; u8 pad24[0x1C]; f64 unk40; u8 pad48[0x2C]; s16 unk74; u8 pad76[0xCA]; f64 unk140; } S1;
typedef struct S0 { void (*unk0)(void); u8 pad4[8]; S1 *unkC; s32 unk10; u8 pad14[8]; s32 unk1C; u8 pad20[2]; u16 unk22; u8 unk26[0x1A]; f64 unk40; f64 unk48; f64 unk50; f32 unk58; f32 unk5C; f32 unk60; f32 unk64; f32 unk68; u8 pad6C[8]; s16 unk74; u16 unk76; u8 pad78[8]; u8 unk80; u8 pad81[2]; u8 unk83; u8 pad84[0x84]; void *unk108; u8 pad10C[0xC]; u8 unk118; u8 pad119[7]; s16 unk120; s16 unk122; f32 unk124; u16 *unk128; u16 unk12C; u8 pad12E[0x12]; f64 unk140; f64 unk148; u8 pad150; u8 unk151; s16 unk152; s16 unk154; s16 unk156; s16 unk158; s16 unk15A; s16 unk15C; s16 unk15E; s16 unk160; u8 pad162[2]; s32 unk164; } S0;
extern S0 *gEventTimer;
extern S1 *eventTimerTarget;
void eventTimerUpdateSprite(s32);
void insertEventTimerDrawEntry(void);
void eventTimerAdd(void (*)(void), s32, s32);
void setEventTimerCallback(void (*)(void), void (*)(void));
void startEventTimerEntryWait(void);
void func_801AC7D8(void);
void beginEventTimerSlideVariant(void);
void eventTimerStartEntrySlide(void);
void eventTimerSetupPhase(void);
void addEventTimerRange(s32, s32);
extern u8 D_801C0CB8[];
void loadEventTimerLabel(void *);
void runEventTimerCountdown(void);

/* Loads the target's slide direction, then moves the timer 288 units left (-1) or right (+1) with a 16-unit step and hands over to runEventTimerCountdown. */ void func_801AC7D8(void) {
    s32 c;

    eventTimerTarget = gEventTimer->unkC;
    loadEventTimerLabel(D_801C0CB8);
    gEventTimer->unk76 = *(u16 *)((u8 *)eventTimerTarget + 0x152);
    gEventTimer->unk118 |= 0x80;
    c = *((u8 *)eventTimerTarget + 0x151);
    if (c == 1) {
        gEventTimer->unk40 -= 288.0;
        gEventTimer->unk68 = 16.0f;
        gEventTimer->unk1C = 0x120;
    } else if ((s8)c == -1) {
        gEventTimer->unk40 += 288.0;
        gEventTimer->unk68 = -16.0f;
        gEventTimer->unk1C = 0x120;
    }
    gEventTimer->unk0 = runEventTimerCountdown;
}

