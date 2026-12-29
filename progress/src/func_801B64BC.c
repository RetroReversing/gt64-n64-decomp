extern void *gEventTimer;
void func_801B6394(void);

void func_801B64BC(void) {
    *(s16 *)((u8 *)gEventTimer + 0x22) = 1;
    func_801B6394();
}
