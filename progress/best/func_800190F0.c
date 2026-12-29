typedef void (*Callback)(void);

extern void *D_800DB5D0;
extern void *D_800DB5D4;
extern s16 D_8015FC30;
extern void func_80018D38(void);
extern void func_80018E98(void);
extern void func_8002B1B4(void);
void func_80014B08(s16);
void func_80014D78(s16);
s32 func_80018BB0(void);
void func_8001901C(void);

void func_800190F0(void) {
    u8 *p;
    if (func_80018BB0() != 0) {
        *(Callback *)((u8 *)D_800DB5D4 + 0x18) = func_8002B1B4;
        D_8015FC30 |= 0x4000;
        func_8001901C();
        p = D_800DB5D0;
        *(Callback *)p = func_80018E98;
    } else if (((s16)D_8015FC30 >> (*(u16 *)((u8 *)D_800DB5D0 + 0x22) - 1)) & 1) {
        func_8001901C();
        *(Callback *)((u8 *)D_800DB5D0 + 0) = func_80018D38;
    }
    func_80014B08(*(s16 *)((u8 *)D_800DB5D0 + 0x150));
    func_80014D78((s16)(*(s16 *)((u8 *)D_800DB5D0 + 0x150) + 1));
}
