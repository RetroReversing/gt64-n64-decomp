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

M2C_UNK osSendMesg(M2C_UNK *, s16 *, M2C_UNK);   /* extern */
extern M2C_UNK **gEventTimer;
extern s8 eventTimerSlideStep;
extern s16 gEventTimerCommandMsg;
extern M2C_UNK eventTimerMsgQueue;
extern M2C_UNK armEventTimerSlideWait;

/* Resets the slide step, posts message 0x11 to the event timer queue, and switches the timer callback to armEventTimerSlideWait. */ void func_80002DB8(void) {
    eventTimerSlideStep = 0;
    gEventTimerCommandMsg = 0x11;
    osSendMesg(&eventTimerMsgQueue, &gEventTimerCommandMsg, 1);
    *gEventTimer = &armEventTimerSlideWait;
}

