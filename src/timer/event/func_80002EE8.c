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

M2C_UNK osSendMesg(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
extern M2C_UNK **gEventTimer;
extern M2C_UNK gEventTimerCommandMsg;
extern M2C_UNK eventTimerRequestData;
extern M2C_UNK eventTimerMsgQueue;
extern M2C_UNK chooseEventTimerNextState;

/* Asks the event timer thread for the next state: posts request 0xD on the event timer queue, then sets the state callback to chooseEventTimerNextState. */
void func_80002EE8(void) {
    M2C_FIELD(&gEventTimerCommandMsg, M2C_UNK **, 0x20) = &eventTimerRequestData;
    M2C_FIELD(&gEventTimerCommandMsg, s16 *, 0) = 0xD;
    osSendMesg(&eventTimerMsgQueue, &gEventTimerCommandMsg, 1);
    *gEventTimer = &chooseEventTimerNextState;
}

