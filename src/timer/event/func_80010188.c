#include "decompdecomp_sync_7c01c817098e0f44779c.h"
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
M2C_UNK eventTimerUpdateSprite(M2C_UNK, void **);            /* extern */
extern void *gEventTimer;
extern void *eventTimerTarget;
extern M2C_UNK tickEventTimerLabelDelay;

/* Per-frame callback that fades the event timer label in: raises its alpha by 4 each frame until it reaches 0xFF, then hands over to the next state. */ void func_80010188(void) {
    s32 var_v0;

    var_v0 = M2C_FIELD(gEventTimer, u8 *, 0x84);
    var_v0 = var_v0 + 4;
    if (var_v0 >= 0xFF) {
        eventTimerTarget = M2C_FIELD(gEventTimer, void **, 0xC);
        M2C_FIELD(gEventTimer, s32 *, 0x1C) = 0x2710;
        M2C_FIELD(eventTimerTarget, s16 *, 0x122) = -3;
        M2C_FIELD(gEventTimer, M2C_UNK **, 0) = &tickEventTimerLabelDelay;
        var_v0 = 0xFF;
    }
    M2C_FIELD(gEventTimer, u8 *, 0x84) = (u8) var_v0;
    eventTimerUpdateSprite(1, &gEventTimer);
    insertEventTimerDrawEntry();
}

