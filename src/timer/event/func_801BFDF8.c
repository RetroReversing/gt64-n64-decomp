#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
#define M2C_FIELD(e,t,o) (*(t)((s8 *)(e) + (o)))
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
extern u16 padButtonsPressed;
extern s8 eventTimerSlideStep;
extern s32 * gEventTimer;
extern u8 D_8000172C[];

M2C_UNK insertEventTimerDrawEntry();                            /* extern */
M2C_UNK eventTimerUpdateSprite(M2C_UNK);                     /* extern */

/* When the button bit 0x4000 is pressed, sets the event timer's slide step to -9 and switches its handler to D_8000172C; then advances the sprite and queues it for drawing. */ void func_801BFDF8(void) {
    if (padButtonsPressed & 0x4000) {
        eventTimerSlideStep = -9;
        *gEventTimer = &D_8000172C;
    }
    eventTimerUpdateSprite(1);
    insertEventTimerDrawEntry();
}
