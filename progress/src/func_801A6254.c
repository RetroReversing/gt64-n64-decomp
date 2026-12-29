extern s32 gEventTimer;
void func_8000D104(s32, s32, s32, s32);
void func_801A6294(void);

void func_801A6254(void) {
    func_8000D104(0xFF, 0xFF, 0xFF, 0x10);
    *(void **)gEventTimer = func_801A6294;
}
