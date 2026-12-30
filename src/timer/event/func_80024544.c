#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
/* identical to func_800C75C0 in BANJO TOOIE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_802A7A2C in Banjo-Kazooie (matched), with its names changed by decompdecomp */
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

M2C_UNK eventTimerUpdateSprite(M2C_UNK);                     /* extern */
M2C_UNK insertEventTimerDrawEntry();                            /* extern */

/* Updates the label sprite (slot 1) for the event timer and re-inserts its draw entry. */ void func_80024544(void) {
    eventTimerUpdateSprite(1);
    insertEventTimerDrawEntry();
}

