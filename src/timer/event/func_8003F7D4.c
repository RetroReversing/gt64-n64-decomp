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
M2C_UNK eventTimerUpdateSprite(M2C_UNK);            /* extern */
extern void *gEventTimer;
extern void *eventTimerTarget;
extern M2C_UNK tickEventTimerSlideInCountdown;

/* Advances the slide-in by two steps per frame; when it reaches full, marks the target and hands over to the next state. */ void func_8003F7D4(void) {
    s32 slideValue;

    slideValue = M2C_FIELD(gEventTimer, u8 *, 0x84);
    slideValue = slideValue + 2;
    if (slideValue >= 0xFF) {

        M2C_FIELD(gEventTimer, s32 *, 0x1C) = 0x6270;
eventTimerTarget = M2C_FIELD(gEventTimer, void **, 0xC);
        M2C_FIELD(eventTimerTarget, s32 *, 0x1C) = 1;
        M2C_FIELD(gEventTimer, M2C_UNK **, 0) = &tickEventTimerSlideInCountdown;
        slideValue = 0xFF;
    }
    M2C_FIELD(gEventTimer, u8 *, 0x84) = (u8) slideValue;
    eventTimerUpdateSprite(1);
    insertEventTimerDrawEntry();
}

