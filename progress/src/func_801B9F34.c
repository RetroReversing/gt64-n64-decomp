extern s16 gFadeMode;
extern void (**gEventTimer)(void);
void func_801B9F5C(void);
void func_801B9F34(void) {
    if (gFadeMode == 0) {
        *gEventTimer = func_801B9F5C;
    }
}
