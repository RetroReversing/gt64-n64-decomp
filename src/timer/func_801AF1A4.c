#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct { void *a; s16 b; s16 c; } E;
typedef struct { void (*unk0)(void); u8 pad4[0x14]; void (*unk18)(void); u8 pad1C[0x10C]; s16 unk128; } S0;
extern S0 *gEventTimer;
extern E gEventTimerLabels[];
extern u16 gTextLanguage;
extern u16 padButtonsPressed;
void drawEventMenu(void);
void stepMenuCursorHorizontal(void *, s32, s32);
void queueDrawRecord(void *, s32, s32, s32, s32);
void queueTextDraw(void *, s32, s32, s32, s32);
void requestScreenFade(s32, s32, s32, s32);
void sfxStart(s32, s32, s32);
void eventTimerUpdateSprite(s32);
void tickEventMenuFadeToHold(void);
void tickEventMenuFade(void);

/* Per-frame update for the event timer result screen: draws the labels for the current language and state, and on button press plays a sound and switches to the next state. */ void func_801AF1A4(void) {
    drawEventMenu();
    stepMenuCursorHorizontal(&gEventTimer->unk128, 1, 0);
    queueDrawRecord(gEventTimerLabels[gTextLanguage + 0x78].a, gEventTimerLabels[gTextLanguage + 0x78].b, gEventTimerLabels[gTextLanguage + 0x78].c, 4, 4);
    if (gEventTimer->unk128 != 0) {
    queueTextDraw(gEventTimerLabels[gTextLanguage + 0x7E].a, gEventTimerLabels[gTextLanguage + 0x7E].b, gEventTimerLabels[gTextLanguage + 0x7E].c, 9, 7);
    queueTextDraw(gEventTimerLabels[gTextLanguage + 0x87].a, gEventTimerLabels[gTextLanguage + 0x87].b, gEventTimerLabels[gTextLanguage + 0x87].c, 9, 7);
    } else {
    queueTextDraw(gEventTimerLabels[gTextLanguage + 0x81].a, gEventTimerLabels[gTextLanguage + 0x81].b, gEventTimerLabels[gTextLanguage + 0x81].c, 9, 7);
    queueTextDraw(gEventTimerLabels[gTextLanguage + 0x84].a, gEventTimerLabels[gTextLanguage + 0x84].b, gEventTimerLabels[gTextLanguage + 0x84].c, 9, 7);
    }
    if (padButtonsPressed & 0x8000) {
        sfxStart(4, 1, 0x80);
        if (gEventTimer->unk128 != 0) {
            requestScreenFade(0xFF, 0xFF, 0xFF, 0x10);
            gEventTimer->unk0 = tickEventMenuFadeToHold;
        } else {
            requestScreenFade(0xFF, 0xFF, 0xFF, 0x10);
            gEventTimer->unk0 = tickEventMenuFade;
        }
    } else if (padButtonsPressed & 0x4000) {
        sfxStart(4, 0, 0x80);
        gEventTimer->unk0 = gEventTimer->unk18;
    }
}

