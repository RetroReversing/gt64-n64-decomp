#define F(p,t,o) (*(t *)((u8 *)(p) + (o)))
extern u8 *gEventTimer, *D_801652E0, *D_801652E4, *D_80165390;
extern u8 *D_801652E8[];
extern f64 D_801652F8[], D_80165348[], D_80165378, D_80165388;
extern s16 D_80165370[];
extern f64 D_800ABA38, D_800ABA40, D_800ABA48, D_800ABA50, D_800ABA58, D_800ABA60;
f32 cosRadians(f32);
f32 func_8000C25C(f64, f64);
void func_8002FAB4(f64 *, f64 *, f64, f64);
f64 wrapAngle360(f64);
f64 angleDeltaDeg(f64, f64);
void func_80038C00(f64, f64);
void func_8003EE1C(void *);
typedef struct CameraDisplacement {
    f64 z;
    f64 x;
} CameraDisplacement;

f32 func_80039510(f64 arg0, f64 arg1, s32 arg4, s32 arg5) {
    f32 temp_fs4;
    CameraDisplacement displacement;
    f64 temp_fs1, temp_fa1, temp_fs2, var_fv1, var_fa0;
    s16 var_s3;
    temp_fs1 = wrapAngle360((f64)(D_80165370[arg4] + 0xB4));
    temp_fa1 = (f64)func_8000C25C(F(D_801652E8[arg4], f64, 0x40) - F(D_801652E8[arg4], f64, 0x50), F(D_801652E8[arg4], f64, 0x48) - F(D_801652E8[arg4], f64, 0x60));
    if (angleDeltaDeg(temp_fs1, temp_fa1) < 0.0) var_fv1 = -angleDeltaDeg(temp_fs1, temp_fa1);
    else var_fv1 = angleDeltaDeg(temp_fs1, temp_fa1);
    var_fa0 = 90.0 - var_fv1;
    if (var_fa0 >= 20.0) var_fa0 = 20.0;
    var_fa0 = var_fa0 * 4.5;
    arg0 = wrapAngle360(arg0 + D_800ABA38);
    temp_fs4 = (f32)((var_fa0 / D_800ABA40) * D_800ABA48);
    temp_fs2 = D_800ABA50;
    {
        for (var_s3 = 0; var_s3 < 5; var_s3++)
        {
            F(D_801652E4, f64, 0x60) = ((9.0 + (f64)cosRadians(temp_fs4)) * temp_fs2) * F(D_801652E4, f64, 0x60);
            arg0 += arg1;
            func_8002FAB4(&displacement.x, &displacement.z, D_80165378, arg0);
            F(D_801652E8[arg4], f64, 0x40) = D_801652F8[arg4] - (F(gEventTimer, f64, 0x40) - (F(D_801652E0, f64, 0x78) + displacement.x));
            F(D_801652E8[arg4], f64, 0x48) = D_80165348[arg4] - (F(gEventTimer, f64, 0x50) - (F(D_801652E0, f64, 0x88) + displacement.z));
            func_8003EE1C(D_801652E8[arg4] + 0x68);
            if (F(D_801652E8[arg4], f32, 0x24) < 0.0f) break;
            F(D_801652E8[arg5], f64, 0x40) = D_801652F8[arg5] - (F(gEventTimer, f64, 0x40) - (F(D_801652E0, f64, 0x78) + displacement.x));
            F(D_801652E8[arg5], f64, 0x48) = D_80165348[arg5] - (F(gEventTimer, f64, 0x50) - (F(D_801652E0, f64, 0x88) + displacement.z));
            func_8003EE1C(D_801652E8[arg5] + 0x68);
            if (F(D_801652E8[arg5], f32, 0x24) >= 0.0f) {
                func_8002FAB4(&displacement.x, &displacement.z, D_80165388, arg0);
                F(D_801652E4, f64, 0x78) = F(D_801652E0, f64, 0x78) + displacement.x;
                F(D_801652E4, f64, 0x88) = F(D_801652E0, f64, 0x88) + displacement.z;
                func_80038C00(wrapAngle360(arg0 + D_800ABA58), 42.0);
                return 90.0f;
            }
        }
        func_8002FAB4(&displacement.x, &displacement.z, D_80165388, arg0);
        F(D_801652E4, f64, 0x78) = F(D_801652E0, f64, 0x78) + displacement.x;
        F(D_801652E4, f64, 0x88) = F(D_801652E0, f64, 0x88) + displacement.z;
        F(D_80165390, f32, 0x3A8) = (f32)(angleDeltaDeg(F(D_80165390, f64, 0x3C0), wrapAngle360(arg0 + D_800ABA60)) * 0.125);
    }
    return (f32)var_fa0;
}
