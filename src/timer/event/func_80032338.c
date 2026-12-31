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

void storeMotionSpeed(f64 *, f64 *, s32, s32, s32); /* matched callee */
void eventTimerSetJitter(u8, f32, f32); /* matched callee */
M2C_UNK func_80042CCC(s16, f32);                    /* extern */
extern f64 kJitterFactorA_f64;
extern f64 kJitterFactorB_f64;
extern f64 kEventJitterLimitF64;

/* Computes a jitter amount from the actor's scale, clamps it to the limit, and applies it to the actor's jitter and sprite slot. */ void func_80032338(void *actor, f32 scale) {
    f64 maxJitter;
    f64 jitter;
    u16 slot;
    f64 *__base_D_800AB708;

    __base_D_800AB708 = &kEventJitterLimitF64;

    maxJitter = (f64) scale * kJitterFactorA_f64 * kJitterFactorB_f64;
    jitter = 0.0;
    slot = M2C_FIELD(actor, u16 *, 0x2D4);
    storeMotionSpeed(&jitter, &maxJitter, (s32) M2C_FIELD(actor, s16 *, 0x178), (s32) M2C_FIELD(M2C_FIELD(actor, M2C_UNK **, 0), u16 *, 0x10), 0x2710);
    if ((*__base_D_800AB708) <= jitter) {
        jitter = (*__base_D_800AB708);
    }
    eventTimerSetJitter(M2C_FIELD(actor, u8 *, 0x179), (f32) jitter, (f32) maxJitter);
    func_80042CCC((s16) slot, (f32) jitter);
}

