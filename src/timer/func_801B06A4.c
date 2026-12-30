#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct LabelEntry { void *text; s16 x; s16 y; } LabelEntry;
typedef struct EventTimerState { void (*next)(void); u8 pad4[0x124]; s16 selected; } EventTimerState;
extern EventTimerState *gEventTimer;
extern LabelEntry gEventTimerLabels[];
extern u16 gTextLanguage;
extern u16 padButtonsPressed;
void drawEventMenu(void);
void queueTextDraw(void *, s32, s32, s32, s32);
void queueTextEntry(void *, s32, s32, s32, s32, s32);
void requestScreenFade(s32, s32, s32, s32);
void tickEventMenuFadeOut(void);
void eventTimerMenuCountdown(void);

/* Per-frame update for the event timer's two-option menu: the pressed buttons change the highlighted option, the A button confirms it and moves to the matching next state. */
void func_801B06A4(void) {
    s32 firstAlpha;
    s32 secondAlpha;

    if (padButtonsPressed & 0x200) {
        gEventTimer->selected = 0;
    }
    if (padButtonsPressed & 0x100) {
        gEventTimer->selected = 1;
    }
    drawEventMenu();
    queueTextDraw(gEventTimerLabels[gTextLanguage + 0x8A].text, gEventTimerLabels[gTextLanguage + 0x8A].x, gEventTimerLabels[gTextLanguage + 0x8A].y, 7, 8);
    if (gEventTimer->selected == 0) {
        firstAlpha = 0xFF;
        secondAlpha = 0x60;
    } else {
        firstAlpha = 0x60;
        secondAlpha = 0xFF;
    }
    queueTextEntry(gEventTimerLabels[gTextLanguage + 0x8D].text, gEventTimerLabels[gTextLanguage + 0x8D].x, gEventTimerLabels[gTextLanguage + 0x8D].y, 4, 8, firstAlpha);
    queueTextEntry(gEventTimerLabels[gTextLanguage + 0x90].text, gEventTimerLabels[gTextLanguage + 0x90].x, gEventTimerLabels[gTextLanguage + 0x90].y, 4, 8, secondAlpha);
    if (padButtonsPressed & 0x8000) {
        if (gEventTimer->selected != 0) {
            requestScreenFade(0xFF, 0xFF, 0xFF, 0x10);
            gEventTimer->next = tickEventMenuFadeOut;
        } else {
            gEventTimer->next = eventTimerMenuCountdown;
        }
    }
}

