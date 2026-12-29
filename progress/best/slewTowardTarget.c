typedef struct {
    f32 t0;
    f32 s0;
    f32 d0;
    f32 lim0;
    f32 t1;
    f32 s1;
    f32 d1;
    f32 pad;
} Entry;

extern Entry D_80092BC0[10];
f32 sinRadians(f32);

f64 slewTowardTarget(f64 x, f64 y, f64 lim, s32 idx) {
    f64 d;
    f64 q;

    if (y < x) {
        d = x - y;
        if (d <= D_80092BC0[idx].t0) {
            y = y + d;
        } else {
            q = (f64) sinRadians((f32) ((f64) ((f32) ((d - D_80092BC0[idx].t0) * D_80092BC0[idx].s0) / 180.0f) * 3.141592653589793));
            q *= D_80092BC0[idx].d0;
            if (q < 1.0) {
                q = 1.0;
            }
            if (q == 0.0) {
                q = 0.0;
            } else {
                q = d / q;
            }
            y = y + q;
        }
        if ((f64) D_80092BC0[idx].lim0 < y - lim) {
            y = (f64) D_80092BC0[idx].lim0;
        }
    } else if (x < y) {
        d = y - x;
        if (d <= D_80092BC0[idx].t1) {
            y = y - d;
        } else {
            q = (f64) sinRadians((f32) ((f64) ((f32) ((d - D_80092BC0[idx].t1) * D_80092BC0[idx].s1) / 180.0f) * 3.141592653589793));
            q = q * D_80092BC0[idx].d1;
            if (q < 1.0) {
                q = 1.0;
            }
            if (q == 0.0) {
                q = 0.0;
            } else {
                q = d / q;
            }
            y = y - q;
        }
        if (y < 0.0) {
            y = 0.0;
        }
    }
    return y;
}
