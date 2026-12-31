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
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void resetEventTimerCounters(void); /* matched callee */
M2C_UNK addEventTimerRange(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK setEventTimerCallback(M2C_UNK *, M2C_UNK *);        /* extern */
extern void *gEventTimer;
extern s8 eventTimerSlideStep;
extern s8 eventRoundCounter;
extern M2C_UNK eventTimerHoldTick;
extern M2C_UNK prepareEventTimerForStageLoad;
extern M2C_UNK enterEventTimerRunState;

/* When the slide step reaches -3, resets the event counters and timer range, then moves the timer to the next state, or straight to the end state when eventRoundCounter is -1. */ void func_80004D64(void) {
    if (eventTimerSlideStep == -3) {
        eventTimerSlideStep = 0;
        resetEventTimerCounters();
        addEventTimerRange(0x4000, 0x4FFF);
        if (eventRoundCounter == -1) {
            M2C_FIELD(gEventTimer, M2C_UNK **, 0) = &prepareEventTimerForStageLoad;
            return;
        }
        setEventTimerCallback(&eventTimerHoldTick, &enterEventTimerRunState);
        M2C_FIELD(gEventTimer, s32 *, 0x1C) = 4;
    }
}

