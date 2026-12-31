#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
/* its saved C fitted to the target by autopilot */
extern void *gEventTimer;
extern s8 eventTimerState;
extern s8 eventTimerSlideStep;
extern u16 gEventTimerStage;
extern s16 gEventTimerCommandMsg;
extern void postEventTimerPickNext(void);
extern void resetEventTimerSlideStep(void);
extern void queueEventTimerModeCommand(void);
extern void startEventSlideWait(void);
extern void requestEventTimerNextState(void);

/* Picks the next event timer update from the current phase code: a rest/finish state when the code is 0, otherwise a state from the countdown table, or a repeat counter that gives up after three passes. */ void func_80002A48(void) {

    if (gEventTimerCommandMsg == 0) {
        if (gEventTimerStage != 2) {
            *(void (***)(void))gEventTimer = requestEventTimerNextState;
            return;
        }
        *(void (***)(void))gEventTimer = startEventSlideWait;
        return;
    }
    if (gEventTimerCommandMsg < 0) {
        eventTimerState = 9;
        eventTimerSlideStep = 0;
        switch (-gEventTimerCommandMsg) {
        case 1:
        case 0xB:
            *(void (***)(void))gEventTimer = resetEventTimerSlideStep;
            return;
        case 0xA:
            *(void (***)(void))gEventTimer = queueEventTimerModeCommand;
            return;
        }
        *(s32 *)((s8 *)gEventTimer + 0x1C) = *(s32 *)((s8 *)gEventTimer + 0x1C) + 1;
        if (*(s32 *)((s8 *)gEventTimer + 0x1C) < 3) {
            *(void (***)(void))gEventTimer = postEventTimerPickNext;
            return;
        }
        *(void (***)(void))gEventTimer = resetEventTimerSlideStep;
    }
}

