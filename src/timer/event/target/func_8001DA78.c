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

extern void *gEventTimer;
extern void *eventTimerTarget;
extern M2C_UNK tickEventTimerTargetCountdown;
extern M2C_UNK idleEventTimerState;

typedef struct {
    void *m0;
    char pad4[0x8];
    void *mC;
    char pad10[0xC];
    s32 m1C;
    char pad20[0x2];
    u16 m22;
} Rec_func_8001DA78_D_800DB5D0;
typedef struct {
    char pad0[0x123];
    u8 m123;
} Rec_func_8001DA78_D_800DB5D4;

/* Points eventTimerTarget at the current target, sets the countdown to 120, and starts tickEventTimerTargetCountdown if the target's flag bits match the timer's, else idleEventTimerState. */ void func_8001DA78(void) {
    eventTimerTarget = M2C_FIELD((((Rec_func_8001DA78_D_800DB5D0 *) gEventTimer)->mC), M2C_UNK **, 0xC);
    (((Rec_func_8001DA78_D_800DB5D0 *) gEventTimer)->m1C) = 0x78;
    if ((((Rec_func_8001DA78_D_800DB5D4 *) eventTimerTarget)->m123) & (((Rec_func_8001DA78_D_800DB5D0 *) gEventTimer)->m22)) {
        (((Rec_func_8001DA78_D_800DB5D0 *) gEventTimer)->m0) = &tickEventTimerTargetCountdown;
        return;
    }
    (((Rec_func_8001DA78_D_800DB5D0 *) gEventTimer)->m0) = &idleEventTimerState;
}

