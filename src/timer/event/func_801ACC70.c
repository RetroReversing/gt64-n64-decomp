#include "decompdecomp_sync_5371c2866b4592686d93.h"
#line 1 "func.c"
extern EventTimer *gEventTimer;
extern TimerTarget *eventTimerTarget;
extern u8 D_801C0CCC[];
void stepEventTimerCountdown(void);
void loadEventTimerLabel(void *);

/* Starts the event timer's entry slide: loads its label, copies the target's unk156 and sets flag 0x80. The target's unk154 (+1 or -1) picks the slide side and the timer runs for 0x120 frames before the update callback takes over. */
void func_801ACC70(void) {
    s16 slideDir;
    EventTimer *timer;
    EventTimer *timer2;
    EventTimer *timer3;

    eventTimerTarget = gEventTimer->target;
    loadEventTimerLabel((void *)D_801C0CCC);
    gEventTimer->unk76 = eventTimerTarget->unk156;
    timer = gEventTimer;
    timer->flags118 = (u8) (timer->flags118 | 0x80);
    slideDir = eventTimerTarget->unk154;
    if (slideDir == 1) {
        timer2 = gEventTimer;
        timer2->posX = timer2->posX - 288.0;
        gEventTimer->unk68 = 16.0f;
        gEventTimer->timeLeft = 0x120;
    } else if (slideDir == -1) {
        timer3 = gEventTimer;
        timer3->posX = timer3->posX + 288.0;
        gEventTimer->unk68 = -16.0f;
        gEventTimer->timeLeft = 0x120;
    }
    gEventTimer->callback = stepEventTimerCountdown;
}

