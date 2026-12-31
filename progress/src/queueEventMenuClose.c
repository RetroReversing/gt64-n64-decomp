#define M2C_FIELD(e,t,o) (*(t)((s8 *)(e) + (o)))
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
extern s16 gFadeMode;
extern s32 gReplayPacketsRemaining;
extern s8 eventRoundCounter;
extern s32 * gEventTimer;
void checkEventMenuCloseReady(void);
void startEventMenuClose(void);
/* Once the screen fade is idle, queues the event menu's close step: if replays remain, it waits for checkEventMenuCloseReady (state -3); otherwise it goes straight to startEventMenuClose. */ void queueEventMenuClose(void) {
    if (gFadeMode == 0) {
        if (gReplayPacketsRemaining > 0) {
            eventRoundCounter = -3;
            *gEventTimer = &checkEventMenuCloseReady;
            return;
        }
        eventRoundCounter = 0;
        *gEventTimer = &startEventMenuClose;
    }
}
