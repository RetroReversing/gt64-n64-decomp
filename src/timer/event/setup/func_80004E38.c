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

M2C_UNK setEventTimerCallback(M2C_UNK *, M2C_UNK *);        /* extern */
extern void *gEventTimer;
extern u16 gEventTimerStateFlags;
extern M2C_UNK eventTimerHoldTick;
extern M2C_UNK loadEventStage;

/* Parks the event timer's callback on eventTimerHoldTick, saving loadEventStage to run once the hold ends; clears flag bit 0x2 and sets the timer state to 8. */ void func_80004E38(void) {
    gEventTimerStateFlags &= 0xFFFD;
    setEventTimerCallback(&eventTimerHoldTick, &loadEventStage);
    M2C_FIELD(gEventTimer, s32 *, 0x1C) = 8;
}

