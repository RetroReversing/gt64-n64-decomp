#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern void *gEventTimer;
extern s8 eventTimerSlideStep;
void insertEventTimerDrawEntry(void);
void eventTimerUpdateSprite(s32);
void stopEventMusic(void);
void resetSfxState(void);
void setSfxVoiceFade(s32);
void setSfxVoiceVolume(s32, s32);
extern void eventTimerNoopSlideStep(void);

/* Counts the slide-out down one frame at a time; on the last frame it stops the event music, resets SFX, and switches to the next callback. Then it updates the sprite and draw entry. */ void func_8003F6C4(void) {
    s32 remaining;

    remaining = ((u8 *)gEventTimer)[0x84] - 1;
    if (remaining <= 0) {
        remaining = 0;
        stopEventMusic();
        resetSfxState();
        eventTimerSlideStep = -8;
        *(void **)gEventTimer = eventTimerNoopSlideStep;
    } else {
        setSfxVoiceFade((remaining & 0xFF) & 0xFF);
        setSfxVoiceVolume(0x14, (remaining & 0xFF));
    }
    ((u8 *)gEventTimer)[0x84] = (u8)remaining;
    eventTimerUpdateSprite(1);
    insertEventTimerDrawEntry();
}

