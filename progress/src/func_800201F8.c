typedef struct {
    u8 pad00[0x8];
    f64 x;
    u8 pad10[0x8];
    f64 z;
    u8 pad20[0x8];
} TrackNode;

extern TrackNode *D_80114580;
extern u16 D_80114588;

s16 func_800201F8(s16 *arg0, f64 arg2, f64 arg3) {
    s16 best;
    s16 idx;
    s32 dir;
    s32 i;
    f64 bestd;
    f64 cur_d;
    f64 dx;
    f64 dz;

    best = -1;
    if (D_80114580 != NULL) {
        best = *arg0;
        dx = D_80114580[best].x - arg2;
        dir = 0;
        dz = D_80114580[best].z - arg3;
        cur_d = dx * dx + dz * dz;

        idx = best;
        bestd = 4294967296.0;
        for (i = 0; i < 7; i++) {
            idx++;
            if (idx > D_80114588) {
                idx = 0;
            }
            dx = D_80114580[idx].x - arg2;
            dz = D_80114580[idx].z - arg3;
            if (dx * dx + dz * dz < bestd) {
                bestd = dx * dx + dz * dz;
                dir = 1;
            }
        }

        idx = best;
        for (i = 0; i < 7; i++) {
            idx--;
            if (idx < 0) {
                idx = D_80114588;
            }
            dx = D_80114580[idx].x - arg2;
            dz = D_80114580[idx].z - arg3;
            if (dx * dx + dz * dz < bestd) {
                bestd = dx * dx + dz * dz;
                dir = -1;
            }
        }

        if (bestd < cur_d) {
            best += dir;
            if (best < 0) {
                best = D_80114588;
            } else if (best > D_80114588) {
                best = 0;
            }
            *arg0 = best;
        }
    }
    return best;
}
