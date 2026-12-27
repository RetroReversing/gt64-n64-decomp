void func_801ABDF0(void);
void func_8000CF80(s32, s16, s16, s32, s32);
extern u8 D_80093850[];
extern u8 *D_800DB5D0;
extern u16 D_80093790, D_80162D78;
extern s16 D_800E8870, D_80162CE8, D_80162CA8;
void func_801AC6CC(void) {
    u8 *p = D_800DB5D0;
    u8 *e;
    if (*(s16 *)(p + 0x120) == 0) {
        D_800E8870 = 0;
        if (D_80162D78 != 0x1234) {
            D_80162CE8 = 3;
            D_80162CA8 = 3;
        }
        *(void (**)(void))p = func_801ABDF0;
    }
    e = D_80093850 + D_80093790 * 8;
    func_8000CF80(*(s32 *)(e + 0x1068), *(s16 *)(e + 0x106C), *(s16 *)(e + 0x106E), 6, 9);
}
