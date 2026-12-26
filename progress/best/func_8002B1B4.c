/* its saved C fitted to the target by autopilot */
extern void *D_800DB5D0;
extern void *D_80162754;
extern u8 D_80162758[];
extern u16 D_8008EC0E[];
extern f32 D_800919C0[];
extern f32 D_80091A10[];
extern f32 D_80091A60[];
extern u16 D_8015FD64;
extern f64 D_800AB2A4;
void func_80028EDC(s32, u16, void *, void *);

void func_8002B1B4(void) {
    u8 *e;
    u16 a1;
    s32 a0;
    f32 fv0;

    e = D_80162758 + *(u16 *)((u8 *)D_800DB5D0 + 0x22) * 0xA8 - 0xA8;
    e[0] &= 0xFFEF;
    *(s32 *)((u8 *)D_800DB5D0 + 0x170) &= ~3;
    *(s32 *)(e + 0x10) = *(s32 *)*(void **)D_80162754;
*(u16 *)(e + 0xE) = *(u16 *)((u8 *)*(void **)D_80162754 + 0x14);
    *(s16 *)(e + 0xC) = *(u8 *)((u8 *)*(void **)D_80162754 + 0x1D);

    e[1] = 0;
    *(s32 *)(e + 0x18) = 0;
    *(f32 *)(e + 0x70) = 0.0f;
    a1 = D_8008EC0E[*(s16 *)((u8 *)D_800DB5D0 + 0x74)];
    a0 = a1 * 4;
    *(f32 *)(e + 0x58) = D_800919C0[a1];
    *(f32 *)(e + 0x48) = 1.0f;
    *(f32 *)(e + 0x4C) = 1.0f;
    *(f32 *)(e + 0x60) = D_80091A10[a1];
    *(s16 *)(e + 0xA) = -4;
    fv0 = D_80091A60[D_8015FD64];
    *(f32 *)(e + 0x5C) = *(f32 *)(e + 0x60) * fv0;
    *(f32 *)(e + 0x50) = 1.0f * fv0;
    e[2] = 1;
    *(f32 *)(e + 0x64) = (f32)(D_800AB2A4 / ((f64)*(f32 *)(e + 0x58) - 200.0));
    func_80028EDC(a0, a1, &D_800DB5D0, &D_80162754);
    *((u8 *)D_800DB5D0 + 0x119) |= 0x80;
    *(void **)D_800DB5D0 = (void *)func_80028EDC;
}
