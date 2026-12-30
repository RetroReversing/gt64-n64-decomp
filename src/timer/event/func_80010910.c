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

M2C_UNK addEventTimerRange(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK setSfxVoiceFade(s32);                         /* extern */
extern void *gEventTimer;
extern s8 eventTimerSlideStep;
extern s16 gFadeMode;
extern M2C_UNK eventTimerFree;

/* Steps the event timer fade-out: counts down the timer at +0x1C, and on fade mode -4 starts the slide and frees the timer. */
void func_80010910(void) {
    s32 temp_v1;

    M2C_FIELD(gEventTimer, s32 *, 0x1C) = (s32) (M2C_FIELD(gEventTimer, s32 *, 0x1C) - 0x10);
    temp_v1 = M2C_FIELD(gEventTimer, s32 *, 0x1C);
    if (temp_v1 >= 0) {
        setSfxVoiceFade(temp_v1 & 0xFF);
    }
    if (gFadeMode == -4) {
        eventTimerSlideStep = -8;
        addEventTimerRange(0x1000, 0x1FFF);
        addEventTimerRange(0x4000, 0x4FFF);
        M2C_FIELD(gEventTimer, M2C_UNK **, 0) = &eventTimerFree;
    }
}
