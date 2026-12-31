#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef struct MotionReference {
    u8 pad00[0x1C];
    f32 angle;
} MotionReference;

typedef struct MotionActor {
    u8 pad00[0x1E8];
    f64 velocity;
    u8 pad1F0[0x1AC];
    f32 rotationX;
    f32 rotationY;
    u8 pad3A4[0x44];
    MotionReference *reference;
} MotionActor;

typedef struct MotionOwner {
    u8 pad00[0x64];
    f32 angle;
    u8 pad68[0xB1];
    u8 flags;
} MotionOwner;

extern MotionOwner *gEventTimer;
extern f64 kSteerFullTurnDeg;
extern f64 kSteerReferenceOffsetDeg;
extern f64 kSteerResponseGain;

f64 wrapAngle360(f64);
f64 angleDeltaDeg(f64, f64);
void applyHeadingImpulse(MotionActor *, f32, f32);

/* Steers an actor toward its reference heading when the reference angle is
 * valid: applies a heading impulse scaled by speed (clamped to 20), then turns
 * the event timer's angle toward the same heading by at most 10 degrees per
 * call. */
void func_8003A3FC(MotionActor *actor) {
    f64 magnitude;
    f64 angle;
    f32 response;
    f64 speed;
    MotionReference *reference;
    f32 adjustment;

    speed = actor->velocity;
    magnitude = speed < 0.0 ? -speed : speed;
    reference = actor->reference;

    if (reference->angle >= 0.0f) {
        actor->rotationX = 0.0f;
        actor->rotationY = 0.0f;
        angle = wrapAngle360(kSteerFullTurnDeg - (f64)reference->angle);
        if (magnitude < 20.0) {
            magnitude = 20.0;
        }
        if (magnitude > 20.0) {
            magnitude = 20.0;
        }
        applyHeadingImpulse(actor, (f32)magnitude, (f32)angle);
        gEventTimer->flags |= 8;
        response = (f32)(angleDeltaDeg((f64)(f32)wrapAngle360(angle + kSteerReferenceOffsetDeg),
                                     (f64)gEventTimer->angle) * kSteerResponseGain);
        adjustment = response;
        if ((response < 0.0f ? -response : response) > 10) {
            if (response >= 0.0f) {
                adjustment = 10.0f;
            } else {
                adjustment = -10.0f;
            }
        }
        gEventTimer->angle += adjustment;
    }
}
