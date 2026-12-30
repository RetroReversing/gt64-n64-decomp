#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern f64 D_800AB568;
extern f64 D_800AB570;
extern f64 D_800AB578;
extern f64 D_800AB580;

/* Returns the shortest signed difference toAngle - fromAngle in degrees, wrapped into the range -180 to 180. */ f64 func_8002FBE0(f64 fromAngle, f64 toAngle) {
    f64 wrapped;
    f64 delta;

    delta = 0.0;
    if (toAngle < fromAngle) {
        wrapped = (toAngle + D_800AB568) - fromAngle;
        delta = wrapped;
        if (D_800AB570 <= wrapped) {
            delta = wrapped - D_800AB568;
        }
    } else if (fromAngle < toAngle) {
        wrapped = (fromAngle + D_800AB578) - toAngle;
        delta = wrapped;
        if (D_800AB580 <= wrapped) {
            delta = wrapped - D_800AB578;
        }
        delta = -delta;
    }
    return delta;
}

