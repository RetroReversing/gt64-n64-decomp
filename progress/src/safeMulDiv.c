/* Returns (a * b) / divisor, or 0 when divisor is 0. */
f64 safeMulDiv(f64 a, f64 b, f64 divisor) {
    f64 ret;
    if (divisor == 0.0) {
        ret = 0.0;
    } else {
        ret = (a * b) / divisor;
    }
    return ret;
}
