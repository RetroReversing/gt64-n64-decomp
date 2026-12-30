#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct S1 { u8 pad0[0xC]; struct S1 *unkC; u8 pad10[0x30]; f64 unk40; f64 unk48; u8 pad50[0xF0]; f64 unk140; } S1;
typedef struct S0 { void (*unk0)(void); u8 pad4[8]; S1 *unkC; u8 pad10[0x30]; f64 unk40; f64 unk48; f64 unk50; u8 pad58[0x1E]; u16 unk76; u8 pad78[0xA0]; u8 unk118; u8 pad119[7]; u16 unk120; u16 unk122; f32 unk124; } S0;
extern S0 *gEventTimer;
extern S1 *eventTimerTarget;
void loadEventTimerLabel(void *);
void updateEventTimerVisibility(void);
extern u8 D_801C0C0C[];

/* Starts the event sprite's phase: loads its label, offsets its angle by the target's, copies the target's height, and switches the timer's update to updateEventTimerVisibility. */ void func_801AAA74(void) {
    eventTimerTarget = gEventTimer->unkC;
    loadEventTimerLabel(D_801C0C0C);
    gEventTimer->unk40 -= eventTimerTarget->unk40;
    if (gEventTimer->unk40 < 0.0) {
        gEventTimer->unk40 += 288.0;
    }
    gEventTimer->unk50 = eventTimerTarget->unk48;
    eventTimerTarget = gEventTimer->unkC->unkC;
    gEventTimer->unk124 = eventTimerTarget->unk140 + gEventTimer->unk40;
    gEventTimer->unk120 = 0;
    gEventTimer->unk76 = 0x174;
    gEventTimer->unk118 |= 0x80;
    gEventTimer->unk0 = updateEventTimerVisibility;
}

