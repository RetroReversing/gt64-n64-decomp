/* its saved C fitted to the target by autopilot */
/* its saved C fitted to the target by autopilot */
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
f32 func_8004FD40(f32);
f32 func_8004FF00(f32);
f32 func_800298B8(s32, f64, void *, f32, f64, f32);
void func_80029930();
extern u16 D_8008EC10[];
extern u8 D_80091BB0[];
extern f64 D_800AB1B0;
extern f64 D_800AB1B8;
extern s32 D_800DB240;
extern u8 D_801608D8;
extern void *D_80162754;

void func_800294C0(void) {
    s32 unksp94;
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
    s32 var_s2;
    s32 var_s3;
    s32 var_s5;
    s32 var_v0;
    u16 temp_s6;
    u8 temp_v0;
    u8 *temp_s0;
    u8 *temp_s1;
    u8 *temp_s4;
    u8 *temp_v0_2;

    temp_v0 = D_801608D8;
    var_s2 = 1;
    var_s5 = 0;
    if ((s32) temp_v0 > 0) {
        do {
            if ((var_s5 == 0) || (((var_s5 ^ D_800DB240) & 1) == 1)) {
                temp_s1 = ((void * *) D_8008EC10)[var_s5];
                if (M2C_FIELD(temp_s1, u8 *, 0x119) & 0x40) {
                    temp_s6 = M2C_FIELD(temp_s1, u16 *, 0x16A);
                    var_s3 = 1;
                    temp_s4 = D_80091BB0 + D_8008EC10[M2C_FIELD(temp_s1, s16 *, 0x74)] * 0xC;
                    sp9C = M2C_FIELD(temp_s4, f32 *, 0);
                    if (var_s5 == 0) {
                        var_s2 = 0;
                    }
                    if (var_s2 < (s32) temp_v0) {
                        do {
                            if (var_s3 != 0) {
                                var_s3 = 0;
                                temp_fs0 = (f32) ((f64) (M2C_FIELD(temp_s1, f32 *, 0x64) / 180.0f) * D_800AB1B0);
                                temp_fs1 = (M2C_FIELD(temp_s4, f32 *, 4) - sp9C) * func_8004FD40(temp_fs0);
                                temp_fv1 = (M2C_FIELD(temp_s4, f32 *, 4) - sp9C) * func_8004FF00(temp_fs0);
                                sp90 = M2C_FIELD(temp_s1, f64 *, 0x40) + (f64) temp_fs1;
                                sp88 = M2C_FIELD(temp_s1, f64 *, 0x40) + (f64) temp_fv1;
                            }
                            if (var_s5 != var_s2) {
                                temp_s0 = ((void * *) D_8008EC10)[var_s2];
                                var_v0 = M2C_FIELD(temp_s0, u16 *, 0x16A) - temp_s6;
                                if (var_v0 < -1) {
                                    var_v0 += M2C_FIELD(D_80162754, u16 *, 0x16);
                                }
                                if ((M2C_FIELD(temp_s0, u8 *, 0x119) & 0x40) && (var_v0 >= -1) && (var_v0 < 2)) {
                                    temp_v0_2 = D_80091BB0 + D_8008EC10[M2C_FIELD(temp_s0, s16 *, 0x74)] * 0xC;
                                    temp_fs1_2 = M2C_FIELD(temp_v0_2, f32 *, 0);
                                    temp_fs3 = M2C_FIELD(temp_v0_2, f32 *, 4) - temp_fs1_2;
                                    temp_fs4 = M2C_FIELD(temp_v0_2, f32 *, 8) - temp_fs1_2;
                                    temp_fs0_2 = (f32) ((f64) (M2C_FIELD(temp_s0, f32 *, 0x64) / 180.0f) * D_800AB1B8);
                                    temp_fs5 = (f64) (func_8004FD40(temp_fs0_2) * temp_fs3) + M2C_FIELD(temp_s0, f64 *, 0x40);
                                    temp_fs2 = (f64) (func_8004FF00(temp_fs0_2) * temp_fs3) + M2C_FIELD(temp_s0, f64 *, 0x50);
                                    temp_fs3_2 = M2C_FIELD(temp_s0, f64 *, 0x40) - (f64) (func_8004FD40(temp_fs0_2) * temp_fs4);
                                    temp_fs0_3 = temp_fs1_2 + sp9C;
                                    temp_fv0 = func_800298B8(unksp94, sp88, 0, (f32) temp_fs3_2, M2C_FIELD(temp_s0, f64 *, 0x54) - (f64) (func_8004FF00(temp_fs0_2) * temp_fs4), temp_fs0_3);
                                    if (temp_fv0 == 0.0f) {


                                    }
 else {
                                        temp_fv0_2 = func_800298B8(unksp94, sp88, temp_s1, (f32) temp_fs5, temp_fs2, temp_fs0_3);
                                        if (temp_fv0_2 != 0.0f) {
                                            var_s3 = 1;
                                            func_80029930(temp_s1, temp_s0, temp_fv0_2);
                                        }
                                    }
                                }
                            }
                            var_s2 += 1;
                        } while (var_s2 < (s32) D_801608D8);
                    }
                }
            }
            var_s5 += 1;
        } while (var_s5 < (s32) temp_v0);
    }
}
