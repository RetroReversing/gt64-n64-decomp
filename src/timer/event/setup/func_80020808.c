#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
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

/* Advances the event timer sprite with animation on, then inserts its draw entry (used by the con pane setup). */
void func_80020808(void) {
    eventTimerUpdateSprite(1);
    insertEventTimerDrawEntry();
}

