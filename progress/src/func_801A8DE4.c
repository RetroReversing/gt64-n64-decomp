void func_801C07EC(void);
extern void *gEventTimer;
extern u8 D_801C0AD0[];

void func_8000E04C(void *arg0);
void func_801A8CA4(void);

void func_801A8DE4(void) {
    func_8000E04C(D_801C0AD0);
    *(s16 *)((s8 *)gEventTimer + 0x122) = 0xA;
    *(void **)((s8 *)gEventTimer + 0x128) = (void *)func_801C07EC;
    func_801A8CA4();
}
