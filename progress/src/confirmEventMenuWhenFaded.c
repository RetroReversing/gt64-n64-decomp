extern s16 gFadeMode;
extern void (**gEventTimer)(void);
void confirmEventMenuClose(void);
/* Once the screen has finished fading (gFadeMode is 0), sets the event timer's callback to confirmEventMenuClose. */ void confirmEventMenuWhenFaded(void) {
    if (gFadeMode == 0) {
        *gEventTimer = confirmEventMenuClose;
    }
}
