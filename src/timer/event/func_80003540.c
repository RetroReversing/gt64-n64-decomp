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
M2C_UNK setEventTimerCallback(M2C_UNK *, M2C_UNK *);        /* extern */
s32 sumActiveSlotIds();                                /* extern */
M2C_UNK resetEventTimerCounters();                            /* extern */
M2C_UNK resetTrackSlots();                            /* extern */
M2C_UNK stopEventMusic();                            /* extern */
extern void *gEventTimer;
extern s8 eventTimerSlideStep;
extern u8 gEventTimerHoldPending;
extern M2C_UNK eventTimerHoldTick;
extern M2C_UNK armEventTimerReset;
extern M2C_UNK startEventTimerHold;
extern M2C_UNK beginEventTimerHold;

/* Per-frame check for the event timer: while any slot is still active it moves to a countdown stage; once slots are clear and the slide step is idle (-1), it stops event music, resets the slide step, sets up the timer ranges and starts the hold countdown. */ void func_80003540(void) {
    if (sumActiveSlotIds() != 0) {
        if (gEventTimerHoldPending != 0) {
            M2C_FIELD(gEventTimer, M2C_UNK **, 0) = &beginEventTimerHold;
        } else {
            M2C_FIELD(gEventTimer, M2C_UNK **, 0) = &startEventTimerHold;
        }
    } else if (eventTimerSlideStep == -1) {
        stopEventMusic();
        resetTrackSlots();
        eventTimerSlideStep = 0;
        resetEventTimerCounters();
        addEventTimerRange(0x1000, 0x1FFF);
        addEventTimerRange(0x4000, 0x4FFF);
        setEventTimerCallback(&eventTimerHoldTick, &armEventTimerReset);
        M2C_FIELD(gEventTimer, s32 *, 0x1C) = 4;
    }
}

