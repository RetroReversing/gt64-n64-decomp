extern s16 D_8015FC0C;
extern void *gEventTimer;
extern void func_801B437C(void);

void func_801B4354(void) {
    if (D_8015FC0C == 0) {
        *(void **)gEventTimer = func_801B437C;
    }
}
