/* its saved C fitted to the target by autopilot */
/* its saved C fitted to the target by autopilot */
extern f64 func_8002DF20(f64, f64);
extern f64 func_8002FE4C(u8 *, f64, f64, f64, f64, f64);

void func_8002E250(u8 *arg0, f64 arg1) {
    u8 *v0;
    u8 *p2;
    u8 *p3;
    f64 cur;
    f64 t;
    f64 fs0;
    f64 fs1;
    f64 r1;
    f64 r2;

    v0 = *(u8 **)(arg0 + 4);
    p2 = arg0 + 8;
    p3 = arg0 + 0xB0;
    t = func_8002FE4C(arg0, arg1, *(f32 *)(v0 + 0x4), *(f32 *)(v0 + 4), *(f64 *)(arg0 + 0x1D8), *(f64 *)(arg0 + 0x1E0));
    cur = *(f64 *)(arg0 + 0x2C0);
    if (cur < t) {
        cur = cur + (t - cur) * 0.5;
        *(f64 *)(arg0 + 0x2C0) = cur;
    }
 else if (t < cur) {
        cur = cur - (cur - t) * 0.5;
        *(f64 *)(arg0 + 0x2C0) = cur;
    }
    if ((cur < 0.0 ? -cur : cur) < 1.0) {

        *(f64 *)(arg0 + 0x2C0) = 0.0f;
    }
    fs0 = *(f64 *)(arg0 + 0x1C0) * cur;
    fs1 = *(f64 *)(arg0 + 0x1C8) * cur;
    r1 = func_8002DF20(fs0, *(f64 *)(p2 + 0x28));
    r2 = func_8002DF20(fs1, *(f64 *)(p3 + 0x28));
    if ((r1 < 0.0 ? -r1 : r1) < 1.0) {
        r1 = 0.0;
    }
    if ((r2 < 0.0 ? -r2 : r2) < 1.0) {
        r2 = 0.0;
    }
    *(f64 *)(p2 + 0x30) = r1;
    *(f64 *)(p3 + 0x30) = r2;
    *(f64 *)(p2 + 0x38) = fs0;
    *(f64 *)(p3 + 0x38) = fs1;
}
