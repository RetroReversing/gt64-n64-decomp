#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
f32 sinRadians(f32);
f32 cosRadians(f32);
f32 func_800298B8(f64, f64, f64, f64, f32);
void separateObjectPair(void *, void *, f32);
extern u16 D_8008EC10[];
extern u8 D_80091BB0[];
extern s32 D_800DB240;
extern u8 D_801608D8;
extern void *gEventTimers[];
extern void *gTrackPath;

void func_800294C0(void) {
    f32 sp9C;
    f64 sp90;
    f64 sp88;
    f32 temp_fs0;
    f32 temp_fs0_2;
    f32 temp_fs0_3;
    f32 temp_fs1;
    f32 temp_fs1_2;
    f32 temp_fs3;
    f32 temp_fs4;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv1;
    f64 temp_fs2;
    f64 temp_fs3_2;
    f64 temp_fs5;
    f64 temp_fs4_2;
    s32 var_s2;
    s32 var_s3;
    s32 var_s5;
    s32 var_v0;
    u16 temp_s6;
    u8 *temp_s0;
    u8 *temp_s1;
    u8 *temp_s4;
    u8 *temp_v0_2;

    var_s2 = 1;
    for (var_s5 = 0; var_s5 < (s32) D_801608D8; var_s5++) {
        if ((var_s5 == 0) || (((var_s5 ^ D_800DB240) & 1) == 1)) {
            temp_s1 = gEventTimers[var_s5];
            if (M2C_FIELD(temp_s1, u8 *, 0x119) & 0x40) {
                temp_s6 = M2C_FIELD(temp_s1, u16 *, 0x16A);
                temp_s4 = D_80091BB0 + D_8008EC10[M2C_FIELD(temp_s1, s16 *, 0x74)] * 0xC;
                var_s3 = 1;
                sp9C = M2C_FIELD(temp_s4, f32 *, 0);
                if (var_s5 == 0) {
                    var_s2 = 0;
                }
                for (; var_s2 < (s32) D_801608D8; var_s2++) {
                    if (var_s3 != 0) {
                        var_s3 = 0;
                        temp_fs0 = (f32) ((f64) (M2C_FIELD(temp_s1, f32 *, 0x64) / 180.0f) * 3.141592653589793);
                        temp_fs1 = sinRadians(temp_fs0) * (M2C_FIELD(temp_s4, f32 *, 4) - sp9C);
                        temp_fv1 = cosRadians(temp_fs0) * (M2C_FIELD(temp_s4, f32 *, 4) - sp9C);
                        sp90 = M2C_FIELD(temp_s1, f64 *, 0x40) + (f64) temp_fs1;
                        sp88 = M2C_FIELD(temp_s1, f64 *, 0x50) + (f64) temp_fv1;
                    }
                    if (var_s5 != var_s2) {
                        temp_s0 = gEventTimers[var_s2];
                        var_v0 = M2C_FIELD(temp_s0, u16 *, 0x16A);
                        var_v0 -= temp_s6;
                        if (var_v0 < -1) {
                            var_v0 += M2C_FIELD(gTrackPath, u16 *, 0x16);
                        }
                        if ((M2C_FIELD(temp_s0, u8 *, 0x119) & 0x40) && (var_v0 >= -1) && (var_v0 < 2)) {
                            temp_v0_2 = D_80091BB0 + D_8008EC10[M2C_FIELD(temp_s0, s16 *, 0x74)] * 0xC;
                            temp_fs1_2 = M2C_FIELD(temp_v0_2, f32 *, 0);
                            temp_fs3 = M2C_FIELD(temp_v0_2, f32 *, 4) - temp_fs1_2;
                            temp_fs4 = M2C_FIELD(temp_v0_2, f32 *, 8) - temp_fs1_2;
                            temp_fs0_2 = (f32) ((f64) (M2C_FIELD(temp_s0, f32 *, 0x64) / 180.0f) * 3.141592653589793);
                            temp_fs5 = M2C_FIELD(temp_s0, f64 *, 0x40) + (f64) (sinRadians(temp_fs0_2) * temp_fs3);
                            temp_fs2 = M2C_FIELD(temp_s0, f64 *, 0x50) + (f64) (cosRadians(temp_fs0_2) * temp_fs3);
                            temp_fs3_2 = M2C_FIELD(temp_s0, f64 *, 0x40) - (f64) (sinRadians(temp_fs0_2) * temp_fs4);
                            temp_fs0_3 = temp_fs1_2 + sp9C;
                            temp_fs4_2 = M2C_FIELD(temp_s0, f64 *, 0x50) - (f64) (cosRadians(temp_fs0_2) * temp_fs4);
                            temp_fv0 = func_800298B8(sp90, sp88, temp_fs3_2, temp_fs4_2, temp_fs0_3);
                            if (temp_fv0 != 0.0f) {
                                separateObjectPair(temp_s1, temp_s0, temp_fv0);
                                var_s3 = 1;
                            } else {
                                temp_fv0_2 = func_800298B8(sp90, sp88, temp_fs5, temp_fs2, temp_fs0_3);
                                if (temp_fv0_2 != 0.0f) {
                                    separateObjectPair(temp_s1, temp_s0, temp_fv0_2);
                                    var_s3 = 1;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
}
