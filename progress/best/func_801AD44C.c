/* its saved C fitted to the target by autopilot */
typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3f;

extern float D_801C9D4C;
void func_801AD44C(s32 arg0) {
    s32 *base;
    s16 temp_v1;
    s32 temp_a1;
    Vec3f *temp_a3;
    u8 *temp_v0;
    f64 k;

    temp_v0 = *(u8 **)0x800DB5D0;
    temp_v1 = *(s16 *)(temp_v0 + 0x74);
    temp_a1 = arg0 & 0xFF;
    if (temp_v1 > 0) {
        base = *(s32 **)(((temp_v1 * 4) + 0x801C0000) + 0xD98);
        temp_a3 = (Vec3f *)((u8 *)base + (temp_a1 & 1) * 0xC);
        k = *(f64 *)0x801C9D48;
        *(f64 *)(temp_v0 + 0x40) = (f64)temp_a3->x * k;
        *(f64 *)(*(u8 **)0x800DB5D0 + 0x48) = (f64)temp_a3->y * k;

*(float *) ((char *) temp_v0 + 0x50) = ((double) temp_a3->y) * D_801C9D4C;
        *(f32 *)(*(u8 **)0x800DB5D0 + 0x5C) = 0.0f;
        *(f32 *)(*(u8 **)0x800DB5D0 + 0x64) = 0.0f;
        *(f32 *)(*(u8 **)0x800DB5D0 + 0x60) = 0.0f;
        *(f32 *)(*(u8 **)0x800DB5D0 + 0x58) = 1.0f;
        *(s32 *)(*(u8 **)0x800DB5D0 + 0x108) = 0;
        if (temp_a1 & 2) {
            temp_v0 = *(u8 **)0x800DB5D0;
            *(f64 *)(temp_v0 + 0x40) = -*(f64 *)(temp_v0 + 0x40);
        }
    }
}
