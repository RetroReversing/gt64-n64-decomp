/* its saved C fitted to the target by autopilot */
/* its saved C fitted to the target by autopilot */
extern void *D_800DB5D0;
extern void *D_800DB5D4;
void func_8000DEA8(s32, void *, s32, s32);
void func_8000BFFC(void);

void func_80020CF4(void) {
    void *a;
    void *b;
    void *c;

    a = *(void **)((u8 *)D_800DB5D0 + 0xC);
    b = *(void **)((u8 *)a + 0xC);
    D_800DB5D4 = b;
    c = *(void **)((u8 *)b + 0xC);

*(int *) ((char *) &D_800DB5D4 + 0x0) = c;
    *(u16 *)((u8 *)D_800DB5D0 + 0x120) = (u16)(u32)*(f32 *)((u8 *)c + 0x15C);
    *(u16 *)((u8 *)D_800DB5D0 + 0x122) = *(u16 *)((u8 *)D_800DB5D0 + 0x120) / 100;
    *(u16 *)((u8 *)D_800DB5D0 + 0x120) = *(u16 *)((u8 *)D_800DB5D0 + 0x120) - *(u16 *)((u8 *)D_800DB5D0 + 0x122) * 100;
    *(u16 *)((u8 *)D_800DB5D0 + 0x124) = *(u16 *)((u8 *)D_800DB5D0 + 0x120) / 10;
    *(u16 *)((u8 *)D_800DB5D0 + 0x120) = *(u16 *)((u8 *)D_800DB5D0 + 0x120) - *(u16 *)((u8 *)D_800DB5D0 + 0x124) * 10;
    *(u16 *)((u8 *)D_800DB5D0 + 0x126) = *(u16 *)((u8 *)D_800DB5D0 + 0x120);
    func_8000DEA8(1, &D_800DB5D4, 100, 10);
    func_8000BFFC();
}
