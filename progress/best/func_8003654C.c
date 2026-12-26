/* its saved C fitted to the target by autopilot */
s32 func_80031B90(s16, void *);
extern u8 *D_800DB5D0;

void func_8003654C(void) {
    u8 *a1;
    u8 *v1;
    u32 idx;

    a1 = D_800DB5D0 + 0x120;
    v1 = (u8 *)func_80031B90(*(s16 *)(D_800DB5D0 + 0x22), a1);
    idx = (u16)(*(s16 *)a1 + 4);
    v1 += idx * 0x18;
    *(f32 *)(v1 + 0x2D8) = *(f32 *)(a1 + 0x40);
    *(f32 *)(v1 + 0x2DC) = *(f32 *)(a1 + 0x44);
    *(f64 *)(v1 + 0x2E4) = *(f64 *)(D_800DB5D0 + 0x48) + (f64) *(f32 *)(a1 + 8);

    *(f32 *)(v1 + 0x2E8) = *(f32 *)(a1 + 0x4C);
}
