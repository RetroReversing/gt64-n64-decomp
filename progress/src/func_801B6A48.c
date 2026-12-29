extern void *gEventTimer;
void func_801B6924(void);

void func_801B6A48(void) {
    *(s16 *)((s8 *)gEventTimer + 0x22) = 2;
    func_801B6924();
}
