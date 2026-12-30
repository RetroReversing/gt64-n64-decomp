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
M2C_UNK resetEventTimerCounters();                            /* extern */
extern void *gEventTimer;
extern M2C_UNK resumeEventTimerTitleSetup;

/* If the timer's step (+0x122) is -3, clears it to 0, adds the two timer ranges 0x1000-0x1FFF and 0x4001-0x4EFF, resets the counters, and switches the update callback to resumeEventTimerTitleSetup. */ void func_8000F5C8(void) {
    if (M2C_FIELD(gEventTimer, s16 *, 0x122) == -3) {
        M2C_FIELD(gEventTimer, s16 *, 0x122) = 0;
        addEventTimerRange(0x1000, 0x1FFF);
        addEventTimerRange(0x4001, 0x4EFF);
        resetEventTimerCounters();
        M2C_FIELD(gEventTimer, M2C_UNK **, 0) = &resumeEventTimerTitleSetup;
    }
}

