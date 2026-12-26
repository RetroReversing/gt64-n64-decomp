#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif

void *func_80031B90(s16);
M2C_UNK func_800379B8();
M2C_UNK func_8003F110(void *, void *, M2C_UNK, s16);
M2C_UNK sprintf(void *, M2C_UNK *);
extern u8 *D_800DB5D0;
extern void *D_800DB5D4;
extern u8 D_800E8839;

void func_80037AC0(u16 arg0) {
    s32 temp_t0;
    s32 var_v0;
    u8 *temp_s0;

    D_800DB5D4 = M2C_FIELD(D_800DB5D0, M2C_UNK **, 0xC);
    temp_s0 = D_800DB5D0 + 0x120;
    M2C_FIELD(temp_s0, f32 *, 0) = 0.0f;
    M2C_FIELD(temp_s0, f32 *, 4) = 0.0f;
    M2C_FIELD(temp_s0, f32 *, 8) = 0.0f;
    M2C_FIELD(temp_s0, f32 *, 0xC) = 0.0f;
    func_800379B8();
    sprintf(D_800DB5D0 + 0x26, "BODY");
    M2C_FIELD(D_800DB5D0, u8 *, 0x80) = 0x20U;
    M2C_FIELD(D_800DB5D0, u8 *, 0x80) = (u8) (M2C_FIELD(D_800DB5D0, u8 *, 0x80) | 0x40);
    M2C_FIELD(D_800DB5D0, s32 *, 0x108) = 0;
    M2C_FIELD(D_800DB5D0, f32 *, 0x58) = 1.0f;
    M2C_FIELD(D_800DB5D0, s16 *, 0x74) = (s16) M2C_FIELD(D_800DB5D4, s16 *, 0x74);
    M2C_FIELD(D_800DB5D0, u16 *, 0x22) = (u16) M2C_FIELD(D_800DB5D4, u16 *, 0x22);
    M2C_FIELD(temp_s0, u16 *, 0x12) = 0xFFFF;
    M2C_FIELD(temp_s0, u16 *, 0x10) = arg0;
    if (D_800E8839 == 0x31) {
        var_v0 = 0xA;
    } else {
        var_v0 = 0;
    }
    M2C_FIELD(D_800DB5D0, s16 *, 0x76) = (s16) (var_v0 + arg0);
    M2C_FIELD(D_800DB5D0, u8 *, 0x118) = (u8) (M2C_FIELD(D_800DB5D0, u8 *, 0x118) | 0x80);
    M2C_FIELD(func_80031B90((s16) M2C_FIELD(D_800DB5D0, u16 *, 0x22)), M2C_UNK **, 0x3E8) = temp_s0;
    M2C_FIELD(temp_s0, f32 *, 0x38) = (f32) M2C_FIELD(D_800DB5D0, f32 *, 0x40);
    M2C_FIELD(temp_s0, f32 *, 0x3C) = (f32) M2C_FIELD(D_800DB5D0, f32 *, 0x44);
    M2C_FIELD(temp_s0, f32 *, 0x40) = (f32) M2C_FIELD(D_800DB5D0, f32 *, 0x50);
    M2C_FIELD(temp_s0, f32 *, 0x44) = (f32) M2C_FIELD(D_800DB5D0, f32 *, 0x54);
    func_8003F110(temp_s0 + 0x60, temp_s0 + 0x18, 1, (s16) M2C_FIELD(D_800DB5D4, u16 *, 0x22));
    temp_t0 = M2C_FIELD(temp_s0, s32 *, 0x18) | 0x60000000;
    M2C_FIELD(temp_s0, s32 *, 0x18) = temp_t0;
    M2C_FIELD(D_800DB5D4, s16 *, 0x16A) = (s16) (temp_t0 & 0x3FF);
}
