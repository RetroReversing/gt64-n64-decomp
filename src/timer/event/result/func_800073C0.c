#include "decompdecomp_sync_7c01c817098e0f44779c.h"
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

extern void *gEventTimer;
extern s32 postEventTimerCommand;
extern s32 updateEventMenuSelection;

/* Waits for the event result handshake: when the state returns to idle it opens the event menu, and when it is negative it posts the pending command. */ void func_800073C0(void) {
char *__repair_addr;

    s16 resultState;
__repair_addr = (char *)((s8 *)gEventTimer + 0x120);


    resultState = (*(s16 *)(__repair_addr));
    if (resultState == 0) {
        (*(s32 **)((s8 *)gEventTimer + 0)) = &updateEventMenuSelection;
        return;
    }
    if (resultState < 0) {
        (*(s32 **)((s8 *)gEventTimer + 0)) = &postEventTimerCommand;
    }
}

