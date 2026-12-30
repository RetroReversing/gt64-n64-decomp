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

extern void *gEventTimer;

/* Resets the race state block (pointed to from gEventTimer+0x120): sets its state field to 3 and zeroes its float timer at 0x38. */ void func_80015940(void) {
    void *raceState;

    raceState = M2C_FIELD(gEventTimer, void **, 0x120);
    M2C_FIELD(raceState, s16 *, 0) = 3;
    M2C_FIELD(raceState, f32 *, 0x38) = 0.0f;
}

