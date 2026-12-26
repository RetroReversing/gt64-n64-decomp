/* its saved C fitted to the target by autopilot */
s32 func_800015C0(void *, s32, s32, void **);
extern s32 D_8008EB40;
extern void *D_800DB5D0;
extern void *D_800DB5D4;
extern s32 func_8001FBBC;
extern s32 func_800247FC;

void func_8001FAD4(void) {
    void *base;
    void *temp_t6;

    base = D_800DB5D0;
    temp_t6 = *(void **)((u8 *)base + 0xC);
    D_800DB5D4 = temp_t6;
    *(s16 *)((u8 *)base + 0x74) = *(s16 *)((u8 *)temp_t6 + 0x74);
    func_800015C0(&func_800247FC, 0x1810, 1, &D_800DB5D4);
    *(s16 *)((u8 *)D_800DB5D0 + 0x22) = 1;
    *(f32 *)((u8 *)D_800DB5D0 + 0x64) = 0.0f;
    *(s32 **)((u8 *)D_800DB5D0 + 0x120) = &D_8008EB40;
    *(f32 *)((u8 *)D_800DB5D0 + 0x128) = 0.0f;
    *(f32 *)((u8 *)D_800DB5D0 + 0x12C) = 0.0f;
    *(f32 *)((u8 *)D_800DB5D0 + 0x124) = 1.0f;
    *(s16 *)((u8 *)D_800DB5D0 + 0x80) = 0;
    *(s16 *)((u8 *)&D_8008EB40 + 0) = 8;
    *(s16 *)((u8 *)&D_8008EB40 + 0x58) = 8;
    *(s16 *)((u8 *)&D_8008EB40 + 0x5A) = 8;
    *(s16 *)((u8 *)&D_8008EB40 + 0x5C) = 6;
    *(u16 *)((u8 *)D_800DB5D0 + 0x158) = *(u16 *)((u8 *)D_800DB5D4 + 0x16A);
    *(s32 **)((u8 *)D_800DB5D0 + 0) = &func_8001FBBC;
}
