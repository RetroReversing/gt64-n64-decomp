extern s32 *gTrackNodes;
extern s16 gTrackLastIndex;

s16 func_80020140(s16 *arg0, f64 arg2, f64 arg3) {
    s32 *p;
    s16 idx;
    s16 best;
    f64 bestd;
    f64 dx;
    f64 dy;
    f64 d;

    p = gTrackNodes;
    best = -1;
    if (p != NULL) {
        bestd = 4294967296.0;
        idx = 0;
        if (*p != 0) {
            do {
                dx = *(f64 *)((s8 *)p + 8) - arg2;
                dy = *(f64 *)((s8 *)p + 0x18) - arg3;
                d = dx * dx + dy * dy;
                p += 10;
                if (d < bestd) {
                    best = idx;
                    bestd = d;
                }
                idx += 1;
            } while (*p != 0);
        }
        gTrackLastIndex = idx - 1;
        *arg0 = best;
    }
    return best;
}
