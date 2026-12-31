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

M2C_UNK eventTimerAdd(M2C_UNK *, M2C_UNK, M2C_UNK);
extern M2C_UNK **gEventTimer;
extern s8 eventTimerSlideStep;
extern M2C_UNK D_801BF6F8;
extern M2C_UNK switchEventTimerOnSlideStep;

/* Resets the slide step to zero, queues the slide timer entry, and points the state callback at the slide-switch step. */
void func_80002B5C(void) {
    eventTimerSlideStep = 0;
    eventTimerAdd(&D_801BF6F8, 0x10, 0);
    *gEventTimer = &switchEventTimerOnSlideStep;
}

