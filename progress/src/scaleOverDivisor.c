f64 scaleOverDivisor(f64 arg0, f64 arg1) {
    f64 r;

    if (arg1 == 0.0) {
        r = 0.0;
    } else {
        r = 8.0 / arg1;
    }
    return r * arg0;
}
