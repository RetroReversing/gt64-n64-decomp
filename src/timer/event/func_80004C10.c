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

extern s16 gEventPendingFlags;
extern M2C_UNK **gEventTimer;
extern u16 gEventTimerStateFlags;
extern u16 gEventSubtype;
extern u16 gEventVariant;
extern M2C_UNK startEventTimerSegmentLoad;
extern M2C_UNK enterEventTimerRunState;
extern M2C_UNK beginEventTimerPhase;

/* Phase-0x40 step of the event timer: clears the pending flag, then points the timer at the next handler for this event's subtype and variant. */ void func_80004C10(void) {
    gEventPendingFlags = 0;
    if (gEventSubtype != 1) {
        if (gEventSubtype == 3) {
            *gEventTimer = &beginEventTimerPhase;
        }
    } else {
        if (gEventVariant == 2) {
            gEventTimerStateFlags |= 2;
            *gEventTimer = &startEventTimerSegmentLoad;
            return;
        }
        *gEventTimer = &enterEventTimerRunState;
    }
}

