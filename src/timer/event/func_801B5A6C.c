#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct { s16 a[8]; } T;
typedef struct { s32 a, b, c, d; } W;
typedef struct S1 { u8 pad[0x14C]; s16 unk14C; } S1;
extern u8 *gEventTimer;
extern S1 *eventTimerTarget;
extern W D_801C14E4;
extern u8 D_801C14D0[];
void loadEventTimerLabel(void *);
void setEventTimerTargetAlpha(void);

/* Points the event timer at its target, loads the label, sets the label's display state,
 * then moves the timer to setEventTimerTargetAlpha. The starting offset comes from a per-target table. */
void func_801B5A6C(void) {
    W offsets = D_801C14E4;

    eventTimerTarget = *(S1 **)(gEventTimer + 0xC);
    loadEventTimerLabel(D_801C14D0);
    *(u16 *)(gEventTimer + 0x76) = 0x12F;
    gEventTimer[0x118] |= 0x80;
    *(f64 *)(gEventTimer + 0x48) = ((s16 *)&offsets)[eventTimerTarget->unk14C];
    *(void (**)(void))gEventTimer = setEventTimerTargetAlpha;
}

