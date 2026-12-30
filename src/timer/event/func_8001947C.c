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

M2C_UNK drawLapTimeRows(s16);                         /* extern */
M2C_UNK updateEventTimerOrbitCamera();                            /* extern */
extern void *gEventTimer;
extern s32 eventTimerTarget;
extern s16 gTimerCompletedMask;
extern s16 gRaceLapCount;
extern u8 gEventFlagMask;
extern M2C_UNK updateEventTimerCheckpoint;

/* Per-frame update for the event timer: loads its target, and when the timer is completed clears the flag and switches it to the checkpoint handler, then draws the lap rows and orbit camera. */ void func_8001947C(void) {
    eventTimerTarget = M2C_FIELD(gEventTimer, s32 *, 0xC);
    if (gTimerCompletedMask != 0) {
        gEventFlagMask &= 0xFFFE;
        M2C_FIELD(gEventTimer, M2C_UNK **, 0) = &updateEventTimerCheckpoint;
    }
    drawLapTimeRows(gRaceLapCount);
    updateEventTimerOrbitCamera();
}

