#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
/* its saved C fitted to the target by autopilot */
typedef struct { void (*unk0)(void); u8 pad4[0x81]; u8 unk85; u8 pad86[0x9A]; s16 unk120[4]; } S;
extern S *gEventTimer;
void setSfxVoiceFade(s32 arg0);
void stopEventMusic(void);
void resetSfxState(void);

void idleEventTimerTick(void);
extern signed char eventTimerSlideStep;
/* Steps the event timer's fade level down by 5 each frame; at zero it resets SFX, stops the music, sets the slide step to -8 and switches to idleEventTimerTick, otherwise it applies the fade to the SFX voices. */ void func_801BF180(void) {
    s32 fadeLevel;
    s16 *slotRow;

    slotRow = gEventTimer->unk120;
    fadeLevel = gEventTimer->unk85 - 5;
    if (fadeLevel <= 0) {
        fadeLevel = 0;
        resetSfxState();
        stopEventMusic();

        eventTimerSlideStep = -8;
        gEventTimer->unk0 = idleEventTimerTick;
    } else {
        setSfxVoiceFade(fadeLevel & 0xFF);
    }
    gEventTimer->unk85 = ((u16 *)slotRow)[3] = fadeLevel;
}
