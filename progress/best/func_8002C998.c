/* its saved C fitted to the target by autopilot */
/* its saved C fitted to the target by autopilot */
/* its saved C fitted to the target by autopilot */
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
s32 func_80028FEC(s32, s32, s16, u16);
s32 guRandom(s32);
extern u16 D_8008EC10[];
extern f32 D_800919C0[];
extern f32 D_800919D4[];
extern f32 D_80091A10[];
extern f32 D_80091A28[];
extern f32 D_80091A60;
extern f32 D_80091A9C;
extern u8 D_80092300;
extern f64 D_800AB2D0;
extern f64 D_800AB2D8;
extern void *D_800DB5D0;
extern s32 D_800E8830;
extern s16 D_800E884C;
extern u16 D_800E8868;
extern s16 D_8015FC38;
extern s16 D_8015FC3A;
extern s32 D_8015FC78[];
extern u16 D_8015FD64;
extern f32 D_80162704;
extern s32 D_80162758;

void func_8002C998(s32 arg0) {
    f32 sp30;
    void *sp1C;
    f32 var_fv1;
    f32 var_fv1_2;
    s16 temp_a1;
    s32 temp_v0;
    u16 temp_a2;
    void *var_v1;

    temp_a1 = M2C_FIELD(D_800DB5D0, s16 *, 0x74);
    var_v1 = (u8 *) &D_80162758 + arg0 * 0xA8;
    M2C_FIELD(var_v1, s8 *, 0) = 0;
    M2C_FIELD(var_v1, s8 *, 1) = 0;
    M2C_FIELD(var_v1, s8 *, 4) = 0;
    M2C_FIELD(var_v1, s16 *, 0xA) = 0;
    M2C_FIELD(var_v1, s16 *, 0xC) = 0;
    M2C_FIELD(var_v1, s8 *, 2) = 1;
    M2C_FIELD(var_v1, f32 *, 0x54) = 0.0f;
    M2C_FIELD(var_v1, f32 *, 0x70) = 0.0f;
    temp_a2 = D_8008EC10[temp_a1];
    M2C_FIELD(var_v1, f32 *, 0x58) = D_800919C0[temp_a2] * D_80162704;
    M2C_FIELD(var_v1, f32 *, 0x60) = D_80091A10[temp_a2] * D_80162704;
    M2C_FIELD(var_v1, f32 *, 0x6C) = 1.0f;
    M2C_FIELD(var_v1, f32 *, 0x64) = (f32) (D_800AB2D0 / (f64) (f32) ((f64) M2C_FIELD(var_v1, f32 *, 0x58) - 200.0));
    if (D_800E884C == 1) {
        var_fv1 = 1.0f * (*(float *) ((char *) (((*(short *) ((char *) ((arg0 * 2) + (char *) (&D_8015FC78)) + 0x0)) * 4) + (char *) (&D_80091A28)) + 0x0));
    }
 else {
        sp1C = var_v1;
        var_fv1 = 1.0f + (f32) ((f64) func_80028FEC(0, 0, temp_a1, temp_a2) * D_800AB2D8);
    }
    M2C_FIELD(var_v1, f32 *, 0x48) = var_fv1;
    M2C_FIELD(var_v1, s16 *, 6) = 0;

    M2C_FIELD(var_v1, f32 *, 0x4C) = D_800919D4[M2C_FIELD(D_800DB5D0, s16 *, 0x74)] * var_fv1 * D_80162704;
    if (D_8015FD64 != 7) {

        var_fv1_2 = var_fv1 * D_80091A60;
*(signed char *) ((char *) ((arg0 * 168) + (char *) (&D_80162758)) + 0x5) = 0;
    }
 else {
        var_fv1_2 = var_fv1 * D_80091A9C;
        M2C_FIELD(var_v1, s8 *, 5) = 1;
    }
    if (D_8015FC38 == 0x18) {
        sp1C = var_v1;
        sp30 = var_fv1_2;

        M2C_FIELD(var_v1, s16 *, 6) = (s16) *(&D_80092300 + ((D_8015FC3A << 6) + (D_800E8868 * 8) + ((guRandom(0x3F800000) + D_800E8830) & 7)));
    }
    M2C_FIELD(var_v1, s32 *, 0x18) = 0;
    M2C_FIELD(var_v1, f32 *, 0x5C) = (f32) (M2C_FIELD(var_v1, f32 *, 0x60) * var_fv1_2);
    M2C_FIELD(var_v1, f32 *, 0x7C) = 0.0f;
    M2C_FIELD(var_v1, f32 *, 0x50) = (f32) (M2C_FIELD(var_v1, f32 *, 0x4C) * var_fv1_2);
}
