#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
#define M2C_FIELD(e,t,o) (*(t)((s8 *)(e) + (o)))
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
extern u16 padButtonsPressed;
extern void * gEventTimer;
extern s8 eventTimerSlideStep;
extern u8 D_8000172C[];

M2C_UNK addEventTimerRange(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK insertEventTimerDrawEntry();                            /* extern */
M2C_UNK eventTimerUpdateSprite(M2C_UNK);                     /* extern */

/* On A, B or Start, slides the event timer in (cursor row 0) or out (other rows), then queues the update callback and redraws the sprite. */ void func_801BFBB8(void) {
    if (padButtonsPressed & 0xD000) {
        if (M2C_FIELD(gEventTimer, s16 *, 0x120) == 0) {
            eventTimerSlideStep = 9;
        } else {
            eventTimerSlideStep = -9;
        }
        addEventTimerRange(0x10, 0x1F);
        M2C_FIELD(gEventTimer, s32 *, 0) = &D_8000172C;
    }
    eventTimerUpdateSprite(1);
    insertEventTimerDrawEntry();
}
