#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
/* its saved C fitted to the target by autopilot */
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

void storeMotionSpeed(f64 *, f64 *, s32, s32, s32); /* matched callee */
void *getActorSlot(s16, void **);                  /* extern */
extern f64 kSpeedToKmhFactor;
extern f64 kEventTimerStepScale;
extern void *gEventTimer;

/* Initialises an event timer's actor entry from the timer's current position and sets its mode and speed-driven step. */ void func_8003D84C(u8 mode, f32 speed) {
    u8 *actor;
    u8 *entryA;
    u8 *entryB;
    void *sp2C;
    void *sp28;
    void *sp24;
    f64 step;
    f64 stepB;

    actor = getActorSlot(M2C_FIELD(gEventTimer, s16 *, 0x22), &gEventTimer);
    M2C_FIELD(actor, f64 *, 0x3B8) = (f64) M2C_FIELD(gEventTimer, f32 *, 0x64);

    M2C_FIELD(actor, f64 *, 0x3C0) = (f64) M2C_FIELD(gEventTimer, f32 *, 0x64);
    M2C_FIELD(actor, f32 *, 0x3C8) = 0.0f;
    entryA = actor + 8;
    entryB = actor + 0xB0;
*(float *) ((char *) actor + 0x3cc) = 0.0f;
    M2C_FIELD(actor, f64 *, 0x48) = (f64) M2C_FIELD(gEventTimer, f32 *, 0x64);
    M2C_FIELD(actor, f64 *, 0x50) = (f64) M2C_FIELD(gEventTimer, f32 *, 0x64);
    M2C_FIELD(actor, f64 *, 0xF0) = (f64) M2C_FIELD(gEventTimer, f32 *, 0x64);
    M2C_FIELD(actor, f64 *, 0xF8) = (f64) M2C_FIELD(gEventTimer, f32 *, 0x64);
    if (mode == 3) {
        M2C_FIELD(actor, s16 *, 0x178) = (s16) mode;
        M2C_FIELD(actor, s16 *, 0x17A) = (s16) mode;
    }
    if (mode != 0) {
        M2C_FIELD(gEventTimer, s32 *, 0x170) = (s32) (M2C_FIELD(gEventTimer, s32 *, 0x170) | 0x02000000);
    }
 else {
        M2C_FIELD(gEventTimer, s32 *, 0x170) = (s32) (M2C_FIELD(gEventTimer, s32 *, 0x170) | 0x04000000);
    }
    step = (f64) (f32) ((f64) speed * kSpeedToKmhFactor * kEventTimerStepScale);
    M2C_FIELD(entryB, f64 *, 0x58) = step;
    M2C_FIELD(entryA, f64 *, 0x58) = step;
    sp28 = entryA;
    sp2C = actor;
    sp24 = entryB;
    storeMotionSpeed(entryA + 0x50, entryA + 0x58, (s32) M2C_FIELD(actor, s16 *, 0x178), (s32) M2C_FIELD(M2C_FIELD(actor, M2C_UNK **, 0), u16 *, 0x10), 0x2710);
    storeMotionSpeed(entryB + 0x50, entryB + 0x58, (s32) M2C_FIELD(actor, s16 *, 0x178), (s32) M2C_FIELD(M2C_FIELD(actor, M2C_UNK **, 0), u16 *, 0x10), 0x2710);
    M2C_FIELD(entryA, f64 *, 0x60) = (f64) M2C_FIELD(entryA, f64 *, 0x58);
    stepB = M2C_FIELD(entryB, f64 *, 0x58);
    M2C_FIELD(entryB, f64 *, 0x68) = 0.0;
    M2C_FIELD(entryB, f64 *, 0x60) = stepB;
    M2C_FIELD(actor, f64 *, 0x158) = stepB;
    M2C_FIELD(actor, f64 *, 0x160) = (f64) M2C_FIELD(entryB, f64 *, 0x50);
    M2C_FIELD(actor, f64 *, 0x168) = (f64) M2C_FIELD(entryB, f64 *, 0x50);
}

