extern s32 gEventTimer;
extern s16 gFadeMode;
void func_801AE568(void);
void func_801AF5BC(void);

void func_801AF57C(void) {
    func_801AE568();
    if (gFadeMode == 0) {
        *(void **)gEventTimer = func_801AF5BC;
    }
}
