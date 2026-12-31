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

M2C_UNK addEventTimerRange(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK setEventTimerCallback(M2C_UNK *, M2C_UNK *);        /* extern */
M2C_UNK setTrackNodes(M2C_UNK);                     /* extern */
M2C_UNK resetEventTimerCounters();                            /* extern */
M2C_UNK stopEventMusic();                            /* extern */
M2C_UNK resetSfxState();                            /* extern */
M2C_UNK resetEventTimerSlots();                            /* extern */
extern s16 gEventPendingFlags;
extern void *gEventTimer;
extern s8 eventTimerSlideStep;
extern s8 eventTimerActive;
extern M2C_UNK eventTimerHoldTick;
extern M2C_UNK loadEventTimerStage;

/* Ends a finished slide: clears the slide state and music and SFX, resets the counters, and arms the timer to load its next stage. */
void func_800047EC(void) {
    if (eventTimerSlideStep == -5) {
        eventTimerActive = 0;
        stopEventMusic();
        resetEventTimerSlots();
        resetSfxState();
        gEventPendingFlags = 0;
        resetEventTimerCounters();
        setTrackNodes(0);
        addEventTimerRange(0x1000, 0x1FFF);
        setEventTimerCallback(&eventTimerHoldTick, &loadEventTimerStage);
        M2C_FIELD(gEventTimer, s32 *, 0x1C) = 8;
    }
}

