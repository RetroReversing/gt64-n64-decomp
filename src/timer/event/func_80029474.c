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
extern s16 gTimerCompletedMask;
extern M2C_UNK eventTimerHoldTick;
extern M2C_UNK resolveEventTimerOverlaps;
M2C_UNK setEventTimerCallback(M2C_UNK *, M2C_UNK *);

/* Until the 0x8000 completion bit is set, starts an 8-tick hold: installs the hold tick, then resolveEventTimerOverlaps as its follow-up. */
void func_80029474(void) {
    if (!(gTimerCompletedMask & 0x8000)) {
        setEventTimerCallback(&eventTimerHoldTick, &resolveEventTimerOverlaps);
        ((s32 *) gEventTimer)[0x1C / 4] = 8;
    }
}
