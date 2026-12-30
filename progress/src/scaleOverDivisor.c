/* Returns value scaled by 8 / divisor, or 0 when divisor is zero. */ f64 scaleOverDivisor(f64 value, f64 divisor) {
    f64 quotient;

    if (divisor == 0.0) {
        quotient = 0.0;
    } else {
        quotient = 8.0 / divisor;
    }
    return quotient * value;
}
