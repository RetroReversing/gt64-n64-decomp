#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct S2 { u8 pad0[0x154]; s16 unk154; } S2;
typedef struct S { void (*unk0)(void); u8 pad4[0x8]; S2 *unkC; u8 pad10[0xC]; s32 unk1C; u16 unk20; u8 pad22[0x1E]; f64 unk40; u8 pad48[0x20]; f32 unk68; } S;
extern S *gEventTimer;
extern S2 *eventTimerTarget;
extern f64 D_801C9D40;
void startEventTimerCountdownSlide(void);
void eventTimerUpdateSprite(s32);
void insertEventTimerDrawEntry(void);

/* Counts the event timer down by 16; when it runs out, clears the target's flag and hands the timer over to the next update step. */ void func_801ACDA0(void) {
    gEventTimer->unk1C -= 16.0;
    if (gEventTimer->unk1C <= 0) {
        gEventTimer->unk40 = D_801C9D40;
        gEventTimer->unk68 = 0.0f;
        eventTimerTarget = gEventTimer->unkC;
        eventTimerTarget->unk154 = 0;
        gEventTimer->unk0 = startEventTimerCountdownSlide;
    }
    eventTimerUpdateSprite(1);
    insertEventTimerDrawEntry();
}

