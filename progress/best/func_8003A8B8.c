typedef struct { f32 a0; f32 a1; f32 b0; f32 b1; f32 c0; f32 c1; } GtElem;
typedef union { f64 d; f32 f[8]; } GtLocal;

s32 func_8003A6D8(f64 *, f64 *, f64 *, f64 *);

s32 func_8003A8B8(GtElem *arg0, GtElem *arg1) {
    s32 sp4C;
    GtLocal sB0;
    GtLocal s90;
    GtLocal s70;
    GtLocal s50;
    s32 var_fp;
    s32 var_s0;
    s32 var_s7;
    s32 var_t0;

    sp4C = 0;
    var_s7 = 0;
    var_fp = 0;
    do {
        var_s0 = 0;
        var_t0 = 0;
        sB0.f[0] = arg0[var_s7 & 3].a0;
        sB0.f[1] = arg0[var_s7 & 3].a1;
        sB0.f[4] = arg0[var_s7 & 3].c0;
        sB0.f[5] = arg0[var_s7 & 3].c1;
        s90.f[0] = arg0[(var_s7 + 1) & 3].a0;
        s90.f[1] = arg0[(var_s7 + 1) & 3].a1;
        s90.f[4] = arg0[(var_s7 + 1) & 3].c0;
        s90.f[5] = arg0[(var_s7 + 1) & 3].c1;
loop_2:
        s70.f[0] = arg1[var_t0 & 3].a0;
        s70.f[1] = arg1[var_t0 & 3].a1;
        s70.f[4] = arg1[var_t0 & 3].c0;
        s70.f[5] = arg1[var_t0 & 3].c1;
        s50.f[0] = arg1[(var_t0 + 1) & 3].a0;
        s50.f[1] = arg1[(var_t0 + 1) & 3].a1;
        s50.f[4] = arg1[(var_t0 + 1) & 3].c0;
        s50.f[5] = arg1[(var_t0 + 1) & 3].c1;
        if (func_8003A6D8((f64 *) &sB0, (f64 *) &s90, (f64 *) &s70, (f64 *) &s50) != 0) {
            sp4C |= 1 << var_s7;
        } else {
            var_t0 = (var_s0 + 1) & 0xFFFF;
            var_s0 = var_t0;
            if (var_t0 < 4) {
                goto loop_2;
            }
        }
        var_s7 = (var_fp + 1) & 0xFFFF;
        var_fp = var_s7;
    } while (var_s7 < 4);
}
