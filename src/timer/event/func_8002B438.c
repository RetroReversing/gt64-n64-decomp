#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
/* machine draft (m2c) for ido-5.3 -O2 -mips1 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul, tried by autopilot */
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

M2C_UNK sfxStart(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
extern void *gEventTimer;
extern void *eventTimerTarget;
extern s16 gEventType;
extern M2C_UNK eventTimerTickCountdown;

/* Enters the countdown state: steps the target's counter, picks the timer speed (96 or 24, or 128 while still counting), plays two sound effects and switches the callback to the countdown tick. */ void func_8002B438(void) {
    eventTimerTarget = M2C_FIELD(gEventTimer, void **, 0xC);
    M2C_FIELD(gEventTimer, u16 *, 0x22) = (u16) (M2C_FIELD(eventTimerTarget, u16 *, 0x22) - 1);
    if (M2C_FIELD(gEventTimer, u16 *, 0x22) == 0) {
        if (gEventType != 4) {
            M2C_FIELD(gEventTimer, f64 *, 0x48) = 96.0;
        } else {
            M2C_FIELD(gEventTimer, f64 *, 0x48) = 24.0;
        }
    } else {
        M2C_FIELD(gEventTimer, f64 *, 0x48) = 128.0;
    }
    sfxStart(4, 0x15, 0x80);
    sfxStart(4, 3, 0x80);
    M2C_FIELD(gEventTimer, s32 *, 0x1C) = 0x4E20;
    M2C_FIELD(gEventTimer, s32 *, 0x130) = 0;
    M2C_FIELD(gEventTimer, M2C_UNK **, 0) = &eventTimerTickCountdown;
}

