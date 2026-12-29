extern s16 gFadeMode;
extern u8 D_801AE3A8;
extern u8 D_801AE69C;
void func_80001854(void *, void *);
void func_801AE568(void);

void func_801AF3B0(void) {
    func_801AE568();
    if (gFadeMode == -4) {
        func_80001854(&D_801AE3A8, &D_801AE69C);
    }
}
