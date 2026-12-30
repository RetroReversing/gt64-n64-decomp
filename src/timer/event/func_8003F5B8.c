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
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK eventTimerAdd(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK insertEventTimerDrawEntry();                            /* extern */
M2C_UNK eventTimerUpdateSprite(M2C_UNK);                     /* extern */
extern u16 gEventTimerStep;
extern void *gEventTimer;
extern M2C_UNK tickEventTimerEntryStart;
extern M2C_UNK beginEventTimerSlideIn;

/* Per-frame countdown: subtracts gEventTimerStep from the timer's counter at 0x1C. When it reaches zero, queues the next task (sort key 0x4100) and switches to the next state. Then updates the sprite and queues its draw entry. */ void func_8003F5B8(void) {
    M2C_FIELD(gEventTimer, s32 *, 0x1C) = (s32) (M2C_FIELD(gEventTimer, s32 *, 0x1C) - gEventTimerStep);
    if (M2C_FIELD(gEventTimer, s32 *, 0x1C) <= 0) {
        M2C_FIELD(gEventTimer, s32 *, 0x1C) = 0;
        eventTimerAdd(&beginEventTimerSlideIn, 0x4100, 1);
        M2C_FIELD(gEventTimer, M2C_UNK **, 0) = &tickEventTimerEntryStart;
    }
    eventTimerUpdateSprite(1);
    insertEventTimerDrawEntry();
}

