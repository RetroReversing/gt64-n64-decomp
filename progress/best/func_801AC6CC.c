/* its saved C fitted to the target by autopilot */
void D_80162CE8(void);
void func_8000CF80(s32, s16, s16, s32, s32);
extern u8 D_80093850[];

extern short D_800E8870;
void func_801AC6CC(void) {
    u8 *p = *(u8 **)0x800DB5D0;
    u8 *e;

    if (*(s16 *)(p + 0x120) == 0) {
        *(s16 *)0x800E8870 = 0;
D_800E8870 = 0;
        if (*(u16 *)0x80162D78 != 0x1234) {

            *(s16 *)0x80162CA8 = 3;
        }
        *(void (**)(void))p = D_80162CE8;
    }
    e = D_80093850 + *(u16 *)0x80093790 * 8;
    func_8000CF80(*(s32 *)(e + 0x1068), *(s16 *)(e + 0x106C), *(s16 *)(e + 0x106E), 6, 9);
}
