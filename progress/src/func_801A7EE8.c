extern void *gEventTimer;
extern u8 D_801C0994[];
extern u8 D_801C0878[];
void func_8000E04C(void *arg0);
void func_801A7B80(void);

void func_801A7EE8(void) {
    func_8000E04C(D_801C0994);
    *(s16 *)((s8 *)gEventTimer + 0x122) = 7;
    *(void **)((s8 *)gEventTimer + 0x128) = D_801C0878;
    func_801A7B80();
}
