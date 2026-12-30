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

/* Clears a channel's stream and run state; returns 0, which audioUpdate stores as the channel's active flag. */ s32 func_800448F0(void *channel, M2C_UNK unused) {
    M2C_FIELD(channel, s32 *, 0x60) = 0;
    M2C_FIELD(channel, s32 *, 0x68) = 0;
    M2C_FIELD(channel, s32 *, 0x54) = 0;
    M2C_FIELD(channel, s16 *, 0xBE) = 0;
    M2C_FIELD(channel, s32 *, 0x14) = 0;
    return 0;
}

