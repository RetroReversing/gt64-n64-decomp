#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef struct SceneState SceneState;
struct SceneState {
    u8 pad00[0x1E8];
    f64 speed;
    u8 pad1F0[0x39C - 0x1F0];
    f32 lateral;
    f32 longitudinal;
    f32 lean;
    u8 pad3A8[0x3C0 - 0x3A8];
    f64 headingDeg;
};

extern f64 kCollisionHalfTurnDeg;
extern f64 kCollisionQuarterTurnDeg;
extern f64 kCollisionAngleFloorDeg;
extern f64 kCollisionPi;
extern f64 kCollisionLeanScaleFront;
extern f64 kCollisionLeanScaleNeg;

f32 sinRadians(f32);
f64 wrapAngle360(f64);
f64 angleDeltaDeg(f64, f64);
void applyHeadingImpulse(SceneState *, f32, f32);

/* Two cars touch at contactAngleDeg: each one loses speed to the other, the
 * impulse is pushed back into both, and carA leans away from the hit. */
void func_8003B644(SceneState *carA, SceneState *carB, f32 contactAngleDeg) {
    f32 speedA;
    f32 headingB;
    f32 sinAbs;
    f32 speedB;
    f32 relAngleDeg;
    f64 impulseD;
    f64 leanSign;
    f32 relAngleRad;

    speedA = (f32) carA->speed;
    speedB = (f32) carB->speed;
    if (speedB >= 0.0f) {
        headingB = (f32) wrapAngle360(carB->headingDeg + kCollisionHalfTurnDeg);
    } else {
        headingB = (f32) carB->headingDeg;
    }
    relAngleDeg = (f32) (2.0 * (f64) (f32) angleDeltaDeg((f64) contactAngleDeg, (f64) headingB));
    if (kCollisionQuarterTurnDeg <= (f64) relAngleDeg) {
        relAngleDeg = 90.0f;
    }
    if ((f64) relAngleDeg <= kCollisionAngleFloorDeg) {
        relAngleDeg = -90.0f;
    }
    relAngleRad = (f32) ((f64) (relAngleDeg / 180.0f) * kCollisionPi);
    if (sinRadians(relAngleRad) < 0.0f) {
        sinAbs = -sinRadians(relAngleRad);
    } else {
        sinAbs = sinRadians(relAngleRad);
    }
    if (speedA < sinAbs * speedB) {
        if (sinRadians(relAngleRad) < 0.0f) {
            sinAbs = -sinRadians(relAngleRad);
        } else {
            sinAbs = sinRadians(relAngleRad);
        }
        speedA = -(speedA - sinAbs * speedB);
    } else {
        if (sinRadians(relAngleRad) < 0.0f) {
            sinAbs = -sinRadians(relAngleRad);
        } else {
            sinAbs = sinRadians(relAngleRad);
        }
        speedA = speedA - sinAbs * speedB;
    }
    if (speedA < 10.0f) {
        speedA = 10.0f;
    }
    applyHeadingImpulse(carA, -speedA, contactAngleDeg);
    impulseD = (f64) speedA;
    applyHeadingImpulse(carB, (f32) (impulseD * 0.5), contactAngleDeg);
    if (relAngleDeg >= 0.0f) {
        leanSign = kCollisionLeanScaleFront;
    } else {
        leanSign = kCollisionLeanScaleNeg;
    }
    carA->lean = (f32) (leanSign * impulseD);
}
