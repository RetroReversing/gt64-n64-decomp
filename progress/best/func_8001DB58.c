typedef struct TrackSeg {
    f32 x;
    f32 z;
    f32 y;
    s16 flags;
    u16 unkE;
    u16 min;
    u16 max;
} TrackSeg;

typedef struct TrackExtra {
    f32 f0;
    f32 f4;
    s16 y_off;
    s16 type;
    s16 unkC;
    s16 unkE;
} TrackExtra;

typedef struct TrackInfo {
    u8 pad00[0xC];
    TrackSeg *segs;
    TrackExtra *extras;
} TrackInfo;

typedef struct CarState {
    u8 pad00[0x40];
    f64 x;
    f64 y;
    f64 z;
    u8 pad58[0x112];
    u16 segIdx;
} CarState;

typedef struct TargetOut {
    u8 pad00[0x8];
    f64 px;
    f64 py;
    f64 pz;
    f64 lx;
    f64 ly;
    f64 lz;
} TargetOut;

typedef union { s32 m[4][4]; long long align; } Mtx;
void func_8004CAE4(Mtx *, f32, f32, f32, f32);
f32 func_8004FD40(f32);
f32 func_8004FF00(f32);
f32 func_8000C25C(f64, f64);
f32 func_80050070(f32);
void guMtxXFML(Mtx *, f32, f32, f32, f32 *, f32 *, f32 *);

extern TrackInfo *D_80162754;
extern CarState *D_800DB5D0;

u16 func_8001DB58(CarState *arg0, TargetOut *arg1) {
    TrackSeg *seg;
    TrackExtra *ext;
    f64 lx;
    f64 ly;
    f64 lz;
    f32 sp12C;
    f32 sp130;
    f32 rz, rx, ry;
    f32 dx, dz;
    f32 angle;
    f32 dist;
    f32 scale;
    Mtx mtx;

    seg = D_80162754->segs;
    while (arg0->segIdx < seg->min || seg->max < arg0->segIdx) {
        seg++;
    }

    if (seg->flags >= 0) {
        sp130 = (f32)(seg->flags & 0xFF00) * 0.0078125;
        if (seg->flags > 0) {
            sp12C = (f32)(seg->flags & 0x7F) / 100.0;
            dx = arg0->x - seg->x * 2;
            dz = arg0->z - seg->z * 2;
            angle = func_8000C25C(dx, dz);
            dist = func_80050070(dx * dx + dz * dz);
            if (dist != 0.0f) {
                scale = dist * sp12C;
            } else {
                scale = 1.0f;
            }
            func_8004CAE4(&mtx, angle, 0.0f, 1.0f, 0.0f);
            guMtxXFML(&mtx, 32, seg->y, scale, &rx, &ry, &rz);
            arg1->px = seg->x * 2 + rx;
            arg1->pz = seg->z * 2 + rz;
            arg1->py = ry;
        } else {
            arg1->px = seg->x * 2;
            arg1->pz = seg->z * 2;
            arg1->py = seg->y;
        }
        lx = arg0->x;
        ly = arg0->y + sp130;
        lz = arg0->z;
    } else {
        ext = &D_80162754->extras[-1 - seg->flags];
        switch (ext->type) {
        case 1:
            arg1->px = seg->x * 2;
            arg1->pz = seg->z * 2;
            arg1->py = seg->y;
            lx = ext->f0 * 2;
            lz = ext->f4 * 2;
            ly = (f64)ext->y_off;
            break;
        case 2: {
            f64 x1 = seg->x * 2;
            f64 z1 = seg->z * 2;
            f64 x2 = ext->f0 * 2;
            f64 z2 = ext->f4 * 2;
            f32 sdx = x2 - x1;
            f32 sdz = z2 - z1;
            f32 cdx = arg0->x - x1;
            f32 cdz = arg0->z - z1;
            f32 t = (cdx * sdx + cdz * sdz) / (sdx * sdx + sdz * sdz);
            f64 px = sdx * t + x1;
            f64 pz = sdz * t + z1;
            f32 w = ext->unkC;
            if (w != 0.0f) {
                f32 a = (func_8000C25C(sdx, sdz) / 180.0f) * 3.141592653589793;
                px += (s32)(func_8004FD40(a) * w);
                pz += (s32)(func_8004FF00(a) * w);
            }
            if (((px <= x1 && x2 <= px) || (x1 <= px && px <= x2)) &&
                ((pz <= z1 && z2 <= pz) || (z1 <= pz && pz <= z2))) {
                arg1->px = px;
                arg1->pz = pz;
                arg1->py = seg->y + arg0->y;
            } else {
                if ((f32)(x1 - px) * (f32)(x1 - px) + (f32)(z1 - pz) * (f32)(z1 - pz) <= (f32)(x2 - px) * (f32)(x2 - px) + (f32)(z2 - pz) * (f32)(z2 - pz)) {
                    arg1->px = x1;
                    arg1->pz = z1;
                    arg1->py = seg->y + arg0->y;
                } else {
                    arg1->px = x2;
                    arg1->pz = z2;
                    arg1->py = seg->y + arg0->y;
                }
            }
            lx = arg0->x;
            lz = arg0->z;
            ly = arg0->y + ext->y_off;
            D_800DB5D0->x = arg1->px;
            D_800DB5D0->z = arg1->pz;
            D_800DB5D0->y = arg1->py;
            break;
        }
        case 3: {
            f32 rad;
            f32 angDeg;
            f32 angRad;
            s16 diff;
            s16 span;
            s16 end;
            lx = arg0->x;
            lz = arg0->z;
            ly = arg0->y + ext->y_off;
            rad = ext->f0;
            angDeg = func_8000C25C((f32)(arg0->x - seg->x * 2), (f32)(arg0->z - seg->z * 2)) + ext->f4;
            diff = (s32)angDeg - ext->unkC;
            if (diff >= 181) {
                diff -= 360;
            } else if (diff < -180) {
                diff += 360;
            }
            span = ext->unkE;
            end = ext->unkC + span;
            if (end < 0) {
                end += 360;
            } else if (end >= 360) {
                end -= 360;
            }
            if (diff == 0 || diff == end || (diff > 0 && diff <= span) || (diff < 0 && diff >= span)) {
                angRad = (angDeg / 180.0f) * 3.141592653589793;
            } else {
                f32 a1 = ((f32)ext->unkC / 180.0f) * 3.141592653589793;
                f32 dx1 = (func_8004FD40(a1) * rad + seg->x * 2) - lx;
                f32 dz1 = (func_8004FF00(a1) * rad + seg->z * 2) - lz;
                f32 a2 = ((f32)end / 180.0f) * 3.141592653589793;
                f32 dx2 = (func_8004FD40(a2) * rad + seg->x * 2) - lx;
                f32 dz2 = (func_8004FF00(a2) * rad + seg->z * 2) - lz;
                if (dx1 * dx1 + dz1 * dz1 <= dx2 * dx2 + dz2 * dz2) {
                    angRad = ((f32)ext->unkC / 180.0f) * 3.141592653589793;
                } else {
                    angRad = a2;
                }
            }
            arg1->px = func_8004FD40(angRad) * rad + seg->x * 2;
            arg1->pz = func_8004FF00(angRad) * rad + seg->z * 2;
            arg1->py = seg->y + arg0->y;
            break;
        }
        }
    }
    arg1->lx = lx;
    arg1->ly = ly;
    arg1->lz = lz;
    return seg->unkE;
}
