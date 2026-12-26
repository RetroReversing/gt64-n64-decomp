/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
f64 func_800371F8(f32, f32, f32, f32, f32);         /* extern */
extern f32 D_800AB938;

f64 func_80037268(f64 arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5) {
    f32 unset_f16;
    f64 var_f2;

    arg2 = unset_f16;
    arg3 = arg1;
    if (arg0 != 0.0) {
        var_f2 = func_800371F8(arg5, arg2, arg3, D_800AB938, D_800AB938) / 4.0;
    } else {
        var_f2 = 0.0;
    }
    return var_f2;
}
