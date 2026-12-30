#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct { u8 pad[0x140]; f64 unk140; } S1;
typedef struct S0 { void (*unk0)(void); u8 pad4[8]; S1 *unkC; u8 pad10[0x30]; f64 unk40; u8 pad48[0xDC]; f32 unk124; } S0;
extern S0 *gEventTimer;
extern S1 *eventTimerTarget;
void updateEventTimerTargetDim(void);

/* Starts dimming the event timer target: caches the target, sets its dim value from the target's offset and the timer's base value, then hands the timer to updateEventTimerTargetDim each frame. */ void func_801A62EC(void) {
    eventTimerTarget = gEventTimer->unkC;
    gEventTimer->unk124 = eventTimerTarget->unk140 + gEventTimer->unk40;
    updateEventTimerTargetDim();
    gEventTimer->unk0 = updateEventTimerTargetDim;
}

