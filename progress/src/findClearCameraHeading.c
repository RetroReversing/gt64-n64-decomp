#define F(p,t,o) (*(t *)((u8 *)(p) + (o)))
extern u8 *gEventTimer, *D_801652E0, *D_801652E4, *D_80165390;
extern u8 *D_801652E8[];
extern f64 D_801652F8[], D_80165348[], D_80165380, D_80165388;
extern s16 D_80165370[];
extern f64 D_800ABA08, D_800ABA10, D_800ABA18, D_800ABA20, D_800ABA28;
f32 cosRadians(f32);
f32 atan2Degrees(f64, f64);
void headingToVector(f64 *, f64 *, f64, f64);
f64 wrapAngle360(f64);
f64 angleDeltaDeg(f64, f64);
void updateCameraOrbit(f64, f64);
void updateTrackProbes(void *);
/* Searches up to five heading steps for one where the camera track points clear the car, placing the camera there; otherwise it keeps the last heading and steers the target. Returns 90 when a clear heading is found. */ f32 findClearCameraHeading(f64 arg0, f64 arg1, s32 arg4, s32 arg5) {
    f64 temp_fa1, spC8, spC0, temp_fs1, var_fv1, var_fa0;
    f32 temp_fs4;
    s16 var_s3;
    temp_fs1 = wrapAngle360((f64)(D_80165370[arg4] + 0xB4));
    temp_fa1 = (f64)atan2Degrees(F(D_801652E8[arg4], f64, 0x40) - F(D_801652E8[arg4], f64, 0x50), F(D_801652E8[arg4], f64, 0x48) - F(D_801652E8[arg4], f64, 0x60));
    if (angleDeltaDeg(temp_fs1, temp_fa1) < 0.0) var_fv1 = -angleDeltaDeg(temp_fs1, temp_fa1);
    else var_fv1 = angleDeltaDeg(temp_fs1, temp_fa1);
    var_fa0 = 90.0 - var_fv1;
    if (var_fa0 >= 20.0) var_fa0 = 20.0;
    var_s3 = 0;
    var_fa0 = var_fa0 * 4.5;
    temp_fs4 = (f32)((var_fa0 / D_800ABA10) * D_800ABA18);
    do {
        f32 wave;
        u8 *scaleOwner;

        wave = cosRadians(temp_fs4);
        scaleOwner = D_801652E4;
        F(scaleOwner, f64, 0x60) *= (9.0 + (f64)wave) * 0.1;
        arg0 += arg1;
        headingToVector(&spC8, &spC0, D_80165380, arg0);
        F(D_801652E8[arg4], f64, 0x40) = D_801652F8[arg4] - (F(gEventTimer, f64, 0x40) - (F(D_801652E4, f64, 0x78) + spC8));
        F(D_801652E8[arg4], f64, 0x48) = D_80165348[arg4] - (F(gEventTimer, f64, 0x50) - (F(D_801652E4, f64, 0x88) + spC0));
        updateTrackProbes(D_801652E8[arg4] + 0x68);
        if (F(D_801652E8[arg4], f32, 0x24) < 0.0f) break;
        F(D_801652E8[arg5], f64, 0x40) = D_801652F8[arg5] - (F(gEventTimer, f64, 0x40) - (F(D_801652E4, f64, 0x78) + spC8));
        F(D_801652E8[arg5], f64, 0x48) = D_80165348[arg5] - (F(gEventTimer, f64, 0x50) - (F(D_801652E4, f64, 0x88) + spC0));
        updateTrackProbes(D_801652E8[arg5] + 0x68);
        if (F(D_801652E8[arg5], f32, 0x24) >= 0.0f) {
            headingToVector(&spC8, &spC0, D_80165388, arg0);
            F(D_801652E0, f64, 0x78) = F(D_801652E4, f64, 0x78) + spC8;
            F(D_801652E0, f64, 0x88) = F(D_801652E4, f64, 0x88) + spC0;
            updateCameraOrbit(arg0, 42.0);
            return 90.0f;
        }
        var_s3++;
    } while (var_s3 < 5);
    headingToVector(&spC8, &spC0, D_80165388, arg0);
    F(D_801652E0, f64, 0x78) = F(D_801652E4, f64, 0x78) + spC8;
    F(D_801652E0, f64, 0x88) = F(D_801652E4, f64, 0x88) + spC0;
    F(D_80165390, f32, 0x3A8) = (f32)(angleDeltaDeg(F(D_80165390, f64, 0x3C0), arg0) * D_800ABA28);
    return (f32)var_fa0;
}
