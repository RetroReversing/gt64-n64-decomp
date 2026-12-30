#include "decompdecomp_sync_8e4785846a53e0cd984c.h"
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

M2C_UNK setEventTimerCallback(M2C_UNK *, M2C_UNK *);        /* extern */
extern void *gEventTimer;
extern s16 gEventTimerStateFlags;
extern M2C_UNK eventTimerHoldTick;
extern M2C_UNK loadEventTimerStage;

/* Starts the stage load hold: clears gEventTimerStateFlags, sets the timer to hold for 8 ticks, then load the stage. */
void func_800048FC(void) {
    gEventTimerStateFlags = 0;
    setEventTimerCallback(&eventTimerHoldTick, &loadEventTimerStage);
    M2C_FIELD(gEventTimer, s32 *, 0x1C) = 8;
}

