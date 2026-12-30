extern s16 gFadeMode;
extern void (**gEventTimer)(void);
void waitEventMenuInputForFreeFade(void);
/* Installs waitEventMenuInputForFreeFade as the event timer update callback when no fade is running. */ void waitForEventFadeTask(void) {
    if (gFadeMode == 0) {
        *gEventTimer = waitEventMenuInputForFreeFade;
    }
}
