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

M2C_UNK eventTimerAdd(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK loadEventTimerLabel(M2C_UNK *);                   /* extern */
extern M2C_UNK eventTimerCountdownLabelTemplate;
extern void *gEventTimer;
extern M2C_UNK stepEventTimerFadeIn;
extern M2C_UNK startEventTimerFadeIn;

/* Starts an event timer countdown: adds the timer 0x1A02 with its tick handler, loads the countdown label, sets the count to 0xD4, and queues stepEventTimerFadeIn as the next handler. */ void func_800224CC(void) {
    eventTimerAdd(&startEventTimerFadeIn, 0x1A02, 1);
    loadEventTimerLabel(&eventTimerCountdownLabelTemplate);
    M2C_FIELD(gEventTimer, s8 *, 0x84) = 0;
    M2C_FIELD(gEventTimer, s16 *, 0x76) = 0xD4;
    M2C_FIELD(gEventTimer, u8 *, 0x118) = (u8) (M2C_FIELD(gEventTimer, u8 *, 0x118) | 0x80);
    M2C_FIELD(gEventTimer, M2C_UNK **, 0) = &stepEventTimerFadeIn;
}

