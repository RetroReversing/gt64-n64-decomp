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
extern M2C_UNK **gEventTimer;
extern s8 eventTimerSlideStep;
extern M2C_UNK gEventTimerCommandMsg;
extern M2C_UNK D_801BFAC8;
extern M2C_UNK D_801BFB2C;
extern M2C_UNK chooseEventTimerSlideCallback;
extern M2C_UNK setEventTimerStateToInitRound;

/* Ends the event timer slide and picks the next update: adds the matching timer entry when the slide's values pass their limits, otherwise moves to the idle update setEventTimerStateToInitRound. */ void func_80002FA8(void) {
    eventTimerSlideStep = 0;
    if (M2C_FIELD(&gEventTimerCommandMsg, s32 *, 0xC) >= 0x10) {
        eventTimerAdd(&D_801BFB2C, 0x10, 0);
        *gEventTimer = &chooseEventTimerSlideCallback;
        return;
    }
    if (M2C_FIELD(&gEventTimerCommandMsg, s32 *, 4) < 0x300) {
        eventTimerAdd(&D_801BFAC8, 0x10, 0);
        *gEventTimer = &chooseEventTimerSlideCallback;
        return;
    }
    *gEventTimer = &setEventTimerStateToInitRound;
}

