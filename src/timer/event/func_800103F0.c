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

M2C_UNK eventTimerAdd(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK insertEventTimerDrawEntry();                            /* extern */
M2C_UNK eventTimerUpdateSprite(M2C_UNK);                     /* extern */
extern u16 gEventTimerStep;
extern void *gEventTimer;
extern void *eventTimerTarget;
extern s8 eventTimerActive;
extern M2C_UNK refreshEventTimerHoldSprite;
extern M2C_UNK setupOpTitleEventTimer;

/* Counts down the hold tick by gEventTimerStep. On expiry it sets the target's 0x122 field to -4, adds the op-title timer entry, and switches to the next state. Then it updates the sprite and draw entry. */ void func_800103F0(void) {
    M2C_FIELD(gEventTimer, s32 *, 0x1C) = (s32) (M2C_FIELD(gEventTimer, s32 *, 0x1C) - gEventTimerStep);
    if (M2C_FIELD(gEventTimer, s32 *, 0x1C) < 0) {
        M2C_FIELD(eventTimerTarget, s16 *, 0x122) = -4;
        eventTimerAdd(&setupOpTitleEventTimer, 0x4FF2, 1);
        eventTimerActive = 0;
        M2C_FIELD(gEventTimer, M2C_UNK **, 0) = &refreshEventTimerHoldSprite;
    }
    eventTimerUpdateSprite(1);
    insertEventTimerDrawEntry();
}

