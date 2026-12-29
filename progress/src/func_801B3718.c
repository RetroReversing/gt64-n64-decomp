extern s16 gFadeMode;
extern void (**gEventTimer)(void);
void func_801B3740(void);
void func_801B3718(void) {
    if (gFadeMode == 0) {
        *gEventTimer = func_801B3740;
    }
}
