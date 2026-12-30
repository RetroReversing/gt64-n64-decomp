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

extern void *gEventTimer;
extern u16 gEventTimerEndFrame;
extern M2C_UNK raceEventTimerCountdown;

/* Starts the race countdown: clears the timer's flag, copies its saved start values, sets the end frame from gEventTimerEndFrame, and hands the timer over to raceEventTimerCountdown. */ void func_8001BCD8(void) {
    M2C_FIELD(gEventTimer, s8 *, 0x174) = 0;
    M2C_FIELD(gEventTimer, s32 *, 0x19C) = (s32) M2C_FIELD(gEventTimer, s32 *, 0x120);
    M2C_FIELD(gEventTimer, s16 *, 0x160) = (s16) M2C_FIELD(gEventTimer, s16 *, 0x15C);
    M2C_FIELD(gEventTimer, s16 *, 0x15E) = (s16) M2C_FIELD(gEventTimer, s16 *, 0x15C);
    M2C_FIELD(gEventTimer, s32 *, 0x1C) = (s32) gEventTimerEndFrame;
    M2C_FIELD(gEventTimer, M2C_UNK **, 0) = &raceEventTimerCountdown;
}

