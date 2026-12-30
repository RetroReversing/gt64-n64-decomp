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

M2C_UNK updateLapCounter(M2C_UNK);                     /* extern */
s32 findTargetTrackEntry();                                /* extern */
M2C_UNK updateRacePosition(s32, u16);                    /* extern */
extern void *gEventTimer;
extern void *eventTimerTarget;
extern s16 gTimerCompletedMask;
extern M2C_UNK updateEventTimerLapProgress;

/* Per-tick lap progress for the event timer: updates the lap counter, marks a completed lap and sets the finish state, and updates race position. */ void func_8001CED0(void) {
    eventTimerTarget = M2C_FIELD(gEventTimer, void **, 0xC);
    updateLapCounter(0);
    if (M2C_FIELD(gEventTimer, s16 *, 0x150) >= 0) {
        gTimerCompletedMask |= 1 << (M2C_FIELD(gEventTimer, u16 *, 0x22) + 0x1F);
        M2C_FIELD(gEventTimer, M2C_UNK **, 0) = &updateEventTimerLapProgress;
    }
    if (gTimerCompletedMask & 0xFFF) {
        M2C_FIELD(gEventTimer, s32 *, 0x134) = (s32) (M2C_FIELD(gEventTimer, s32 *, 0x134) + 0x14D);
        M2C_FIELD(gEventTimer, s32 *, 0x130) = (s32) (M2C_FIELD(gEventTimer, s32 *, 0x130) + 0x14D);
    }
    updateRacePosition(M2C_FIELD(gEventTimer, u16 *, 0x22) - 1, M2C_FIELD(eventTimerTarget, u16 *, 0x16A));
    M2C_FIELD(eventTimerTarget, s32 *, 0x108) = findTargetTrackEntry();
}

