#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
/* identical to func_800520B8 in HEXEN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007858C in XENAWARRIORPRINCESS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006C728 in Big Mountain 2000 (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
extern f64 D_800AD550;
extern f64 D_800AD558;
extern f64 D_800AD560;
extern f64 D_800AD568;
extern f64 D_800AD570;
extern f64 D_800AD578;
extern f64 D_800AD580;
extern f64 D_800AD588;
extern f64 D_800AD590;
extern f64 D_800AD598;
extern f64 D_800AD5A0;
extern f64 D_800AD5A8;

f32 exp2Approx(f32 arg0) {
    f32 temp_fa1;
    f32 temp_fa1_2;
    f32 temp_fv1;
    f32 temp_fv1_2;

    if (arg0 == 0.0f) {
        return 1.0f;
    }
    if (arg0 > 0.0f) {
        temp_fv1_2 = arg0 * arg0;
        temp_fa1_2 = temp_fv1_2 * temp_fv1_2;
        return (f32) (((f64) arg0 * D_800AD550) + 1.0 + ((f64) temp_fv1_2 * D_800AD558) + ((f64) (temp_fv1_2 * arg0) * D_800AD560) + ((f64) temp_fa1_2 * D_800AD568) + ((f64) (temp_fa1_2 * arg0) * D_800AD570) + ((f64) (temp_fa1_2 * temp_fv1_2) * D_800AD578));
    }
    arg0 = -arg0;
    temp_fv1 = arg0 * arg0;
    temp_fa1 = temp_fv1 * temp_fv1;
    return (f32) (1.0 / (((f64) arg0 * D_800AD580) + 1.0 + ((f64) temp_fv1 * D_800AD588) + ((f64) (temp_fv1 * arg0) * D_800AD590) + ((f64) temp_fa1 * D_800AD598) + ((f64) (temp_fa1 * arg0) * D_800AD5A0) + ((f64) (temp_fa1 * temp_fv1) * D_800AD5A8)));
}

