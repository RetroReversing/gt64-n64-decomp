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

M2C_UNK addEventTimerRange(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK setEventTimerCallback(M2C_UNK *, M2C_UNK *);        /* extern */
M2C_UNK requestScreenFade(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
extern void *gEventTimer;
extern M2C_UNK eventTimerHoldTick;
extern M2C_UNK resetEventTimerAfterHold;

/* Starts the hold phase of the event timer: fades the screen to white, adds two timer ranges, and queues resetEventTimerAfterHold as the next state. */ void func_80003640(void) {
    requestScreenFade(0xFF, 0xFF, 0xFF, 0xFF);
    addEventTimerRange(0x1000, 0x1FFF);
    addEventTimerRange(0x4000, 0x4FFF);
    setEventTimerCallback(&eventTimerHoldTick, &resetEventTimerAfterHold);
    M2C_FIELD(gEventTimer, s32 *, 0x1C) = 2;
}

