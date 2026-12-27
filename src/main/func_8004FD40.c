#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
/* identical to fsin in GOEMONS GREAT ADV (matched), with its names changed by decompdecomp */
/* identical to func_8008D3C0 in GOLDEN NUGGET 64 (matched), with its names changed by decompdecomp */
/* identical to func_8004FD40 in HEXEN (matched), with its names changed by decompdecomp */
/* identical to func_80080E80 in I S S 64 (matched), with its names changed by decompdecomp */
/* identical to func_8006DAB0 in MULTI RACING (matched), with its names changed by decompdecomp */
typedef union { struct { u32 hi, lo; } word; f64 d; } du;
typedef union { u32 i; f32 f; } fu;
extern du D_800AD680[];
extern du D_800AD6A8;
extern du D_800AD6B0;
extern du D_800AD6B8;
extern fu D_800AD6C0;
extern f32 D_800AD8A0;
#define P D_800AD680
#define rpi D_800AD6A8
#define pihi D_800AD6B0
#define pilo D_800AD6B8
#define zero D_800AD6C0
#define SQ(x) ((x) * (x))
#define ROUND(d) (s32)(((d) >= 0.0) ? ((d) + 0.5) : ((d) - 0.5))
f32 func_8004FD40(f32 x) {
    f64 dx;
    f64 xsq;
    f64 poly;
    f64 dn;
    s32 n;
    f64 result;
    s32 ix = *(s32*)&x;
    s32 xpt = (ix >> 22);

    xpt &= 0x1FF;

    if (xpt < 0xFF) {
        dx = x;
        if (xpt >= 0xE6) {
            xsq = SQ(dx);
            poly = ((P[4].d * xsq + P[3].d) * xsq + P[2].d) * xsq + P[1].d;
            result = dx + (dx * xsq) * poly;
            return (f32)result;
        }
        return x;
    }

    if (xpt < 0x136) {
        dx = x;
        dn = dx * rpi.d;
        n = ROUND(dn);
        dn = n;
        dx -= dn * pihi.d;
        dx -= dn * pilo.d;
        xsq = SQ(dx);
        poly = ((P[4].d * xsq + P[3].d) * xsq + P[2].d) * xsq + P[1].d;
        result = dx + (dx * xsq) * poly;
        if (!(n & 1)) {
            return (f32)result;
        }
        return -(f32)result;
    }
    if (x != x) {
        return D_800AD8A0;
    }
    return zero.f;
}

