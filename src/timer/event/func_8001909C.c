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

M2C_UNK eventTimerProgressStep();                            /* extern */
M2C_UNK setRumbleMode(M2C_UNK, s16);                /* extern */
extern void *gEventTimer;

/* Starts event timer progress: stops rumble for the racer's slot, runs the first progress step now, then hands the per-frame callback to eventTimerProgressStep. */
void func_8001909C(void) {
    setRumbleMode(0, (s16) (M2C_FIELD(gEventTimer, u16 *, 0x22) - 1));
    eventTimerProgressStep();
    M2C_FIELD(gEventTimer, M2C_UNK (**)(), 0) = eventTimerProgressStep;
}

