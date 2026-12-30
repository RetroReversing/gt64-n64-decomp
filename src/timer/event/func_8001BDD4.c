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
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK drawRaceLapHud();                            /* extern */
M2C_UNK updateRacerProgress();                            /* extern */
extern void *gEventTimer;
extern s32 eventTimerTarget;
extern s16 gTimerCompletedMask;
extern M2C_UNK updateRaceTimer;

/* Per-frame state while a race runs: records the event timer target, switches to updateRaceTimer once any timer has completed, and updates racer progress and the lap HUD. */ void func_8001BDD4(void) {
    eventTimerTarget = M2C_FIELD(gEventTimer, s32 *, 0xC);
    if (gTimerCompletedMask != 0) {
        M2C_FIELD(gEventTimer, M2C_UNK **, 0) = &updateRaceTimer;
    }
    updateRacerProgress();
    drawRaceLapHud();
}

