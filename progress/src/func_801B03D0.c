extern s16 D_80162D7C;
extern u8 gEventTimer[];
void func_801B0004(void);
void func_801B03D0(void) {
    if (D_80162D7C == -1) {
        D_80162D7C = 0;
        *(*(void (***)(void))gEventTimer) = (void (*)(void))func_801B0004;
    }
}
