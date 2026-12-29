f64 wrapAngle360(f64);
extern f64 D_800AB8C0;

f32 func_800363B0(f32 arg0, f32 arg1) {
    f32 *home;
    home = &arg0;
    *home = (f32)((f64)arg0 + ((f64)arg1 * D_800AB8C0));
    return (f32)wrapAngle360((f64)*home);
}
