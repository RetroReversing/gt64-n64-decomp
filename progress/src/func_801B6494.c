extern u8 *gEventTimer;
extern void func_801B6394(void);

void func_801B6494(void) {
    *(s16 *)(gEventTimer + 0x22) = 0;
    func_801B6394();
}
