#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
f64 wrapAngle360(f64); /* matched callee */
f64 angleDeltaDeg(f64, f64); /* matched callee */
typedef struct SceneState SceneState;
void applyHeadingImpulse(SceneState *, f32, f32); /* matched callee */
f32 cosRadians(f32); /* matched callee */
extern f64 kContactHalfTurnDeg;
extern f64 kContactAngleDivisor;
extern f64 kContactPi;
extern f64 kContactImpulseScaleNear;
extern f64 kContactVerticalScaleBack;
extern f64 kContactVelocityScaleNear;
extern f64 kContactLateralScaleOther;
extern f64 kLateralVelocityDamping;

#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

/* Resolves a side contact between two cars: when the other car's heading is near the contact heading, both get opposing heading impulses; otherwise the sideways impulse is applied, then both lateral velocities decay. */ void func_8003AF70(void *carA, void *carB, f32 contactHeading) {
    f32 temp_fa0;
    f32 leftMagnitude;
    f32 var_ft5;
    f32 rightSpeed;
    f32 var_fv1;
    f32 var_fv1_2;
    f64 temp_fv1_2;

    leftMagnitude = (f32) M2C_FIELD(carA, f64 *, 0x1E8);
    rightSpeed = (f32) M2C_FIELD(carB, f64 *, 0x1E8);
    if (rightSpeed >= 0.0f) {
        var_ft5 = (f32) wrapAngle360(M2C_FIELD(carB, f64 *, 0x3C0) + kContactHalfTurnDeg);
    } else {
        var_ft5 = (f32) M2C_FIELD(carB, f64 *, 0x3C0);
    }
    temp_fa0 = (f32) angleDeltaDeg((f64) contactHeading, (f64) var_ft5);
    if ((temp_fa0 < 60.0f) & (temp_fa0 > -60.0f)) {
        if ((leftMagnitude + rightSpeed) < 0.0f) {
            leftMagnitude = -(leftMagnitude + rightSpeed);
        } else {
            leftMagnitude = leftMagnitude + rightSpeed;
        }
        temp_fv1_2 = (((f64) temp_fa0 * 1.5) / kContactAngleDivisor) * kContactPi;
        leftMagnitude *= cosRadians((f32) (temp_fv1_2 < 0.0 ? -temp_fv1_2 : temp_fv1_2));
    } else if ((temp_fa0 > 60.0f) & (temp_fa0 < 120.0f)) {
        if (leftMagnitude < rightSpeed) {
            leftMagnitude = -(leftMagnitude - rightSpeed);
        } else {
            leftMagnitude -= rightSpeed;
        }
        if (leftMagnitude < 10.0f) {
            leftMagnitude = 10.0f;
        }
        if (leftMagnitude > 50.0f) {
            var_fv1 = 50.0f;
        } else {
            var_fv1 = leftMagnitude;
        }
        M2C_FIELD(carB, f32 *, 0x3A4) = (f32) ((temp_fa0 <= 90.0f ? kContactImpulseScaleNear : kContactVerticalScaleBack) * (f64) var_fv1);
    } else if ((temp_fa0 < -60.0f) & (temp_fa0 > -120.0f)) {
        if (leftMagnitude < rightSpeed) {
            leftMagnitude = -(leftMagnitude - rightSpeed);
        } else {
            leftMagnitude -= rightSpeed;
        }
        if (leftMagnitude < 10.0f) {
            leftMagnitude = 10.0f;
        }
        if (leftMagnitude > 50.0f) {
            var_fv1_2 = 50.0f;
        } else {
            var_fv1_2 = leftMagnitude;
        }
        M2C_FIELD(carB, f32 *, 0x3A4) = (f32) ((temp_fa0 >= -90.0f ? kContactVelocityScaleNear : kContactLateralScaleOther) * (f64) var_fv1_2);
    } else if ((temp_fa0 > 120.0f) || (temp_fa0 < -120.0f)) {
        if (leftMagnitude < rightSpeed) {
            leftMagnitude = -(leftMagnitude - rightSpeed);
        } else {
            leftMagnitude -= rightSpeed;
        }
    }
    if (leftMagnitude < 10.0f) {
        leftMagnitude = 10.0f;
    }
    applyHeadingImpulse(carA, -leftMagnitude, contactHeading);
    applyHeadingImpulse(carB, leftMagnitude, contactHeading);
    M2C_FIELD(carA, f64 *, 0x108) *= 0.9;
    M2C_FIELD(carA, f64 *, 0x110) *= 0.9;
}


