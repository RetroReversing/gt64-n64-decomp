extern s16 gFadeMode;
extern void *gEventTimer;
extern void func_801B437C(void);

void func_801B4354(void) {
    if (gFadeMode == 0) {
        *(void **)gEventTimer = func_801B437C;
    }
}
