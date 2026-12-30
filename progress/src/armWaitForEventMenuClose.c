extern s16 gFadeMode;
extern void (**gEventTimer)(void);
void waitForEventMenuClose(void);
/* Installs waitForEventMenuClose as the event timer update callback when no fade is running. */ void armWaitForEventMenuClose(void) {
    if (gFadeMode == 0) {
        *gEventTimer = waitForEventMenuClose;
    }
}
