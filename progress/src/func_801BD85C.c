extern s16 gFadeMode;
extern void (**gEventTimer)(void);
void func_801BD884(void);
void func_801BD85C(void) {
    if (gFadeMode == 0) {
        *gEventTimer = func_801BD884;
    }
}
