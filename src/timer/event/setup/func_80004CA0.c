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

M2C_UNK setEventTimerCallback(M2C_UNK *, M2C_UNK *);        /* extern */
M2C_UNK dmaBootSegments(s32);                         /* extern */
s32 loadEventSegment(M2C_UNK);                         /* extern */
M2C_UNK resetGfxSegDescs();                            /* extern */
extern s8 eventTimerPhase;
extern void *gEventTimer;
extern s8 eventRegionCode;
extern s32 eventNextRamAddr;
extern s16 D_80114538;
extern M2C_UNK eventTimerHoldTick;
extern M2C_UNK resetEventSlideState;

/* Starts loading the event timer's segments: loads the event segment, DMAs the boot segments, clears the phase and region state, and parks the timer in its hold state with its counter at 4. */ void func_80004CA0(void) {
    eventNextRamAddr = loadEventSegment(0);
    resetGfxSegDescs();
    eventRegionCode = 0;
    dmaBootSegments(eventNextRamAddr);
    D_80114538 = 0;
    eventTimerPhase = 0;
    setEventTimerCallback(&eventTimerHoldTick, &resetEventSlideState);
    M2C_FIELD(gEventTimer, s32 *, 0x1C) = 4;
}

