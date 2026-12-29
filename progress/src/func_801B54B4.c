extern s16 D_800E8882;
extern s32 * gEventTimer;
void func_801B54B4(void) {
    func_8000D0B8(0xFF, 0xFF, 0xFF, 0x20);
    D_800E8882 = 0;
    func_801B5500();
    *gEventTimer = func_801B5500;
}
