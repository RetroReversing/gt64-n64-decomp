#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern u8 *gEventTimer;
extern u8 *eventTimerTarget;
void eventTimerUpdateSprite(s32);
void insertEventTimerDrawEntry(void);
extern s16 D_80162D7A;
extern s16 gEventTimerIntroStep;
extern void (*eventMenuDoneCallback)(void);
void startEventFade(s32, s32, s32, s32);
void addEventTimerRange(s32, s32);
void setEventTimerCallback(void (*)(void), s32);
void initEventSlideMenu(void);
void restoreEventTimerCallback(void);
void startEventTimerRun(void);

/* Checks whether the event timer slide has reached its end value. On the far end it fades out and starts the exit state; on the near end it sets the menu-done callback and moves the timer to startEventTimerRun. */ void func_801A54D8(void) {
    if (gEventTimerIntroStep == -D_80162D7A) {
        startEventFade(0xFF, 0xFF, 0xFF, 0x10);
        addEventTimerRange(0x6000, 0x6FFF);
        initEventSlideMenu();
        setEventTimerCallback(restoreEventTimerCallback, 0);
    } else if (gEventTimerIntroStep == D_80162D7A) {
        eventMenuDoneCallback = initEventSlideMenu;
        addEventTimerRange(0x6000, 0x6FFF);
        *(void (**)(void))gEventTimer = startEventTimerRun;
    }
}

