extern void *gEventTimer;
void func_801B6394(void);

void func_801B6514(void) {
    *(s16 *)((u8 *)gEventTimer + 0x22) = 3;
    func_801B6394();
}
