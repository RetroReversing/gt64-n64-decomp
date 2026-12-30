extern s32 gEventTimer;
extern s16 gFadeMode;
void drawEventMenu(void);
void tickEventMenuInput(void);

/* Keeps drawing the event menu each frame; once the fade is finished (gFadeMode == 0), hands the timer over to menu input. */ void enterEventMenuInputState(void) {
    drawEventMenu();
    if (gFadeMode == 0) {
        *(void **)gEventTimer = tickEventMenuInput;
    }
}
