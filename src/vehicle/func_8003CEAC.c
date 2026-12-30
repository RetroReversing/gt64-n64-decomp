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

M2C_UNK audioVoiceRamp(s16, M2C_UNK);                /* extern */
extern void *gEventTimer;

/* Ramps the timer's engine voice up or down based on the actor's mode: modes 5 and 7 hold full volume and set the latch flag, others fade it out. */ void func_8003CEAC(void *actor) {
    u32 actorMode;

    actorMode = (u32) (M2C_FIELD(M2C_FIELD(actor, M2C_UNK **, 0x3E8), s32 *, 0x18) << 0x12) >> 0x1C;
    if ((actorMode == 5) || (actorMode == 7)) {
        M2C_FIELD(gEventTimer, s32 *, 0x170) = (s32) (M2C_FIELD(gEventTimer, s32 *, 0x170) | 0x40000);
        audioVoiceRamp((s16) (M2C_FIELD(gEventTimer, u16 *, 0x22) - 1), 0x7F);
        return;
    }
    M2C_FIELD(gEventTimer, s32 *, 0x170) = (s32) (M2C_FIELD(gEventTimer, s32 *, 0x170) & 0xFFFBFFFF);
    audioVoiceRamp((s16) (M2C_FIELD(gEventTimer, u16 *, 0x22) - 1), 1);
}

