/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
f64 func_80031ACC(f64 arg0) {
    f64 temp_fv1;
    f64 var_fa1;
    f64 var_fv0;

    if (arg0 <= 0.0) {
        return 0.0;
    }
    var_fv0 = arg0;
    do {
        temp_fv1 = var_fv0;
        if (var_fv0 == 0.0) {
            var_fa1 = 0.0;
        } else {
            var_fa1 = arg0 / var_fv0;
        }
        var_fv0 = (var_fa1 + var_fv0) * 0.5;
    } while (var_fv0 < temp_fv1);
    return temp_fv1;
}
