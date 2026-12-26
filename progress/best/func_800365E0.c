/* its saved C fitted to the target by autopilot */
#define F(p, t, o) (*(t *)((char *)(p) + (o)))

s32 func_80031B90(s32);
void func_80036404(void *);
void func_8003F110(void *, void *, s32, s32);
extern u8 D_80092DF0[];
extern u8 D_80093780[];
extern u8 *D_800DB5D0;
extern void *D_800DB5D4;

void func_800365E0(u8 arg0, u8 arg1) {
    u8 *temp_a0;
    u8 *temp_v1;
    s32 temp_v0;
    void *temp_t6;

    temp_t6 = F(D_800DB5D0, void *, 0xC);
    D_800DB5D4 = temp_t6;
    temp_v1 = D_800DB5D0 + 0x120;
    temp_v0 = func_80031B90(F(temp_t6, s16, 0x22));
    temp_a0 = D_80092DF0 + (D_80093780[F(D_800DB5D4, s16, 0x74)] * 0x18) + ((arg0 & 1) * 0xC);
    F(temp_v1, f32, 4) = F(temp_a0, f32, 0);
    F(temp_v1, f32, 8) = F(temp_a0, f32, 4);
    F(temp_v1, f32, 0xC) = F(temp_a0, f32, 8);
    if (arg0 & 2) {
        F(temp_v1, f32, 4) = -F(temp_v1, f32, 4);
    }
    F(temp_v1, f32, 0x1C) = 0.0f;
    F(temp_v1, f32, 0x10) = 0.0f;
    F(temp_v1, f32, 0x14) = 0.0f;
    F(temp_v1, f32, 0x18) = 0.0f;
    F(temp_v1, s16, 0) = arg1;
    func_80036404(temp_a0);
    F(D_800DB5D0, f32, 0x58) = 1.0f;
    F(D_800DB5D0, s16, 0x74) = F(D_800DB5D4, s16, 0x74);
    F(D_800DB5D0, u16, 0x22) = F(D_800DB5D4, u16, 0x22);
    F(D_800DB5D0, u8, 0x80) = 0x20;
    F(D_800DB5D0, u8, 0x80) |= 0x40;
    F(D_800DB5D0, s32, 0x108) = 0;
    F((char *) temp_v0 + arg1 * 4, u8 *, 0x3D8) = temp_v1;
    F(temp_v1, f32, 0x40) = F(D_800DB5D0, f32, 0x44);
    F(temp_v1, f32, 0x44) = F(D_800DB5D0, f32, 0x44);
    F(temp_v1, f32, 0x48) = F(D_800DB5D0, f32, 0x54);
    F(temp_v1, f32, 0x4C) = F(D_800DB5D0, f32, 0x54);
    func_8003F110(temp_v1 + 0x68, temp_v1 + 0x1, 1, 0);
}
