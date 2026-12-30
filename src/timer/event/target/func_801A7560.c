#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct { u8 pad[0x120]; void *unk120; } Obj;
extern u8 *gEventTimer;
extern u8 eventTimerTargetLabel0[];
extern u8 eventTimerTargetLabel1[];
extern u8 eventTimerTargetLabel2[];
Obj *eventTimerAdd(void (*)(void), s32, s32);
void armEventTimerTarget(void);

/* Registers the three event timer targets (ids 0x4010-0x4012), each with its label data and the armEventTimerTarget callback, then clears the timer flag at 0x150. */ void func_801A7560(void) {
    eventTimerAdd(armEventTimerTarget, 0x4010, 1)->unk120 = eventTimerTargetLabel0;
    eventTimerAdd(armEventTimerTarget, 0x4011, 1)->unk120 = eventTimerTargetLabel1;
    eventTimerAdd(armEventTimerTarget, 0x4012, 1)->unk120 = eventTimerTargetLabel2;
    gEventTimer[0x150] = 0;
}
