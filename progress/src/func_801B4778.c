extern s32 **gEventTimer;
extern s32 func_801B47B8;
void func_8000D104(s32, s32, s32, s32);

void func_801B4778(void) {
    func_8000D104(0xFF, 0xFF, 0xFF, 0x10);
    *gEventTimer = &func_801B47B8;
}
