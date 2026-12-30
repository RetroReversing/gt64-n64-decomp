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

M2C_UNK addEventTimerRange(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK setTrackNodes(M2C_UNK);                     /* extern */
M2C_UNK resetEventTimerCounters();                            /* extern */
extern s8 eventTimerPhase;
extern M2C_UNK **gEventTimer;
extern s16 gEventTimerStateFlags;
extern s16 gEventTimerPhaseCountdown;
extern M2C_UNK armEventTimerHoldStage;

/* Starts a new event timer phase: resets the phase and counters, sets the track nodes and the 0x1000-0x1FFF timer range, and hands the timer to its next handler. */ void func_80004F24(void) {
    eventTimerPhase = 0;
    gEventTimerStateFlags = 0xFFF;
    gEventTimerPhaseCountdown = 0x40;
    resetEventTimerCounters();
    setTrackNodes(0);
    addEventTimerRange(0x1000, 0x1FFF);
    *gEventTimer = &armEventTimerHoldStage;
}

