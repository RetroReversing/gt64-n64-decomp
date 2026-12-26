extern u8 D_80092518[];
extern u8 D_80092554[];

f64 func_800301D0(f64 arg0, s32 arg2, s32 arg3, u16 arg4) {
    f64 var_fv1;
    s32 temp_t6;
    s32 temp_v0;

    temp_t6 = arg2 & 0xFFFF;
    temp_v0 = (arg3 & 0xFFFF) << 2;
    var_fv1 = (f64) *(f32 *)(D_80092554 + ((((temp_t6 << 2) - temp_t6)) << 2) + temp_v0) * arg0;
    arg2 = temp_t6;
    if (arg4 == 0) {
        return var_fv1 * (f64) *(f32 *)(D_80092518 + ((((temp_t6 << 2) - temp_t6)) << 2) + temp_v0);
    }
    if (arg4 == 1) {
        var_fv1 *= 1.0 - (f64) *(f32 *)(D_80092518 + ((((arg2 << 2) - arg2)) << 2) + temp_v0);
    }
    return var_fv1;
}
