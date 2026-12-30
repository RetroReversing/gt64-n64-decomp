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

extern s16 gFadeMode;
extern s32 *gEventTimer;
void eventMenuChoiceTick(void);

M2C_UNK drawEventMenu();                            /* extern */

/* Draws the event menu, then hands the per-frame callback to eventMenuChoiceTick once the screen fade has finished. */
void func_801B0158(void) {
    drawEventMenu();
    if (gFadeMode == 0) {
        *gEventTimer = &eventMenuChoiceTick;
    }
}

