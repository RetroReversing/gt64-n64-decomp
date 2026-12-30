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

M2C_UNK eventTimerAdd(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK insertEventTimerDrawEntry();                            /* extern */
M2C_UNK eventTimerUpdateSprite(M2C_UNK);                     /* extern */
extern void *gEventTimer;
extern M2C_UNK tickEventTimerSlideOut;
extern M2C_UNK showEventTimerEntryLabel;
extern M2C_UNK startEventTimerEntryLabel;

/* Per-frame entry step: on the first frame it starts the two entry tasks and clears the counter, on the second it switches to tickEventTimerSlideOut, then updates the sprite and queues the draw entry. */ void func_8003F63C(void) {

    if (M2C_FIELD(gEventTimer, s32 *, 0x1C) == 1) {
        eventTimerAdd(&showEventTimerEntryLabel, 0x4101, 1);
        eventTimerAdd(&startEventTimerEntryLabel, 0x4102, 1);
        M2C_FIELD(gEventTimer, s32 *, 0x1C) = 0;
    } else if (M2C_FIELD(gEventTimer, s32 *, 0x1C) == 2) {
        M2C_FIELD(gEventTimer, M2C_UNK **, 0) = &tickEventTimerSlideOut;
    }
    eventTimerUpdateSprite(1);
    insertEventTimerDrawEntry();
}

