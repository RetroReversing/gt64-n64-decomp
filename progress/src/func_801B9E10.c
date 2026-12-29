extern s16 gFadeMode;
extern void (**gEventTimer)(void);
void func_801B9E38(void);
void func_801B9E10(void) {
    if (gFadeMode == 0) {
        *gEventTimer = func_801B9E38;
    }
}
