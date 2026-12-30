extern s32 gEventTimer;
extern s16 gFadeMode;
void drawEventMenu(void);
void tickEventMenuInput(void);

void func_801AF57C(void) {
    drawEventMenu();
    if (gFadeMode == 0) {
        *(void **)gEventTimer = tickEventMenuInput;
    }
}
