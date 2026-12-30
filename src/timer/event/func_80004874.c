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
M2C_UNK stopEventMusic();                            /* extern */
M2C_UNK resetSfxState();                            /* extern */
M2C_UNK resetEventTimerSlots();                            /* extern */
extern s16 gEventPendingFlags;
extern s8 eventTimerPhase;
extern M2C_UNK **gEventTimer;
extern s16 gEventTimerStateFlags;
extern s8 eventTimerActive;
extern s16 gEventTimerPhaseCountdown;
extern M2C_UNK startEventTimerLoadHold;

/* Resets the event timer system to its idle state: clears the phase and slot counters, stops event music and SFX, resets the timer slots and counters, adds the event timer range, and moves to the next step. */ void func_80004874(void) {
    eventTimerPhase = 0;
    gEventTimerStateFlags = 0xFFF;
    eventTimerActive = 0;
    stopEventMusic();
    resetEventTimerSlots();
    resetSfxState();
    gEventPendingFlags = 0;
    gEventTimerPhaseCountdown = 0x40;
    resetEventTimerCounters();
    setTrackNodes(0);
    addEventTimerRange(0x1000, 0x1FFF);
    *gEventTimer = &startEventTimerLoadHold;
}

