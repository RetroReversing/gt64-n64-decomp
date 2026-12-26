/* its saved C fitted to the target by autopilot */
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
typedef s32 M2C_UNK;

M2C_UNK func_8002FE10(void *, void *, s16, u16, s32);
void *func_80031B90(s16, void **);
extern f64 D_800ABCD8;
extern f64 D_800ABCE0;
extern void *D_800DB5D0;

void func_8003D84C(u8 arg0, f32 arg1) {
    u8 *temp_t1;
    u8 *temp_v0;
    u8 *temp_v1;
    f64 temp_fv0;
    f64 temp_fv0_2;

    temp_v0 = func_80031B90(M2C_FIELD(D_800DB5D0, s16 *, 0x22), &D_800DB5D0);
    M2C_FIELD(temp_v0, f64 *, 0x3B8) = (f64) M2C_FIELD(D_800DB5D0, f32 *, 0x64);
    M2C_FIELD(temp_v0, f32 *, 0x3C8) = 0.0f;
    M2C_FIELD(temp_v0, f64 *, 0x3C4) = (f64) M2C_FIELD(D_800DB5D0, f32 *, 0x64);
    M2C_FIELD(temp_v0, f32 *, 0x3CC) = 0.0f;
    temp_t1 = temp_v0 + 3;
    temp_v1 = temp_v0 + 0xB0;
    M2C_FIELD(temp_v0, f64 *, 0x4C) = (f64) M2C_FIELD(D_800DB5D0, f32 *, 0x64);
    M2C_FIELD(temp_v0, f64 *, 0x54) = (f64) M2C_FIELD(D_800DB5D0, f32 *, 0x64);
    M2C_FIELD(temp_v0, f64 *, 0xF4) = (f64) M2C_FIELD(D_800DB5D0, f32 *, 0x64);
    M2C_FIELD(temp_v0, f64 *, 0xFC) = (f64) M2C_FIELD(D_800DB5D0, f32 *, 0x64);
    if (arg0 == 3) {
        M2C_FIELD(temp_v0, s16 *, 0x178) = (s16) arg0;
        M2C_FIELD(temp_v0, s16 *, 0x17A) = (s16) arg0;
    }
    if (arg0 != 0) {
        M2C_FIELD(D_800DB5D0, s32 *, 0x170) = (s32) (M2C_FIELD(D_800DB5D0, s32 *, 0x170) | 0x02000000);
    }
 else {
        M2C_FIELD(D_800DB5D0, s32 *, 0x170) = (s32) (M2C_FIELD(D_800DB5D0, s32 *, 0x170) | 0x04000000);
    }
    temp_fv0 = (f64) (f32) ((f64) arg1 * D_800ABCD8 * D_800ABCE0);
    M2C_FIELD(temp_v1, f64 *, 0x5C) = temp_fv0;

    func_8002FE10(temp_t1 + 0x50, temp_t1 + 0x2710, M2C_FIELD(temp_v0, s16 *, 0x178), M2C_FIELD(M2C_FIELD(temp_v0, M2C_UNK **, 0), u16 *, 0x10), 0x2710);
    func_8002FE10(temp_v1 + 0x2710, temp_v1 + 0x58, M2C_FIELD(temp_v0, s16 *, 0x178), M2C_FIELD(M2C_FIELD(temp_v0, M2C_UNK **, 0), u16 *, 0x10), 0x2710);
    M2C_FIELD(temp_t1, f64 *, 0x60) = (f64) M2C_FIELD(temp_t1, f64 *, 0x58);
    temp_fv0_2 = M2C_FIELD(temp_v1, f64 *, 0x58);
    M2C_FIELD(temp_v1, f64 *, 0x6C) = 0.0;
    M2C_FIELD(temp_v1, f64 *, 0x64) = temp_fv0_2;


    M2C_FIELD(temp_v0, f64 *, 0x15C) = (f64) M2C_FIELD(temp_v1, f64 *, 0x50);
}
