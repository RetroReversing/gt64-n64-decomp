extern s16 gFadeMode;
extern struct RaceEventTimer *gEventTimer;
extern void updateEventMenuInput(void);

/* Once the screen fade has finished (gFadeMode 0), hands the event timer's per-frame update to the event menu input handler. */
void startEventMenuAfterFade(void) {
    if (gFadeMode == 0) {
        gEventTimer->update = updateEventMenuInput;
    }
}
