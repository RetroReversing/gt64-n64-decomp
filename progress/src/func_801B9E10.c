extern s16 D_8015FC0C;
extern void (**gEventTimer)(void);
void func_801B9E38(void);
void func_801B9E10(void) {
    if (D_8015FC0C == 0) {
        *gEventTimer = func_801B9E38;
    }
}
