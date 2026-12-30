extern s16 gFadeMode;
extern void (**gEventTimer)(void);
void waitForEventMenuClose(void);
void func_801B8E18(void) {
    if (gFadeMode == 0) {
        *gEventTimer = waitForEventMenuClose;
    }
}
