#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef struct MotionControl {
    u8 pad00[0x22];
    u16 playerIndex;
    u8 pad24[0x40];
    f32 targetAngle;
    u8 pad68[0xB1];
    u8 flags;
    u8 pad11A[0x50];
    u16 distance;
} MotionControl;

typedef struct TrackControl {
    u8 pad00[0x16];
    u16 margin;
} TrackControl;

typedef struct MotionInput {
    u8 pad00[0x54];
    f32 speed;
} MotionInput;

typedef struct MotionPhysics {
    void *link;
    u8 pad04[0x1E4];
    f64 speed;
    u8 pad1F0[0x1C8];
    f64 leftAngle;
    f64 rightAngle;
} MotionPhysics;

extern MotionControl *gEventTimer;
extern TrackControl *gTrackPath;
extern s16 gEventTimerRefDistance;
extern s16 gEventType;
extern s16 gRaceEndLatch;

void updateEventTimerMotion(void *);
void applyEventTimerMode(void *, s32);
void runActorControlStep(void **, f32, f32, s32);

/* Picks the event timer's control mode from the distance to the track path, applies it,
 * then updates the motion and passes the speed and target angle to the actor step. */
void func_80028604(MotionInput *input, MotionPhysics *physics) {
    s32 upper = gEventTimerRefDistance;
    s32 relDistance = gEventTimer->distance;
    s32 lower;
    u32 flags;
    relDistance -= upper;
    upper = gTrackPath->margin + relDistance;
    lower = relDistance - gTrackPath->margin;

    gEventTimer->flags &= 0xFF8F;
    flags = gEventTimer->flags;

    if (flags & 0x80) {
        gEventTimer->flags = flags | 0x40;
        applyEventTimerMode(physics, 0x20000004);
    } else if (gEventType >= 8 || gEventType == 5) {
        applyEventTimerMode(physics, 0x20000005);
    } else if (gRaceEndLatch == 0) {
        if ((relDistance < 5 && relDistance >= -2) || upper < 5 || lower >= -2) {
            s32 modeCommand = 0x20000004;

            if (!((relDistance > 0 || relDistance < 0) && upper > 0 && lower < 0)) {
                modeCommand = 0x20000005;
            }
            if ((relDistance >= 2 || relDistance < -1) && upper >= 2 && lower < -1) {
                gEventTimer->flags = flags | 0x10;
            }
            if ((relDistance < 2 && relDistance >= 0) || upper < 2 || lower >= 0) {
                gEventTimer->flags |= 0x40;
            }
            applyEventTimerMode(physics, modeCommand);
        } else {
            gEventTimer->flags = flags | 0x20;
            applyEventTimerMode(physics, 0x20000000);
        }
    } else if ((relDistance < 8 && relDistance >= -7) || upper < 8 || lower >= -7) {
        gEventTimer->flags = flags | 0x40;
        applyEventTimerMode(physics, 0x20000005);
    } else {
        gEventTimer->flags = flags | 0x20;
        applyEventTimerMode(physics, 0x20000000);
    }

    updateEventTimerMotion(input);
    physics->speed = (f64)input->speed;
    if (gEventTimer->playerIndex == 1) {
        physics->leftAngle = (f64)gEventTimer->targetAngle;
        physics->rightAngle = (f32)gEventTimer->targetAngle;
        runActorControlStep((void *)physics, (f32)physics->leftAngle,
                      (f32)physics->rightAngle, gEventTimer->playerIndex - 1);
    }
}

