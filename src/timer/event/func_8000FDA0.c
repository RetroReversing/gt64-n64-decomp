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

M2C_UNK setEventTimerCallback(M2C_UNK *, M2C_UNK *);        /* extern */
extern M2C_UNK gEventTimerTrackBlock;
extern void *gEventTimer;
extern s16 repControlSlot;
extern M2C_UNK *gEventTimerSharedTrack;
extern M2C_UNK tickEventTimerCountdownStep;
extern M2C_UNK armEventTimerLongCountdown;

/* Starts the long countdown: loads 100000 into the countdown at 0x120, sets the timer's display flags, points gEventTimerSharedTrack at the shared table, then installs the countdown step with armEventTimerLongCountdown as its follow-up state. */ void func_8000FDA0(void) {
    M2C_FIELD(gEventTimer, s32 *, 0x120) = 0x186A0;
    M2C_FIELD(gEventTimer, s32 *, 0x1C) = 2;
    repControlSlot = 0x80;
    M2C_FIELD(gEventTimer, s32 *, 0x1C) = (s32) (M2C_FIELD(gEventTimer, s32 *, 0x1C) | 0x8000);
    gEventTimerSharedTrack = &gEventTimerTrackBlock;
    setEventTimerCallback(&tickEventTimerCountdownStep, &armEventTimerLongCountdown);
}

