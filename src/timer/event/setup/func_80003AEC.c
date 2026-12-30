#include "decompdecomp_sync_8e4785846a53e0cd984c.h"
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

s32 setEventTimerCallback();
s32 dmaRomChunk(s32, char *, s32);
s32 loadEventSegment();
extern void *gEventTimer;
extern s8 eventTimerState;
extern s8 eventTimerSlideStep;
extern s32 eventNextRamAddr;
extern s16 D_80114538;
extern char D_801A2520[];
extern char D_C7920[];
extern char D_F0500[];
extern s32 eventTimerHoldTick;
extern s32 armEventTimerSlideChange;

/* Starts event timer setup: resets the slide state, DMAs the event data block from ROM, loads event segment 0, and moves the timer into its hold state. */ void func_80003AEC(void) {
    eventTimerState = 2;
    eventTimerSlideStep = 0;
    dmaRomChunk((s32) D_C7920, D_801A2520, D_F0500 - D_C7920);
    eventNextRamAddr = loadEventSegment(0);
    D_80114538 = 0;
    setEventTimerCallback(&eventTimerHoldTick, &armEventTimerSlideChange);
    M2C_FIELD(gEventTimer, s32 *, 0x1C) = 2;
}

