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
extern M2C_UNK tickEventTimerFadeDelay;

/* Raises the event timer's alpha (field 0x84) by 8 each frame; at 0xFF it stores a 0x61A8 timeout, switches the callback to tickEventTimerFadeDelay, and clamps alpha to 0xFF. */ void func_80020078(void) {
    s32 alpha;

    alpha = M2C_FIELD(gEventTimer, u8 *, 0x84) + 8;
    if (alpha >= 0xFF) {
        M2C_FIELD(gEventTimer, s32 *, 0x1C) = 0x61A8;
        M2C_FIELD(gEventTimer, M2C_UNK **, 0) = &tickEventTimerFadeDelay;
        alpha = 0xFF;
    }
    M2C_FIELD(gEventTimer, u8 *, 0x84) = (u8) alpha;
}

