extern void *gEventTimer;
void func_801B6924(void);

void func_801B6A1C(void) {
    *(s16 *)((u8 *)gEventTimer + 0x22) = 1;
    func_801B6924();
}
