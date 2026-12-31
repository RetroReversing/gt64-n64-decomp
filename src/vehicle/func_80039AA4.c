#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef struct {
    u8 pad00[0x20];
    f32 f20;
    f32 f24;
    f32 f28;
} Hdr;

typedef struct {
    u8 pad00[0x24];
    f32 f24;
} Wheel;

typedef struct {
    u8 pad00[0x40];
    f64 f40;
    f64 f48;
    f64 f50;
    u8 pad58[0xC8];
    f64 f120;
    f64 f128;
    f64 f130;
} Owner;

typedef struct {
    u8 pad00[0x4];
    Hdr *hdr;
    u8 pad08[0x70];
    f64 f78;
    u8 pad80[0x8];
    f64 f88;
    u8 pad90[0x80];
    f64 f110;
    u8 pad118[0x68];
    f64 f180;
    u8 pad188[0x60];
    f64 f1E8;
    u8 pad1F0[0xE4];
    s16 f2D4;
    u8 pad2D6[0xC2];
    u16 f398;
    u8 pad39A[0x2];
    f32 f39C;
    f32 f3A0;
    u8 pad3A4[0x14];
    f64 f3B8;
} Car;

void setEventTimerPointByHeading(f64, f64, f64, f64);
f64 wrapAngle360(f64);
f64 updateRumbleState(f64, u16);
void setWheelMaskFlagsIfFast(Car *, s16);
void updateWobbleOutputs(Car *, s16, f32);
void updateCameraOrbit(f64, f64);
void nudgeCameraAwayFromWalls(f64, f64);
f32 findClearCameraHeading(f64, f64, s32, s32);
f32 findClearCameraHeadingBehind(f64, f64, s32, s32);
void startRumblePattern(s32, s16);

extern f64 kFullTurnDeg;
extern f64 kCarSpeedOrbitScale;
extern f64 kWallNudgeSpeedScale;
extern f64 kCameraSearchStepDeg;
extern f64 kCameraHeadingStepDeg;
extern f64 kCameraSearchStepDegAlt;
extern f64 kCameraBehindStepDeg;
extern f64 kCameraBehindStepPosDeg;
extern f64 kCameraSearchStepPosDeg;
extern f64 kCameraForwardStepPosDeg2;
extern f64 kCameraClearHeadingStepDeg;
extern f64 kCameraBehindStepNegDeg;
extern f64 kCameraClearHeadingStepNegDeg;
extern Owner *gEventTimer;
extern Car *gCarPosBlock;
extern u8 *gCameraOrbitState;
extern Wheel *gCarWheelPtrs[4];
extern f64 gEventTimerPosX;
extern f64 gEventTimerPrevF48;
extern f64 gEventTimerPosZ;
extern s16 gWheelHeadingDeg[4];
extern f64 gCarOffsetRadius;
extern f64 gCarProbeRadius;
extern f64 gCameraBaseRadius;
extern Car *gCurrentCar;

/* Per-frame wheel effects for the car: when any wheel is airborne, aims the camera and event timer point and starts the rumble; then updates the rumble from the car's height change. */ void func_80039AA4(Car *car) {
    f64 prevY;
    f32 sp44;
    f32 carSpeedF;
    f32 sp3C;
    s16 airWheelMask;
    s16 i;
    f32 wheelAngle;
    f64 t;

    prevY = car->f110;
    sp44 = (f32)car->f3B8;
    carSpeedF = (f32)car->f1E8;
    gCurrentCar = car;
    gCarPosBlock = (Car *)((u8 *)gCurrentCar + 8);
    gCameraOrbitState = (u8 *)gCurrentCar + 0xB0;
    sp3C = 0.0f;
    gCarOffsetRadius = gCurrentCar->hdr->f20;
    gCarProbeRadius = gCurrentCar->hdr->f24;
    gCameraBaseRadius = gCurrentCar->hdr->f28;
    airWheelMask = 0;
    gEventTimerPosX = gEventTimer->f40;
    gEventTimerPrevF48 = gEventTimer->f48;
    gEventTimerPosZ = gEventTimer->f50;

    for (i = 0; i < 4; i++) {
        wheelAngle = gCarWheelPtrs[i]->f24;
        if (wheelAngle >= 0.0f) {
            airWheelMask |= 1 << i;
        }
        gWheelHeadingDeg[i] = (s16)wrapAngle360(360.0 - wheelAngle);
    }

    if (airWheelMask != 0) {
        car->f39C = 0.0f;
        car->f3A0 = 0.0f;
        car->f180 = 0.0;
        startRumblePattern(1, car->f2D4);
        switch (airWheelMask) {
        case 3:
            t = (f64)carSpeedF * kCarSpeedOrbitScale;
            updateCameraOrbit(sp44, t < 0.0f ? -t : t);
            setEventTimerPointByHeading(gCarPosBlock->f78, gCarPosBlock->f88, gCurrentCar->f3B8, -gCarOffsetRadius);
            sp3C = 90.0f;
            break;
        case 12:
            t = (f64)carSpeedF * kWallNudgeSpeedScale;
            nudgeCameraAwayFromWalls(sp44, t < 0.0f ? -t : t);
            setEventTimerPointByHeading(gCarPosBlock->f78, gCarPosBlock->f88, gCurrentCar->f3B8, -gCarOffsetRadius);
            sp3C = 90.0f;
            break;
        case 11:
            sp3C = findClearCameraHeading(sp44, kCameraSearchStepDeg, 0, 1);
            setEventTimerPointByHeading(gCarPosBlock->f78, gCarPosBlock->f88, gCurrentCar->f3B8, -gCarOffsetRadius);
            break;
        case 1:
            sp3C = findClearCameraHeading(sp44, kCameraHeadingStepDeg, 0, 1);
            setEventTimerPointByHeading(gCarPosBlock->f78, gCarPosBlock->f88, gCurrentCar->f3B8, -gCarOffsetRadius);
            break;
        case 9:
            sp3C = findClearCameraHeading(sp44, kCameraSearchStepDegAlt, 0, 1);
            setEventTimerPointByHeading(gCarPosBlock->f78, gCarPosBlock->f88, gCurrentCar->f3B8, -gCarOffsetRadius);
            break;
        case 13:
            sp3C = findClearCameraHeadingBehind(sp44, kCameraBehindStepDeg, 3, 2);
            setEventTimerPointByHeading(gCarPosBlock->f78, gCarPosBlock->f88, gCurrentCar->f3B8, -gCarOffsetRadius);
            break;
        case 8:
            sp3C = findClearCameraHeadingBehind(sp44, kCameraBehindStepPosDeg, 3, 2);
            setEventTimerPointByHeading(gCarPosBlock->f78, gCarPosBlock->f88, gCurrentCar->f3B8, -gCarOffsetRadius);
            break;
        case 7:
            sp3C = findClearCameraHeading(sp44, kCameraSearchStepPosDeg, 1, 0);
            setEventTimerPointByHeading(gCarPosBlock->f78, gCarPosBlock->f88, gCurrentCar->f3B8, -gCarOffsetRadius);
            break;
        case 2:
            sp3C = findClearCameraHeading(sp44, kCameraForwardStepPosDeg2, 1, 0);
            setEventTimerPointByHeading(gCarPosBlock->f78, gCarPosBlock->f88, gCurrentCar->f3B8, -gCarOffsetRadius);
            break;
        case 6:
            sp3C = findClearCameraHeading(sp44, kCameraClearHeadingStepDeg, 1, 0);
            setEventTimerPointByHeading(gCarPosBlock->f78, gCarPosBlock->f88, gCurrentCar->f3B8, -gCarOffsetRadius);
            break;
        case 14:
            sp3C = findClearCameraHeadingBehind(sp44, kCameraBehindStepNegDeg, 2, 3);
            setEventTimerPointByHeading(gCarPosBlock->f78, gCarPosBlock->f88, gCurrentCar->f3B8, -gCarOffsetRadius);
            break;
        case 4:
            sp3C = findClearCameraHeadingBehind(sp44, kCameraClearHeadingStepNegDeg, 2, 3);
            setEventTimerPointByHeading(gCarPosBlock->f78, gCarPosBlock->f88, gCurrentCar->f3B8, -gCarOffsetRadius);
            break;
        case 5:
        case 10:
        case 15:
        default:
            break;
        }
        updateWobbleOutputs(car, airWheelMask, sp3C);
        setWheelMaskFlagsIfFast(car, airWheelMask);
        gEventTimer->f120 += gEventTimer->f40 - gEventTimerPosX;
        gEventTimer->f130 += gEventTimer->f50 - gEventTimerPosZ;
    }
    car->f398 = (u16)(u32)updateRumbleState(prevY - car->f110, car->f398);
}

