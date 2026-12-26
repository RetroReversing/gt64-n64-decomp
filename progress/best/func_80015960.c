/* its saved C fitted to the target by autopilot */
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

f32 func_8004FF00(f32);
void *func_8000B8F0(void *);
s32 func_80015504();
s32 func_800206B0(void *);
s32 func_80025B38(s32, s16);
f32 func_8004FD40(f32);
extern f64 D_800AAC00;
extern f64 D_800AAC08;
extern f64 D_800AAC10;
extern void *D_800DB5D0;
extern void *D_800DB5D4;

void func_80015960(void) {
    f32 sp34;
    s32 sp28;
    f32 temp_fa0;
    f32 var_fa0;
    f64 temp_fv0;
    s32 temp_v0;
    void *temp_s0;
    void *temp_t3;
    void *temp_t6;

    temp_t6 = M2C_FIELD(D_800DB5D0, void **, 0xC);
    D_800DB5D4 = temp_t6;
    var_fa0 = M2C_FIELD(D_800DB5D0, f32 *, 0x164) + M2C_FIELD(temp_t6, f32 *, 0x64);
    temp_fv0 = (f64) var_fa0;
    temp_s0 = M2C_FIELD(D_800DB5D0, void **, 0x120);
    if (D_800AAC00 <= temp_fv0) {
        var_fa0 = (f32) (temp_fv0 - D_800AAC00);
    }
    temp_fa0 = (f32) ((f64) (var_fa0 / 180.0f) * D_800AAC08);
    sp34 = temp_fa0;
    M2C_FIELD(temp_s0, f32 *, 0xC) = (f32) ((f64) M2C_FIELD(D_800DB5D4, f32 *, 0x40) - (f64) ((f32) M2C_FIELD(D_800DB5D0, s16 *, 0x16C) * func_8004FD40(temp_fa0)));
    M2C_FIELD(temp_s0, f32 *, 0x8) = 0.0f;
    M2C_FIELD(temp_s0, f64 *, 0x1C) = (f64) ((f32) M2C_FIELD(D_800DB5D4, f32 *, 0x50) - (f64) ((f32) M2C_FIELD(D_800DB5D0, s16 *, 0x16C) * func_8004FF00(temp_fa0)));
    M2C_FIELD(temp_s0, f64 *, 0x14) = (f64) M2C_FIELD(D_800DB5D0, f32 *, 0x168);
    M2C_FIELD(temp_s0, f64 *, 0x28) = (f64) M2C_FIELD(D_800DB5D4, f32 *, 0x48);


    M2C_FIELD(D_800DB5D0, f32 *, 0x164) = (f32) ((f64) M2C_FIELD(D_800DB5D0, f32 *, 0x4C) + 2.0);
    if (M2C_FIELD(D_800DB5D0, s16 *, 0x16C) < 0x400) {
        M2C_FIELD(D_800DB5D0, f32 *, 0x168) = (f32) ((f64) M2C_FIELD(D_800DB5D0, f32 *, 0x168) + 2.0);
        M2C_FIELD(D_800DB5D0, s16 *, 0x16C) = (s16) (s32) ((f64) M2C_FIELD(D_800DB5D0, s16 *, 0x16C) + 2.0);
    }
    temp_v0 = func_800206B0(temp_s0);
    sp28 = temp_v0;
    func_80025B38(temp_v0, M2C_FIELD(D_800DB5D0, s16 *, 0x15C));
    M2C_FIELD(D_800DB5D0, s16 *, 0x15C) = (s16) sp28;
    M2C_FIELD(temp_s0, u16 *, 0x56) = M2C_FIELD(D_800DB5D4, u16 *, 0x16A);
    M2C_FIELD(D_800DB5D0, f32 *, 0x64) = (f32) ((f64) M2C_FIELD(func_8000B8F0(temp_s0), f32 *, 0xF0) + D_800AAC10);
    M2C_FIELD(D_800DB5D4, s32 *, 0x108) = func_80015504();
    M2C_FIELD(D_800DB5D0, s32 *, 0x1C) = M2C_FIELD(D_800DB5D0, s32 *, 0x1C) - 0x14D;
    if (M2C_FIELD(D_800DB5D0, s32 *, 0x1C) < 0) {
        temp_t3 = M2C_FIELD(M2C_FIELD(D_800DB5D0, void **, 0xC), void **, 0xC);
        D_800DB5D4 = temp_t3;
        M2C_FIELD(temp_t3, u8 *, 0x122) = (u8) (M2C_FIELD(temp_t3, u8 *, 0x122) | M2C_FIELD(D_800DB5D0, u16 *, 0x22));
    }
}
