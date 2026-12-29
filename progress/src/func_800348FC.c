f64 func_800348FC(f64 value, f64 bound) {
    if (value > bound) {
        value = bound;
    } else if (value < -bound) {
        value = -bound;
    }
    return value;
}
