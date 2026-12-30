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

f32 steerHeadingToward(f32, f32);                        /* extern */
extern void *gEventTimer;

/* Turns two of the actor's heading values toward their targets: one toward targetHeading, the other toward the event timer's value at 0x5C. */ void func_80035864(void *actor, f32 targetHeading) {
    M2C_FIELD(actor, f32 *, 0x298) = steerHeadingToward(M2C_FIELD(actor, f32 *, 0x298), targetHeading);
    M2C_FIELD(actor, f32 *, 0x2A0) = steerHeadingToward(M2C_FIELD(actor, f32 *, 0x2A0), M2C_FIELD(gEventTimer, f32 *, 0x5C));
}

