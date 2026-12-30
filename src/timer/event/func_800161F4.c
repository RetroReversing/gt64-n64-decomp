#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
void setSfxVoiceFade(s32);
extern void *gEventTimer;
void eventTimerFree(void);

/* Steps the event timer's fade level (+0x1C) down by 12 each call; at zero or below it switches the timer to eventTimerFree and sends the level to the SFX voice fade. */ void func_800161F4(void) {
    s32 fadeLevel;

    fadeLevel = *(s32 *) ((u8 *) gEventTimer + 0x1C);
    if (fadeLevel > 0) {
        *(s32 *) ((u8 *) gEventTimer + 0x1C) = fadeLevel - 0xC;
        fadeLevel = *(s32 *) ((u8 *) gEventTimer + 0x1C);
        if (fadeLevel < 0) {
            *(s32 *) ((u8 *) gEventTimer + 0x1C) = 0;
            *(void (**)(void)) gEventTimer = eventTimerFree;
            fadeLevel = *(s32 *) ((u8 *) gEventTimer + 0x1C);
        }
        setSfxVoiceFade(fadeLevel & 0xFF);
    }
}

