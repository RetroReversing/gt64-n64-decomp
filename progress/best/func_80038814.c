/* its saved C fitted to the target by autopilot */
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
typedef s32 M2C_UNK;
f64 func_8002FB58(f64);
f64 func_8002FBE0(f64, f64);
void func_8002FAB4(f64 *, f64 *, f64, f64, f32, f32);
void func_8003EE1C(void *);
extern f64 D_800AB9E8;
extern f64 D_800AB9F0;
extern f64 D_800AB9FC;
extern void *D_800DB5D0;
extern void *D_801652E0;
extern void *D_801652E4;
extern void *D_801652E8;
extern void *D_801652F8;
extern void *D_80165348;
extern f64 D_8016537C;
extern f64 D_80165388;
extern void *D_80165390;

void func_80038814(f64 arg0, f64 arg1) {
    f64 sp90;
    f64 sp88;
    f64 sp80;
    f64 sp78;
    f64 temp_fs1;
    f64 temp_fs3;
    f64 var_fs0;
    s16 var_s1;
    s16 var_s4;

    var_fs0 = 0.0;
    temp_fs1 = D_800AB9F0;
    temp_fs3 = func_8002FB58(arg0 + D_800AB9E8);
    var_s4 = 0;
    do {

        var_s1 = 0;
        M2C_FIELD(D_801652E4, f64 *, 0x60) = (f64) (M2C_FIELD(D_801652E4, f64 *, 0x60) * temp_fs1);
        func_8002FAB4(&sp90, &sp80, 0.0, D_8016537C + var_fs0, 0.0, (f32) temp_fs3);
        M2C_FIELD(M2C_FIELD(&D_801652E8, M2C_UNK **, 0), f64 *, 0x40) = (f64) (M2C_FIELD(&D_801652F8, f64 *, 0) - (M2C_FIELD(D_800DB5D0, f64 *, 0x40) - (M2C_FIELD(D_801652E0, f64 *, 0x78) + sp90)));
        M2C_FIELD(M2C_FIELD(&D_801652E8, M2C_UNK **, 0), f64 *, 0x48) = (f64) (M2C_FIELD(&D_80165348, f64 *, 0) - (M2C_FIELD(D_800DB5D0, f64 *, 0x50) - (M2C_FIELD(D_801652E0, f64 *, 0x88) + sp80)));
        func_8003EE1C(M2C_FIELD(&D_801652E8, M2C_UNK **, 0) + 0x1A);
        M2C_FIELD(M2C_FIELD(&D_801652E8, M2C_UNK **, 4), f64 *, 0x40) = (f64) (M2C_FIELD(&D_801652F8, f64 *, 8) - (M2C_FIELD(D_800DB5D0, f64 *, 0x40) - (M2C_FIELD(D_801652E0, f64 *, 0x78) + sp90)));
        M2C_FIELD(M2C_FIELD(&D_801652E8, M2C_UNK **, 4), f64 *, 0x48) = (f64) (M2C_FIELD(&D_80165348, f64 *, 8) - (M2C_FIELD(D_800DB5D0, f64 *, 0x50) - (M2C_FIELD(D_801652E0, f64 *, 0x88) + sp80)));
        func_8003EE1C(M2C_FIELD(&D_801652E8, M2C_UNK **, 4) + 0x1A);
        var_s4 += 1;
        if (M2C_FIELD(M2C_FIELD(&D_801652E8, M2C_UNK **, 0), f32 *, 0x24) >= 0.0f) {
            var_s1 = 1;
        }
        if (M2C_FIELD(M2C_FIELD(&D_801652E8, M2C_UNK **, 4), f32 *, 0x24) < 0.0f) {
            var_s1 |= 2;
        }
    } while ((var_s1 != 3) && (var_s4 < 5));
    func_8002FAB4(&sp88, &sp78, 0.0, D_80165388 + var_fs0, 0.0, (f32) temp_fs3);

    M2C_FIELD(D_801652E4, f64 *, 0x88) = (f64) (M2C_FIELD(D_801652E0, f64 *, 0x88) + sp78);


    M2C_FIELD(D_80165390, f32 *, 0x3A8) = (f32) (func_8002FBE0(M2C_FIELD(D_80165390, f64 *, 0x3C0), func_8002FB58(temp_fs3 + D_800AB9FC)) * 0.25);
}
