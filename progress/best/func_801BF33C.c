/* its saved C fitted to the target by autopilot */
/* its saved C fitted to the target by autopilot */
void func_8000BFFC(void);
void func_8000DEA8(s32);
void func_801BF638(u16, s32);
void func_801BF3EC(void);
extern u8 *D_800DB5D0;
extern s32 D_800DB5D4;

void func_801BF33C(void) {
    u8 *q;
    s32 v;

    u8 *p = D_800DB5D0;

    D_800DB5D4 = *(s32 *)(p + 0xC);
    q = (u8 *)D_800DB5D4 + 0x120;
    v = *(u8 *)(p + 0x85) + 2;
    if (v >= 0xFF) {
        *(s32 *)(p + 0x1C) = 0x120;
        *(void (**)(void))D_800DB5D0 = func_801BF3EC;
        v = 0xFF;
    }
    *(u8 *)(D_800DB5D0 + 0x85) = v;
    if (*(u16 *)*(u8 **)(q + 0xC) & 0x100) {
        *(u16 *)(q + 4) = v;
    }

    func_8000DEA8(1);
    func_8000BFFC();
}
