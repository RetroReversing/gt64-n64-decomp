#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct { u8 pad[0x140]; f64 unk140; } S1;
typedef struct S0 { void (*unk0)(void); u8 pad4[8]; S1 *unkC; u8 pad10[0x30]; f64 unk40; u8 pad48[0xDC]; f32 unk124; } S0;
extern S0 *gEventTimer;
extern S1 *eventTimerTarget;
void setEventTimerTargetOffset(void);

/* Points eventTimerTarget at the timer's target block and sets the timer's offset from it, then switches to setEventTimerTargetOffset. */ void func_801ACFCC(void) {
    eventTimerTarget = gEventTimer->unkC;
    gEventTimer->unk124 = eventTimerTarget->unk140 + gEventTimer->unk40;
    gEventTimer->unk0 = setEventTimerTargetOffset;
}

