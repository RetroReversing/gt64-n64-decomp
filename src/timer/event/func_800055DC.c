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
extern s16 eventTimerVariantFlag;
extern s16 eventTimerSlideBusy;
extern M2C_UNK eventTimerMsgQueue;
extern M2C_UNK eventTimerQueueSegmentReloadWhenIdle;

/* Sets the fade value to 0xFF and sends command 5 to the event timer queue, then makes the next state eventTimerQueueSegmentReloadWhenIdle the per-frame callback. */ void func_800055DC(void) {
    eventTimerVariantFlag = 0xFF;
    eventTimerSlideBusy = 5;
    osSendMesg(&eventTimerMsgQueue, &eventTimerSlideBusy, 1);
    *gEventTimer = &eventTimerQueueSegmentReloadWhenIdle;
}

