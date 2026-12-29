extern s16 gFadeMode;
extern void (**gEventTimer)(void);
void func_801B8E40(void);
void func_801B8E18(void) {
    if (gFadeMode == 0) {
        *gEventTimer = func_801B8E40;
    }
}
