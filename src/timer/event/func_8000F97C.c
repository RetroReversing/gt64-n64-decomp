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

M2C_UNK insertEventTimerDrawEntry();                            /* extern */
M2C_UNK eventTimerUpdateSprite(M2C_UNK);                     /* extern */
extern void *gEventTimer;
extern M2C_UNK eventTimerFree;

/* Takes 4 off the countdown; at zero it switches the callback to eventTimerFree, then redraws the sprite and draw entry. */ void func_8000F97C(void) {
    s32 remaining;

    remaining = M2C_FIELD(gEventTimer, u8 *, 0x84);
    remaining = remaining - 4;
    if (remaining < 0) {
        M2C_FIELD(gEventTimer, M2C_UNK **, 0) = &eventTimerFree;
        remaining = 0;
    }
    M2C_FIELD(gEventTimer, u8 *, 0x84) = (u8) remaining;
    eventTimerUpdateSprite(1);
    insertEventTimerDrawEntry();
}

