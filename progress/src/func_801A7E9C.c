extern u8 D_801C085C[];
extern void *gEventTimer;
extern u8 D_801C0980[];
void func_8000E04C(void *arg0);
void func_801A7B80(void);

void func_801A7E9C(void) {
    func_8000E04C(D_801C0980);
    *(s16 *)((s8 *)gEventTimer + 0x122) = 7;
    *(void **)((s8 *)gEventTimer + 0x128) = (void *)D_801C085C;
    func_801A7B80();
}
