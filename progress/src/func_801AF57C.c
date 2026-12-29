extern s32 gEventTimer;
extern s16 gFadeMode;
void drawEventMenu(void);
void func_801AF5BC(void);

void func_801AF57C(void) {
    drawEventMenu();
    if (gFadeMode == 0) {
        *(void **)gEventTimer = func_801AF5BC;
    }
}
