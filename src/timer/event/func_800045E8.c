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

M2C_UNK stopEventMusic();                            /* extern */
extern s16 gEventPendingFlags;
extern M2C_UNK **gEventTimer;
extern s8 eventTimerState;
extern s8 eventTimerSlideStep;
extern M2C_UNK beginEventSlideScan;

/* Resets the event timer when a stage loads: stops event music, clears the slide step, sets the flag at gEventPendingFlags, and installs beginEventSlideScan as the per-frame callback. */ void func_800045E8(void) {
    eventTimerState = 5;
    eventTimerSlideStep = 0;
    stopEventMusic();
    gEventPendingFlags = 1;
    *gEventTimer = &beginEventSlideScan;
}

