#include "decompdecomp_sync_7c01c817098e0f44779c.h"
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

M2C_UNK loadEventTimerLabel(M2C_UNK *);                   /* extern */
extern M2C_UNK D_801C0E24;
extern void *gEventTimer;
extern M2C_UNK tickEventTimerSpriteDraw;

/* Starts the sprite draw phase: loads the sprite label, sets the display value to 0x131, flags bit 0x80 on the timer, and switches the per-frame callback to tickEventTimerSpriteDraw. */ void func_801ADC18(void) {
    loadEventTimerLabel(&D_801C0E24);
    M2C_FIELD(gEventTimer, s16 *, 0x76) = 0x131;
    M2C_FIELD(gEventTimer, u8 *, 0x118) = (u8) (M2C_FIELD(gEventTimer, u8 *, 0x118) | 0x80);
    M2C_FIELD(gEventTimer, M2C_UNK **, 0) = &tickEventTimerSpriteDraw;
}

