f32 sinRadians(f32);
f32 cosRadians(f32);
extern f64 D_800AB550;

void headingToVector(f64 *arg0, f64 *arg1, f64 arg2, f64 arg4) {
    f32 sp18;
    f32 sp1C;

    sp1C = (f32) arg2;
    sp18 = (f32) ((f64) ((f32) arg4 / 180.0f) * 3.141592653589793);
    *arg0 = (f64) (sinRadians(sp18) * sp1C);
    *arg1 = (f64) (cosRadians(sp18) * sp1C);
}
