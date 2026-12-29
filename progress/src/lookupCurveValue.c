f64 lerpPeriodic(f64, f64, f64, f64);
extern s32 gCurveTables[];
extern f64 gCurveSegmentLength;
extern f64 gCurvePeriod;

f64 lookupCurveValue(s32 arg0, f64 arg2, s32 arg3) {
    f64 var_fv1;
    s32 temp_ft3;
    s32 *temp_v0;

    temp_ft3 = (s32) (arg2 / gCurveSegmentLength);
    if (temp_ft3 < 0x14) {
        temp_v0 = (s32 *) gCurveTables[arg0] + temp_ft3;
        var_fv1 = lerpPeriodic((f64) temp_v0[0], (f64) temp_v0[1], arg2, gCurvePeriod);
    } else {
        var_fv1 = (f64) ((s32 *) gCurveTables[arg0])[0x4C / 4];
    }
    return var_fv1;
}
