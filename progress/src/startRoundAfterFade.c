extern s16 gFadeMode;
extern void (**gEventTimer)(void);
void updateEventRoundState(void);
void startRoundAfterFade(void) {
    if (gFadeMode == 0) {
        *gEventTimer = updateEventRoundState;
    }
}
