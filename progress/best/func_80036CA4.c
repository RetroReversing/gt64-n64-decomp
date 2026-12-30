#define SAFE_DIV(num, den) (((den) == 0.0) ? 0.0 : ((num) / (den)))
f64 lookupCurveValue(s32, f64);
extern f32 *gMotionStateScale;
extern f32 gMotionCharScale[];
extern f64 D_800AB8E0;
extern f64 D_800AB8E8;
extern f64 D_800AB8F0;
extern f64 D_800AB8F8;
extern f64 D_800AB900;
extern f64 D_800AB908;
extern f64 D_800AB910;
extern u8 *gEventTimer;

f64 func_80036CA4(f64 arg0, f64 arg2, s32 arg3, s32 arg4, f64 arg5) {
    f64 fs1;
    f64 fs0;
    f64 ft5;
    f64 fv0;
    f64 ft4;
    f64 fa0;
    s16 a0;

    ft4 = 0.0;
    a0 = *(s16 *)(gEventTimer + 0x74);
    ft5 = D_800AB8E0;
    if (*(s32 *)(gEventTimer + 0x170) & 0x08000000) {
        ft5 -= D_800AB8E8;
    }
    fs1 = gMotionCharScale[arg4];
    fs0 = gMotionStateScale[arg3];
    if (arg0 > 0.0) {
        fv0 = lookupCurveValue(a0, arg2);
        ft4 = SAFE_DIV(fv0 * fs0 * fs1 * ft5, D_800AB8F0) * arg0;
    } else if (arg0 <= 0.0f) {
        fv0 = lookupCurveValue(a0, 0.0);
        fa0 = SAFE_DIV(fv0 * D_800AB900 * arg2 * fs0 * fs1 * ft5, D_800AB8F8);
        if (fa0 < 0.0) {
            fa0 = SAFE_DIV(fv0 * D_800AB908 * arg2 * fs0 * fs1 * ft5, D_800AB8F8);
            ft4 = -fa0;
        } else {
            fa0 = SAFE_DIV(fv0 * D_800AB910 * arg2 * fs0 * fs1 * ft5, D_800AB8F8);
            ft4 = fa0;
        }
        if (arg5 > 0.0f && fs0 > 0.0) {
            ft4 = -ft4;
        } else if (arg5 < 0.0f && fs0 > 0.0) {
        } else if (arg5 > 0.0f && fs0 < 0.0) {
            ft4 = -ft4;
        } else if (arg5 < 0.0f && fs0 < 0.0) {
        } else {
            ft4 = 0.0;
        }
    }
    return ft4;
}

