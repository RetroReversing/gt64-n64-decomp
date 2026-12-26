/* its saved C fitted to the target by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif

M2C_UNK func_8000E66C(void **, void **, void *);
M2C_UNK func_8000EB84();
f64 func_800245E0(void *, void **, void *);
extern void *D_800DB5D0;
extern void *D_800DB5D4;

void func_80024944(void) {
    void *temp_t6;
    void *temp_a2;
    void *temp_v1;
    u8 temp_v0;
    f64 temp_d;

    temp_t6 = M2C_FIELD(D_800DB5D0, void **, 0xC);
    D_800DB5D4 = temp_t6;
    temp_a2 = M2C_FIELD(temp_t6, void **, 0x120);
    if (M2C_FIELD(temp_t6, u8 *, 0x82) & 1) {
        M2C_FIELD(D_800DB5D0, u8 *, 0x82) = (u8) (M2C_FIELD(D_800DB5D0, u8 *, 0x82) | 1);
    }
 else {
        M2C_FIELD(D_800DB5D0, u8 *, 0x82) = (*(unsigned char *) ((char *) (*(int *) ((char *) &D_800DB5D0 + 0x0)) + 0x82)) & 0xFFFE;
    }
    temp_v1 = D_800DB5D4;
    temp_v0 = M2C_FIELD(temp_v1, u8 *, 0x82);
    if (temp_v0 & 2) {
        M2C_FIELD(temp_v1, u8 *, 0x82) = (u8) (temp_v0 & 0xFFFD);
        M2C_FIELD(D_800DB5D0, f64 *, 0x40) = (f64) M2C_FIELD(D_800DB5D4, f32 *, 0x138);
        M2C_FIELD(D_800DB5D0, f64 *, 0x50) = (f64) M2C_FIELD(D_800DB5D4, f32 *, 0x128);

        M2C_FIELD(D_800DB5D0, s32 *, 0x84) = M2C_FIELD(temp_a2, s32 *, 0x50);
        func_8000E66C(&D_800DB5D4, &D_800DB5D0, temp_a2);
    }
    M2C_FIELD(D_800DB5D0, f32 *, 0x64) = M2C_FIELD(D_800DB5D4, f32 *, 0x64);
    M2C_FIELD(D_800DB5D0, f64 *, 0x40) = (f32) (-(M2C_FIELD(D_800DB5D0, f32 *, 0x64) * 576.0f) / 90.0f);
    temp_d = func_800245E0(temp_a2, &D_800DB5D0, temp_a2);
    M2C_FIELD(D_800DB5D0, f64 *, 0x48) = temp_d;
    func_8000EB84();
}
