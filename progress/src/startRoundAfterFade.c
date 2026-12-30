extern s16 gFadeMode;
extern void (**gEventTimer)(void);
void updateEventRoundState(void);
/* Once the screen fade has finished (gFadeMode is 0), points the event timer callback at updateEventRoundState to start the round. */ void startRoundAfterFade(void) {
    if (gFadeMode == 0) {
        *gEventTimer = updateEventRoundState;
    }
}
