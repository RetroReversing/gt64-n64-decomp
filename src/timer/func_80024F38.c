#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
extern u16 gTextLanguage;
extern s8 eventTimerPhase;
extern u8 *gEventTimer;
extern u16 padButtonsPressed[];
void requestScreenFade(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void playPendingEventTimerSfx(void);
s16 sfxStart(s16, s16, s16);
void resetSfxState(void);
void eventTimerFree(void);
void eventTimerExitOnFadeOut(void);

#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

/* Moves the event menu's 3-way choice with the d-pad (plays a click on change), sets the three palette values for the chosen option, and on confirm runs its action callback. */ void func_80024F38(void) {
    u16 colorBase;
    s32 padIndex;
    u16 *padInput;

    colorBase = gTextLanguage * 0xA00;
    padIndex = ((u8) eventTimerPhase & 3) - 1;
    padInput = &padButtonsPressed[padIndex];
    if (M2C_FIELD(gEventTimer, s16 *, 0x132) == 1) {
        if (*padInput & 0x800) {
            if (M2C_FIELD(gEventTimer, s16 *, 0x130) != 0) {
                M2C_FIELD(gEventTimer, s16 *, 0x130) = 0;
                sfxStart(4, 2, 0x80);
            }
        }
        if ((*padInput & 0x400) && (M2C_FIELD(gEventTimer, s16 *, 0x130) == 0)) {
            M2C_FIELD(gEventTimer, s16 *, 0x130) = 1;
            sfxStart(4, 2, 0x80);
        }
    } else {
        if (*padInput & 0x800) {
            M2C_FIELD(gEventTimer, s16 *, 0x130) -= 1;
            if (M2C_FIELD(gEventTimer, s16 *, 0x130) < 0) {
                M2C_FIELD(gEventTimer, s16 *, 0x130) = 2;
            }
            sfxStart(4, 2, 0x80);
        }
        if (*padInput & 0x400) {
            M2C_FIELD(gEventTimer, s16 *, 0x130) += 1;
            if (M2C_FIELD(gEventTimer, s16 *, 0x130) >= 3) {
                M2C_FIELD(gEventTimer, s16 *, 0x130) = 0;
            }
            sfxStart(4, 2, 0x80);
        }
    }
    switch (M2C_FIELD(gEventTimer, s16 *, 0x130)) {
    case 0:
        M2C_FIELD(gEventTimer, s16 *, 0x122) = (s16) (colorBase + 0x400);
        M2C_FIELD(gEventTimer, s16 *, 0x124) = (s16) (colorBase + 0x500);
        M2C_FIELD(gEventTimer, s16 *, 0x126) = (s16) (colorBase + 0x800);
        break;
    case 1:
        M2C_FIELD(gEventTimer, s16 *, 0x122) = (s16) (colorBase + 0x300);
        M2C_FIELD(gEventTimer, s16 *, 0x124) = (s16) (colorBase + 0x600);
        M2C_FIELD(gEventTimer, s16 *, 0x126) = (s16) (colorBase + 0x800);
        break;
    case 2:
        M2C_FIELD(gEventTimer, s16 *, 0x122) = (s16) (colorBase + 0x300);
        M2C_FIELD(gEventTimer, s16 *, 0x124) = (s16) (colorBase + 0x500);
        M2C_FIELD(gEventTimer, s16 *, 0x126) = (s16) (colorBase + 0x900);
        break;
    }
    if (*padInput & 0x9000) {
        playPendingEventTimerSfx();
        if (M2C_FIELD(gEventTimer, s16 *, 0x130) == 0) {
            eventTimerPhase = (u8) eventTimerPhase | 0x10;
            M2C_FIELD(gEventTimer, void (**)(void), 0) = eventTimerFree;
        } else {
            resetSfxState();
            requestScreenFade(0xFF, 0xFF, 0xFF, 0x10);
            M2C_FIELD(gEventTimer, void (**)(void), 0) = eventTimerExitOnFadeOut;
        }
    }
}

