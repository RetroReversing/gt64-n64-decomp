extern void *gEventTimer;
void func_801B6394(void);

void func_801B64E8(void) {
    *(s16 *)((s8 *)gEventTimer + 0x22) = 2;
    func_801B6394();
}
