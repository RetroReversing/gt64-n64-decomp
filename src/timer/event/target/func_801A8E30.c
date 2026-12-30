#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct { u8 pad[0x140]; f64 unk140; } S1;
typedef struct S0 { void (*unk0)(void); u8 pad4[8]; S1 *unkC; u8 pad10[0x30]; f64 unk40; u8 pad48[0xDC]; f32 unk124; } S0;
extern S0 *gEventTimer;
extern S1 *eventTimerTarget;
void updateEventTimerTargetOffset(void);

/* Takes the target from gEventTimer, sets its offset from the target's position, and sets the next state to updateEventTimerTargetOffset. */ /* Copies the target's Y offset into the event timer and sets the next state to updateEventTimerTargetOffset. */ void func_801A8E30(void) {
    eventTimerTarget = gEventTimer->unkC;
    gEventTimer->unk124 = eventTimerTarget->unk140 + gEventTimer->unk40;
    gEventTimer->unk0 = updateEventTimerTargetOffset;
}

