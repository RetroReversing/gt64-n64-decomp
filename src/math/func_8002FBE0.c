#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern f64 kAngleWrapFullTurnF64;
extern f64 kHalfTurnThresholdDegF64;
extern f64 kFullTurnDegreesDeltaF64;
extern f64 kAngleDeltaHalfTurnF64;

/* Returns the shortest signed difference toAngle - fromAngle in degrees, wrapped into the range -180 to 180. */ f64 func_8002FBE0(f64 fromAngle, f64 toAngle) {
    f64 wrapped;
    f64 delta;

    delta = 0.0;
    if (toAngle < fromAngle) {
        wrapped = (toAngle + kAngleWrapFullTurnF64) - fromAngle;
        delta = wrapped;
        if (kHalfTurnThresholdDegF64 <= wrapped) {
            delta = wrapped - kAngleWrapFullTurnF64;
        }
    } else if (fromAngle < toAngle) {
        wrapped = (fromAngle + kFullTurnDegreesDeltaF64) - toAngle;
        delta = wrapped;
        if (kAngleDeltaHalfTurnF64 <= wrapped) {
            delta = wrapped - kFullTurnDegreesDeltaF64;
        }
        delta = -delta;
    }
    return delta;
}

