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

extern f32 kEventTimerDefaultSpeedScale;
extern void *gEventTimer;
extern u8 gEventFlagMask;

/* Fills in the race event timer's default fields (enabled flag, timeout, angle limit, speed scale, frame limit), then sets bit 0 of gEventFlagMask. */ void func_80016BFC(void) {
    M2C_FIELD(gEventTimer, s16 *, 0x170) = 1;
    M2C_FIELD(gEventTimer, s16 *, 0x16E) = 0x4E20;
    M2C_FIELD(gEventTimer, f32 *, 0x164) = 180.0f;
    M2C_FIELD(gEventTimer, s16 *, 0x16C) = 0x3FD;
    M2C_FIELD(gEventTimer, f32 *, 0x168) = (f32) kEventTimerDefaultSpeedScale;
    gEventFlagMask |= 1;
}

