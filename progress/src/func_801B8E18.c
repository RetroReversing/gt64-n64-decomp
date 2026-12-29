extern s16 D_8015FC0C;
extern void (**gEventTimer)(void);
void func_801B8E40(void);
void func_801B8E18(void) {
    if (D_8015FC0C == 0) {
        *gEventTimer = func_801B8E40;
    }
}
