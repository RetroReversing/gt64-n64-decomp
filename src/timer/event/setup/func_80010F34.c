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

s32 eventTimerAdd();
s32 loadEventTimerLabel();
extern char gEventTimerLabelInfo[];
extern void *gEventTimer;
extern s32 showEventTimerLabel;
extern s32 endEventTimerDelay;

/* Sets up the event timer's label and display flags, queues its first update callback, and moves the timer to the next state. */ void func_80010F34(void) {
    M2C_FIELD(gEventTimer, s16 *, 0x120) = 0;
    loadEventTimerLabel(gEventTimerLabelInfo);
    M2C_FIELD(gEventTimer, u8 *, 0x85) = 0xFF;
    M2C_FIELD(gEventTimer, s16 *, 0x76) = 0x70;
    M2C_FIELD(gEventTimer, u8 *, 0x118) |= 0x80;
    eventTimerAdd(&showEventTimerLabel, 0x4010, 1);
    M2C_FIELD(gEventTimer, s32 **, 0) = &endEventTimerDelay;
}

