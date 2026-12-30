#include "decompdecomp_sync_8e4785846a53e0cd984c.h"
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
extern M2C_UNK **gEventTimer;
extern s8 eventTimerState;
extern s8 eventTimerSlideStep;
extern M2C_UNK D_801BD73C;
extern M2C_UNK completeEventTimerSlideOut;

/* Sets the phase to 7 and the slide step to 0, queues a timer add with 0x4000, and moves the callback on to completeEventTimerSlideOut. */ void func_80003C60(void) {
    eventTimerState = 7;
    eventTimerSlideStep = 0;
    eventTimerAdd(&D_801BD73C, 0x4000, 1);
    *gEventTimer = &completeEventTimerSlideOut;
}

