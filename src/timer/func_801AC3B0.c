#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct { void *text; s16 x; s16 y; } TextEntry;
typedef struct { s32 v[2]; } ScreenPair;
typedef struct {
    void (*state)(void);    /* 0x000 */
    u8 pad4[0x18];
    s32 menuFlag;           /* 0x01C */
    u8 pad20[0x100];
    s16 msgCmd;             /* 0x120 */
} ScreenState;

extern ScreenState *gEventTimer;
extern TextEntry gEventTimerLabels[];
extern u16 gTextLanguage;
extern u16 gEepromRevOn;
extern ScreenPair D_801C0CB0;
extern u8 eventTimerMsgQueue[];
extern u8 D_801C9C7C[];
extern u8 D_801C9C90[];
void stepEventMenuCursor(void *, u8);
s32 pollEventMenuInput(s32);
void osSendMesg(void *, void *, s32);
void queueDrawRecord(void *, s32, s32, s32, s32);
void updateEventIntroScreen(void);
void updateEventMenuScreen(void);

/* Settings screen: handles confirm/back input, then draws the header and labels for the current language. */
void func_801AC3B0(void) {
    ScreenPair p = D_801C0CB0;
    s32 r;
    s32 y;

    stepEventMenuCursor(&gEventTimer->menuFlag, 1);
    r = pollEventMenuInput(0);
    if (r > 0 && gEventTimer->menuFlag != 0) {
        gEventTimer->msgCmd = 6;
        osSendMesg(eventTimerMsgQueue, &gEventTimer->msgCmd, 1);
        gEventTimer->state = updateEventIntroScreen;
    } else if (r < 0 && gEventTimer->menuFlag != 0) {
        gEventTimer->menuFlag = 0;
    } else if (r != 0) {
        gEventTimer->state = updateEventMenuScreen;
    }
    if (gEepromRevOn == 0x1234) {
        if (gTextLanguage == 2) {
            queueDrawRecord(D_801C9C7C, 0x60, 0x50, 7, 3);
            queueDrawRecord(D_801C9C90, 0x4C, 0x64, 7, 3);
            queueDrawRecord(gEventTimerLabels[gTextLanguage + 0x201].text, gEventTimerLabels[gTextLanguage + 0x201].x, 0x78, 7, 3);
            y = 0x8C;
        } else {
            queueDrawRecord(gEventTimerLabels[gTextLanguage + 0x1FE].text, gEventTimerLabels[gTextLanguage + 0x1FE].x, gEventTimerLabels[gTextLanguage + 0x1FE].y, 7, 3);
            queueDrawRecord(gEventTimerLabels[gTextLanguage + 0x204].text, gEventTimerLabels[gTextLanguage + 0x204].x, gEventTimerLabels[gTextLanguage + 0x204].y, 7, 3);
            queueDrawRecord(gEventTimerLabels[gTextLanguage + 0x201].text, gEventTimerLabels[gTextLanguage + 0x201].x, 0x78, 7, 3);
            y = 0x8C;
        }
    } else {
        queueDrawRecord(gEventTimerLabels[gTextLanguage + 0x1FE].text, gEventTimerLabels[gTextLanguage + 0x1FE].x, gEventTimerLabels[gTextLanguage + 0x1FE].y, 7, 3);
        queueDrawRecord(gEventTimerLabels[gTextLanguage + 0x201].text, gEventTimerLabels[gTextLanguage + 0x201].x, gEventTimerLabels[gTextLanguage + 0x201].y, 7, 3);
        y = 0x78;
    }
    queueDrawRecord(gEventTimerLabels[gTextLanguage + 0x207].text, gEventTimerLabels[gTextLanguage + 0x207].x, y, 7, gEventTimer->menuFlag == 0 ? 6 : 3);
    queueDrawRecord(gEventTimerLabels[gTextLanguage + 0x20A].text, gEventTimerLabels[gTextLanguage + 0x20A].x, y, 7, gEventTimer->menuFlag ? 6 : 3);
}

