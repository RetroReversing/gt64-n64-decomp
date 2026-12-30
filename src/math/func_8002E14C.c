#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
f64 computeTurnAngle(f64, f64, f64);
f64 wrapAngle360(f64);
void headingToVector(f64 *, f64 *, f64, f64);

/* Advances a position along a curve by one segment: turns the heading by turnRate * dist / (speed * 60), moves dist along the heading at the segment midpoint, then updates the heading. */
void func_8002E14C(f64 *posX, f64 *posY, f64 *heading, f64 turnRate, f64 dist, f64 speed) {
    f64 turnAngle;

    turnAngle = computeTurnAngle(turnRate, dist, speed);
    {
        f64 midpoint = wrapAngle360(*heading + turnAngle * 0.5);
        f64 dx;
        f64 dy;

        headingToVector(&dx, &dy, dist, midpoint);
        *posX += dx;
        *posY += dy;
    }
    *heading = wrapAngle360(*heading + turnAngle);
}

