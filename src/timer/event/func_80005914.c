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
M2C_UNK resetTrackSlots();                            /* extern */
M2C_UNK stopEventMusic();                            /* extern */
extern M2C_UNK **gEventTimer;
extern s8 eventTimerSlideStep;
extern M2C_UNK loadEventTimerSegment;

/* Runs when the event timer slide-out ends: stops the event music, clears the track slots and counters, sets the track node count to 0, then queues the event segment load. */ void func_80005914(void) {
    if (eventTimerSlideStep == -8) {
        stopEventMusic();
        resetTrackSlots();
        resetEventTimerCounters();
        setTrackNodes(0);
        addEventTimerRange(0x4000, 0x4FFF);
        *gEventTimer = &loadEventTimerSegment;
    }
}

