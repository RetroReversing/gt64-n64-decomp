typedef void (*MenuCallbackE3E0)(void);
typedef struct MenuOwnerE3E0 { MenuCallbackE3E0 callback; } MenuOwnerE3E0;
extern MenuOwnerE3E0 *gEventTimer;
extern s16 gEventTimerIntroStep;
extern s16 D_80162D7A;
extern s16 gEventType;
void *eventTimerAdd(s32, u32, s32);
void installEventTimerPostCallback(void);
void *beginEventTimerRecordRequest(void);
void endEventTimerPause(void);
/* Starts a pause: resets the pause counter, sets the step to 5, queues the record or post request that matches gEventType, and switches the timer callback to endEventTimerPause. */ void beginEventTimerPause(void) {
    gEventTimerIntroStep = 0;
    D_80162D7A = 5;
    if (gEventType == 1) {
        eventTimerAdd((s32)installEventTimerPostCallback, 0x4001, 1);
    } else {
        eventTimerAdd((s32)beginEventTimerRecordRequest, 0x4001, 1);
    }
    gEventTimer->callback = endEventTimerPause;
}
