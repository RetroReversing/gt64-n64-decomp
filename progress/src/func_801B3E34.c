extern void **gEventTimer;
void func_801B3E74(void);

void func_801B3E34(void) {
    func_8000D104(0xFF, 0xFF, 0xFF, 0x10);
    *gEventTimer = func_801B3E74;
}
