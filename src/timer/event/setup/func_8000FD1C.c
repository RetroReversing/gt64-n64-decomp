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
extern s16 eventTimerDefaultMode;
extern M2C_UNK gEventTimerDefaults;
extern void *gEventTimer;
extern s16 repControlSlot;
extern M2C_UNK *gEventCameraState;
extern M2C_UNK tickEventTimerCountdownStep;
extern M2C_UNK beginEventTimerLongCountdown;

/* Sets the event timer's default state: resets its counters and flags, points the shared target at gEventTimerDefaults, and hands over to setEventTimerCallback with tickEventTimerCountdownStep and beginEventTimerLongCountdown. */ void func_8000FD1C(void) {
    M2C_FIELD(gEventTimer, s32 *, 0x120) = 0x19A28;
    M2C_FIELD(gEventTimer, s32 *, 0x1C) = 3;
    repControlSlot = 0;
    eventTimerDefaultMode = 2;
    M2C_FIELD(gEventTimer, s32 *, 0x1C) = (s32) (M2C_FIELD(gEventTimer, s32 *, 0x1C) | 0x2000);
    gEventCameraState = &gEventTimerDefaults;
    setEventTimerCallback(&tickEventTimerCountdownStep, &beginEventTimerLongCountdown);
}

