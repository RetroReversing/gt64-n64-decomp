#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK eventTimerAdd(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK loadEventSegment(M2C_UNK);                     /* extern */
extern M2C_UNK **gEventTimer;
extern s8 eventTimerState;
extern s8 eventTimerSlideStep;
extern M2C_UNK waitEventTimerSlideDone;
extern M2C_UNK startEventTimerEnterFade;

/* Starts the event timer enter sequence: loads segment 2, sets the step counter to 9 and the slide step to 0, queues startEventTimerEnterFade, and waits for the slide with waitEventTimerSlideDone. */ void func_800028CC(void) {
    loadEventSegment(2);
    eventTimerState = 9;
    eventTimerSlideStep = 0;
    eventTimerAdd(&startEventTimerEnterFade, 0x10, 0);
    *gEventTimer = &waitEventTimerSlideDone;
}

