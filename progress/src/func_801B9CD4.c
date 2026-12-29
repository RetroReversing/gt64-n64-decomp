extern s16 D_8015FC0C;
extern s32 *gEventTimer;
extern void func_801B9D1C(void);
void func_801B9CD4(void) {
    if (D_8015FC0C == -4) {
        func_800017B4(0x4800, 0x4FFF);
        *gEventTimer = (s32)&func_801B9D1C;
    }
}
