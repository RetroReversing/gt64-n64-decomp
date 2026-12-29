f64 computeTurnAngle(f64, f64, f64);
f64 func_8002FF38(f64, f64);
f64 func_8002FF6C(f64, f64, f64);
f64 func_8002FE4C(f64 arg0, f64 arg1, f64 arg4, f64 arg6, f64 arg8) {
    f64 magnitude;
    f64 first = computeTurnAngle(arg0, arg6, arg4);
    if (arg6 < 0.0) magnitude = -arg6;
    else magnitude = arg6;
    return func_8002FF6C(arg1, arg8, func_8002FF38(magnitude, first));
}
