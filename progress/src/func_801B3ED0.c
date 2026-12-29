
extern void (**D_800DB5D0)(void);
extern s16 D_800E884C;
void func_801B3EF4(void);
s32 func_801B3ED0(void) {
    D_800E884C = 1;
    *D_800DB5D0 = func_801B3EF4;
}
