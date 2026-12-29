extern s16 gFadeMode;
extern void (**gEventTimer)(void);
void func_801B3014(void);
void func_801B2FEC(void) {
    if (gFadeMode == 0) {
        *gEventTimer = func_801B3014;
    }
}
