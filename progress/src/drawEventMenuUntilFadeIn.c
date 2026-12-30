extern void drawEventMenu(void);
extern s16 gFadeMode;
extern void *gEventTimer;

/* Draws the event menu each frame; once the fade-in finishes (gFadeMode 0), switches the event timer callback to the next state stored at offset 0x18. */ void drawEventMenuUntilFadeIn(void) {
    drawEventMenu();
    if (gFadeMode == 0) {
        *(s32 *)gEventTimer = *(s32 *)((u8 *)gEventTimer + 0x18);
    }
}
