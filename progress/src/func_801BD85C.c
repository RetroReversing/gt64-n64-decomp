extern s16 D_8015FC0C;
extern void (**gEventTimer)(void);
void func_801BD884(void);
void func_801BD85C(void) {
    if (D_8015FC0C == 0) {
        *gEventTimer = func_801BD884;
    }
}
