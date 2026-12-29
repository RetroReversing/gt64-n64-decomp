extern s16 D_8015FC0C;
extern void *gEventTimer;
void func_801B9C74(void);
void func_801B9C4C(void) {
    if (D_8015FC0C == 0) {
        *(void **)gEventTimer = (void *)&func_801B9C74;
    }
}
