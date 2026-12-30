extern s16 gFadeMode;
extern void (**gEventTimer)(void);
void confirmEventMenuClose(void);
void func_801B9F34(void) {
    if (gFadeMode == 0) {
        *gEventTimer = confirmEventMenuClose;
    }
}
