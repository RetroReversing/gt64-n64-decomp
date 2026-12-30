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

s32 guRandom(void);                                /* extern */
extern void *gEventTimer;
extern void *eventTimerTarget;
extern s32 gEventRandomSalt;
extern M2C_UNK tickEventTimerCountdown;

/* Copies the target's field at 0x22 into the timer, picks a random gap of 0-7 frames plus the base value at gEventRandomSalt, and moves the timer to tickEventTimerCountdown. */ void func_8002BD54(void) {
    void *temp_t6;

    eventTimerTarget = M2C_FIELD(gEventTimer, void **, 0xC);
    M2C_FIELD(gEventTimer, u16 *, 0x22) = (u16) M2C_FIELD(eventTimerTarget, u16 *, 0x22);
    M2C_FIELD(gEventTimer, s32 *, 0x1C) = (s32) (((u32)guRandom() + (u32)gEventRandomSalt) & 7);
    M2C_FIELD(gEventTimer, M2C_UNK **, 0) = &tickEventTimerCountdown;
}

