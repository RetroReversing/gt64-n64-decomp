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

extern M2C_UNK **gEventTimer;
extern s8 eventTimerState;
extern u16 gEepromRevOn;
extern s16 gEventRoundRankIndex;
extern s16 gFadeMode;
extern s16 carRanks;
extern M2C_UNK requestEventTimerRoundReset;
extern M2C_UNK loadEventSegmentAndReset;
extern M2C_UNK loadEventTimerSegment;

/* Picks the next event round state: if fewer than three cars are ranked, stores the current ranking and goes to the save or plain round state depending on the EEPROM revision flag; otherwise goes to the final results state. */ void func_80005554(void) {
    eventTimerState = 8;
    gFadeMode = 0;
    if (carRanks < 3) {
        gEventRoundRankIndex = carRanks;
        if (gEepromRevOn != 0x1234) {
            *gEventTimer = &requestEventTimerRoundReset;
            return;
        }
        *gEventTimer = &loadEventSegmentAndReset;
        return;
    }
    *gEventTimer = &loadEventTimerSegment;
}

