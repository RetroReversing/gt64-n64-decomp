/* its saved C fitted to the target by autopilot */
/* its saved C fitted to the target by autopilot */
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define OBJ(i) (*(u8 **)((u8 *)&D_801652E8 + (i) * 4))

f32 func_8004FF00(f32);
f32 func_8000C25C(f64, f64);
s32 func_8002FAB4(f64 *, f64 *, s32, s32, f32, f32);
f64 func_8002FB58(f64);
f64 func_8002FBE0(f64, f64);
s32 func_80038814(f64, s32);
s32 func_8003EE1C(void *);
extern f64 D_800ABA08;
extern f64 D_800ABA10;
extern f64 D_800ABA18;
extern f64 D_800ABA20;
extern f64 D_800ABA28;
extern u8 *D_800DB5D0;
extern u8 *D_801652E0;
extern u8 *D_801652E4;
extern s32 D_801652E8;
extern s32 D_80165380;
extern s32 D_80165348;
extern s32 D_80165370;
extern s32 D_8016538C;
extern u8 *D_80165390;

f32 func_80038FC0(f64 arg0, f64 arg1, s32 arg4, s32 arg5) {
    f64 spC8;
    f64 spC0;
    f64 spA8;
    f64 temp_fa0;
    f64 temp_fa1;
    f64 temp_fs1;
    f64 temp_fs2;
    f64 var_fa0;
    f64 var_fs0;
    f64 var_fv1;
    f32 temp_fs4;
    s32 var_s3;

    var_fs0 = arg0;
    temp_fs1 = func_8002FB58((f64) (*(s16 *) ((u8 *) &D_80165370 + arg4 * 2) + 0xB4));
    temp_fa1 = (f64) func_8000C25C(M2C_FIELD(OBJ(arg4), f64 *, 0x40) - M2C_FIELD(OBJ(arg4), f64 *, 0x50), M2C_FIELD(OBJ(arg4), f64 *, 0x48) - M2C_FIELD(OBJ(arg4), f64 *, 0x60));
    if (func_8002FBE0(temp_fs1, temp_fa1) < 0.0) {
        var_fv1 = -func_8002FBE0(temp_fs1, temp_fa1);
    }
 else {
        var_fv1 = func_8002FBE0(temp_fs1, temp_fa1);
    }
    var_fa0 = D_800ABA08 - var_fv1;
    var_s3 = 0;
    if (var_fa0 >= 20.0) {
        var_fa0 = 20.0;
    }
    temp_fa0 = var_fa0 * 4.5;
    temp_fs2 = D_800ABA20;
    temp_fs4 = (f32) ((temp_fa0 / D_800ABA10) * D_800ABA18);
    spA8 = temp_fa0;
    do {
        var_fs0 += arg1;
        M2C_FIELD(D_801652E4, f64 *, 0x60) = M2C_FIELD(D_801652E4, f64 *, 0x60) * ((9.0 + (f64) func_8004FF00(temp_fs4)) * temp_fs2);


        M2C_FIELD(OBJ(arg4), f64 *, 0x48) = (f64) (*(s32 *) ((u8 *) &D_80165348 + arg4 * 8)) - (M2C_FIELD(D_800DB5D0, f64 *, 0x0) - (M2C_FIELD(D_801652E4, f64 *, 0x78) + spC0));
        func_8003EE1C(OBJ(arg4) + 0x68);
        if (!(M2C_FIELD(OBJ(arg4), f32 *, 0x24) < 0.0f)) {
            M2C_FIELD(OBJ(arg5), f64 *, 0x48) = (f64) (*(s32 *) ((u8 *) &D_80165380 + arg5 * 8)) - (M2C_FIELD(D_800DB5D0, f64 *, 0x88) - (M2C_FIELD(D_801652E4, f64 *, 0xC4) + spC8));

            func_8003EE1C(OBJ(arg5) + 0x68);
            var_s3 += 1;
            if (M2C_FIELD(OBJ(arg5), f32 *, 0x24) >= 0.0f) {
                func_8002FAB4(&spC8, &spC0, D_8016538C, D_8016538C + 4, 0.0f, (f32) var_fs0);
                M2C_FIELD(D_801652E0, f64 *, 0x78) = M2C_FIELD(D_801652E4, f64 *, 0x78) + spC8;

                M2C_FIELD(D_801652E0, f32 *, 0x88) = 0.0f;
                func_80038814(var_fs0, 0);
                return 90.0f;
            }
            if (var_s3 >= 5) {
                break;
            }
        }
 else {
            break;
        }
    } while (1);
    func_8002FAB4(&spC8, &spC0, D_8016538C, D_8016538C + 4, 0.0f, (f32) var_fs0);
    M2C_FIELD(D_801652E0, f64 *, 0x78) = M2C_FIELD(D_801652E4, f64 *, 0x78) + spC8;
    M2C_FIELD(D_801652E0, f64 *, 0x88) = M2C_FIELD(D_801652E4, f64 *, 0x88) + spC0;
    M2C_FIELD(D_80165390, f32 *, 0x3A8) = (f32) (func_8002FBE0(M2C_FIELD(D_80165390, f64 *, 0x3C0), var_fs0) * D_800ABA28);
    return (f32) spA8;
}
