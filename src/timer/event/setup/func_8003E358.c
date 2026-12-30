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

extern s16 gTextLanguage;
extern M2C_UNK **gEventTimer;
extern M2C_UNK *eventTimerPendingUpdate;
extern M2C_UNK startEventTimerEnterSequence;

/* Arms the event timer's enter sequence: queues startEventTimerEnterSequence as the pending update, clears the text language, and makes it the current update. */ void func_8003E358(void) {
    eventTimerPendingUpdate = &startEventTimerEnterSequence;
    gTextLanguage = 0;
    *gEventTimer = eventTimerPendingUpdate;
}

