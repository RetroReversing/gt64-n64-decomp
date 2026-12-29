extern void *gEventTimer;
extern u8 D_801C13E8[];
void func_8000E04C(void *);
void func_801B2858(void);

void func_801B2810(void) {
    *(u16 *)((u8 *)gEventTimer + 0x22) = 0xFFFF;
    func_8000E04C(D_801C13E8);
    *(void **)gEventTimer = &func_801B2858;
}
