extern u8 D_801C13BC[];
void func_801B2680(void);
extern u8 *gEventTimer;
void func_8000E04C(void *arg0);

void func_801B2638(void) {
    func_8000E04C((void *)D_801C13BC);
    *(s16 *)(gEventTimer + 0x140) = -1;
    *(void **)gEventTimer = (void *)func_801B2680;
}
