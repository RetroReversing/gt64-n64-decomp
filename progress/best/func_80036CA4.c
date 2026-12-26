/* its saved C fitted to the target by autopilot */
f64 func_80036BC0(s16, s32, f64);
extern s32 D_80093128;
extern f32 D_8009312C[];
extern f64 D_800AB8E0;
extern f64 D_800AB8E8;
extern f64 D_800AB8F0;
extern f64 D_800AB8F8;
extern f64 D_800AB900;
extern f64 D_800AB908;
extern f64 D_800AB910;
extern u8 *D_800DB5D0;

f64 func_80036CA4(f64 arg0, s32 arg1, f64 arg2, s32 arg3, s32 arg4, f64 arg5) {
    int pad[6];
    f64 ft5;
    f64 fs0;
    f64 fs1;
    f64 fv0;
    f64 ft4;
    f64 fa0;
    s16 a0;

    ft4 = 0.0;
    a0 = *(s16 *)(D_800DB5D0 + 0x74);
    ft5 = D_800AB8E0;
    if (*(s32 *)(D_800DB5D0 + 0x170) & 0x08000000) {
        ft5 = D_800AB8E0 - D_800AB8E8;
    }
    fs1 = D_8009312C[arg4];
    fs0 = *(f32 *)(D_80093128 + arg3 * 4);
    if (arg0 > 0.0) {
        fv0 = func_80036BC0(a0, arg1, arg2);
        if (D_800AB8F0 == 0.0) {
            ft4 = 0.0 * arg0;
        }
 else {
            ft4 = ((fv0 * fs0 * fs1 * ft5) / D_800AB8F0) * arg0;
        }
    }
 else {
        fv0 = func_80036BC0(a0, arg1, 0.0);
        if (D_800AB8F8 == 0.0) {
            fa0 = 0.0;
        }
 else {
            fa0 = (fv0 * D_800AB900 * arg2 * fs0 * fs1 * ft5) / D_800AB8F8;
        }
        if (fa0 < 0.0) {
            if (D_800AB8F8 == 0.0) {
                ft4 = -0.0;
            }
 else {
                ft4 = -((fv0 * D_800AB908 * arg2 * fs0 * fs1 * ft5) / D_800AB8F8);
            }
        }
 else {
            if (D_800AB8F8 == 0.0) {
                ft4 = 0.0;
            }
 else {
                ft4 = (fv0 * D_800AB910 * arg2 * fs0 * fs1 * ft5) / D_800AB8F8;
            }
        }
        if (arg5 > 0.0 && fs0 > 0.0) {
            ft4 = -ft4;
        }
 else if (arg5 < 0.0 && fs0 > 0.0) {
        }
 else if (arg5 > 0.0 && fs0 < 0.0) {
            ft4 = -ft4;
        }
 else if (arg5 < 0.0 && fs0 < 0.0) {
        }
 else {
            ft4 = 0.0;
        }
    }
    return ft4;
}
