/* its saved C fitted to the target by autopilot */
f64 func_80031ACC(f64, f64);
extern f64 D_800AB5E4;

f32 func_8003054C(s32 arg0, void *arg1, f64 arg2) {
    f64 temp_fa0;
    f64 temp_fv0;
    f64 temp_fv1;

    temp_fv1 = *(f64 *)((s8 *)arg1 + 0x20);
    temp_fv0 = func_80031ACC((temp_fv1 * temp_fv1) - (arg2 * arg2), arg2);

    temp_fa0 = temp_fv1 * D_800AB5E4;
    if (temp_fv0 <= temp_fa0) {

    }
    return 0.0f;
}
