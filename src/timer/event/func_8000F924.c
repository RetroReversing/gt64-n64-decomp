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

s32 insertEventTimerDrawEntry();
s32 eventTimerUpdateSprite();
extern void *gEventTimer;
extern u16 gLeaderSlot;
extern s32 countdownEventTimerSprite;

/* Ends the countdown: if a leader slot is set, switches the timer to the countdownEventTimerSprite state; then updates the timer sprite and queues its draw entry. */
void func_8000F924(void) {
    if (gLeaderSlot != 0) {
        M2C_FIELD(gEventTimer, u8 *, 0x82) = 0x80;
        M2C_FIELD(gEventTimer, s32 **, 0) = &countdownEventTimerSprite;
    }
    eventTimerUpdateSprite(1);
    insertEventTimerDrawEntry();
}

