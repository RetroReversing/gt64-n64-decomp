/* its saved C fitted to the target by autopilot */
extern void *D_800DB5D0;
extern void *D_800DB5D4;
void func_8000CF80(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
void func_8000DEA8(s32 arg0);
void func_8000BFFC(void);

void func_801BDEC8(void) {
    u8 *s0;
    s32 t;

    D_800DB5D4 = *(void **)((u8 *)D_800DB5D0 + 0xC);
    s0 = (u8 *)D_800DB5D0 + 0x120;
    t = (s32) *(f64 *)((u8 *)D_800DB5D4 + 0x40);

    func_8000CF80(s0, t + 0x7, *(s32 *)(s0 + 0x18), 3, 3);
    func_8000CF80(s0 + 0x10, t + 0xF4, *(s32 *)(s0 + 0x18), 7, 3);
    if (*(u16 *)((u8 *)D_800DB5D0 + 0x76) != 0xFFFF) {
        func_8000DEA8(1);
        func_8000BFFC();
    }
}
