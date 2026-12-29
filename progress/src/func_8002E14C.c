f64 func_8002FEE4(f64, f64, f64);
f64 wrapAngle360(f64);
void headingToVector(f64 *, f64 *, f64, f64);

void func_8002E14C(f64 *arg0, f64 *arg1, f64 *arg2, f64 arg3, f64 arg4, f64 arg5) {
    f64 sp38;

    sp38 = func_8002FEE4(arg3, arg4, arg5);
    {
        f64 midpoint = wrapAngle360(*arg2 + sp38 * 0.5);
        f64 sp28;
        f64 sp20;

        headingToVector(&sp28, &sp20, arg4, midpoint);
        *arg0 += sp28;
        *arg1 += sp20;
    }
    *arg2 = wrapAngle360(*arg2 + sp38);
}
