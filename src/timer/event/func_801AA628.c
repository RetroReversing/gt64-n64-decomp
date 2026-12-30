#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct S1 { u8 pad0[0xC]; struct S1 *unkC; u8 pad10[0x30]; f64 unk40; f64 unk48; u8 pad50[0xF0]; f64 unk140; } S1;
typedef struct S0 { void (*unk0)(void); u8 pad4[8]; S1 *unkC; u8 pad10[0x30]; f64 unk40; f64 unk48; f64 unk50; u8 pad58[0xCC]; f32 unk124; u8 pad128[4]; u16 unk12C; } S0;
extern S0 *gEventTimer;
extern S1 *eventTimerTarget;
void tickEventTimerTargetSync(void);

/* Starts target sync: points eventTimerTarget at the timer's lap target, stores the lap offset (wrapped by 288 when negative), and switches the state to tickEventTimerTargetSync. */ void func_801AA628(void) {
    eventTimerTarget = gEventTimer->unkC;
    gEventTimer->unk50 = eventTimerTarget->unk48;
    gEventTimer->unk124 = gEventTimer->unk40 - eventTimerTarget->unk40;
    if (gEventTimer->unk124 < 0.0f) {
        gEventTimer->unk124 += 288.0;
    }
    eventTimerTarget = eventTimerTarget->unkC;
    gEventTimer->unk124 += eventTimerTarget->unk140;
    gEventTimer->unk12C = 0xFFFF;
    gEventTimer->unk0 = tickEventTimerTargetSync;
}

