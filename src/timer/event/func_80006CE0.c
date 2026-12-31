#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
/* its saved C fitted to the target by autopilot */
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

extern u8 *gEventTimer;
extern s16 gFadeMode;
extern M2C_UNK updateEventMenuSelection;
extern M2C_UNK armEventTimerRangeWait;

/* Per-frame update of the event timer's wait state: when the state is 0 it resets the fade and hands off to the menu-selection callback; when negative it switches to armEventTimerRangeWait. */ void func_80006CE0(void) {
    s16 stateValue;
    void *state;

    state = gEventTimer + 0x120;
    stateValue = M2C_FIELD(state, s16 *, 0x0);
    if (stateValue == 0) {
        gFadeMode = 0;
        M2C_FIELD(state, s16 *, 0x24) = 0;
        M2C_FIELD(state, s16 *, 0x26) = 0;
        M2C_FIELD(gEventTimer, M2C_UNK **, 0) = &updateEventMenuSelection;
        return;
    }
    if (stateValue < 0) {
        M2C_FIELD(gEventTimer, M2C_UNK **, 0) = &armEventTimerRangeWait;
    }
}

