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
extern M2C_UNK tickEventTimerCountdownSprite;

/* Fades the event timer sprite in: raises its alpha by 8 each frame up to 255, then sets the timer's hold to 0x4E20 and queues tickEventTimerCountdownSprite as the next handler. Then updates and draws the sprite. */ void func_80010DEC(void) {
    s32 alpha;

    alpha = M2C_FIELD(gEventTimer, u8 *, 0x84) + 8;
    if (alpha >= 0xFF) {
        M2C_FIELD(gEventTimer, s32 *, 0x1C) = 0x4E20;
        M2C_FIELD(M2C_FIELD(gEventTimer, void **, 0xC), s16 *, 0x120) = 1;
        M2C_FIELD(gEventTimer, M2C_UNK **, 0) = &tickEventTimerCountdownSprite;
        alpha = 0xFF;
    }
    M2C_FIELD(gEventTimer, u8 *, 0x84) = (u8) alpha;
    eventTimerUpdateSprite(1);
    insertEventTimerDrawEntry();
}

