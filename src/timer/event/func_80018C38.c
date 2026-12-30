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
extern void *gEventTimer;
extern M2C_UNK eventTimerLabelTick;

/* Clears the event timer's byte at 0x172 and makes eventTimerLabelTick its per-frame callback. */
void func_80018C38(void) {
    M2C_FIELD(gEventTimer, s8 *, 0x172) = 0;
    M2C_FIELD(gEventTimer, M2C_UNK **, 0) = &eventTimerLabelTick;
}

