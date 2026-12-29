extern u8 *gEventTimer;
extern void func_801B6924(void);

void func_801B69F4(void) {
    *(s16 *)(gEventTimer + 0x22) = 0;
    func_801B6924();
}
