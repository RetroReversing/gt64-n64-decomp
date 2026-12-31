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

M2C_UNK addEventTimerRange(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK setEventTimerCallback(M2C_UNK *, M2C_UNK *);        /* extern */
M2C_UNK resetEventTimerCounters();                            /* extern */
M2C_UNK resetTrackSlots();                            /* extern */
M2C_UNK stopEventMusic();                            /* extern */
extern void *gEventTimer;
extern s8 eventTimerSlideStep;
extern M2C_UNK eventTimerHoldTick;
extern M2C_UNK enterEventTimerResetHold;

/* Enters the event timer hold state: stops event music, resets the slide step and timer counters, sets the range to 1-0xFFFE, and installs eventTimerHoldTick as the current state. */ void func_80005AD4(void) {
    stopEventMusic();
    resetTrackSlots();
    eventTimerSlideStep = 0;
    resetEventTimerCounters();
    addEventTimerRange(1, 0xFFFE);
    setEventTimerCallback(&eventTimerHoldTick, &enterEventTimerResetHold);
    M2C_FIELD(gEventTimer, s32 *, 0x1C) = 4;
}

