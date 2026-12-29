extern s32 gEventTimer;
extern s16 D_8015FC0C;
void func_801AE568(void);
void func_801AF5BC(void);

void func_801AF57C(void) {
    func_801AE568();
    if (D_8015FC0C == 0) {
        *(void **)gEventTimer = func_801AF5BC;
    }
}
