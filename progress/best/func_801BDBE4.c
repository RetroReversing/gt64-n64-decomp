/* its saved C fitted to the target by autopilot */
/* its saved C fitted to the target by autopilot */
extern u8 *D_800DB5D0;
extern u8 *D_800DB5D4;
extern void func_8000CF80(void *, s32, s32, s32, s32);
extern void func_8000DEA8(s32);
extern void func_8000BFFC(void);

void func_801BDBE4(void) {
    u8 *p;
    u8 *s0;
    s32 t;

    p = D_800DB5D0;
    D_800DB5D4 = *(u8 **)(p + 0xC);
    s0 = p + 0x120;
    t = (s32) *(f64 *)(D_800DB5D4 + 0x40);

    func_8000CF80(s0, t + 0x18, *(s32 *)(s0 + 0x18), 7, 288);
    func_8000CF80(s0 + 0x7, t + 0x68, *(s32 *)(s0 + 0x18), 16, 3);
    if (*(u16 *)(D_800DB5D0 + 0x76) != 0xFFFF) {
        func_8000DEA8(1);
        func_8000BFFC();
    }
}
