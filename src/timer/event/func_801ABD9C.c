#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
#define M2C_FIELD(e,t,o) (*(t)((s8 *)(e) + (o)))
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
extern u16 gEventTimerPan;
extern s32 * gEventTimer;
extern u8 D_8000172C[];

void playPendingEventTimerSfx(void); /* matched callee */
void setEventTimerPan(s16);                         /* extern */

/* Clears the pan flag, applies the event timer pan, plays any pending sound, and switches the timer to eventTimerFree. */ void func_801ABD9C(void) {
    gEventTimerPan &= 0x7F;
    setEventTimerPan((s16) gEventTimerPan);
    playPendingEventTimerSfx();
    *gEventTimer = &D_8000172C;
}

