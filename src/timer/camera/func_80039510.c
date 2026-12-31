#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
#define F(p,t,o) (*(t *)((u8 *)(p) + (o)))
extern u8 *gEventTimer, *gCarPosBlock, *gCameraOrbitState, *gCurrentCar;
extern u8 *gCarWheelPtrs[];
extern f64 gWheelRefX[], gWheelRelZ[], gCarOffsetRadius, gCameraBaseRadius;
extern s16 gWheelHeadingDeg[];
extern f64 kCameraBehindOffsetDeg, kCameraBehindDegPerHalfTurn, kCameraScanPiConst, kCameraScanBlendFactor, kCameraHalfTurnDeg, kHalfTurnDegConst;
f32 cosRadians(f32);
f32 atan2Degrees(f64, f64);
void headingToVector(f64 *, f64 *, f64, f64);
f64 wrapAngle360(f64);
f64 angleDeltaDeg(f64, f64);
void nudgeCameraAwayFromWalls(f64, f64);
void updateTrackProbes(void *);

/* Sweeps the camera heading behind the player in steps until a view with no obstruction is found, then places the camera there and returns the heading it used. */
f32 func_80039510(f64 startHeading, f64 headingStep, s32 ownIdx, s32 otherIdx) {
    f64 targetHeading;
    f64 offsetX;
    f64 offsetZ;
    f64 ownHeading;
    f32 scanAngle;
    s16 i;
    f64 clearance;

    ownHeading = wrapAngle360((f64)(gWheelHeadingDeg[ownIdx] + 0xB4));
    targetHeading = (f64)atan2Degrees(F(gCarWheelPtrs[ownIdx], f64, 0x40) - F(gCarWheelPtrs[ownIdx], f64, 0x50), F(gCarWheelPtrs[ownIdx], f64, 0x48) - F(gCarWheelPtrs[ownIdx], f64, 0x60));
    clearance = 90.0 - (angleDeltaDeg(ownHeading, targetHeading) < 0.0 ? -angleDeltaDeg(ownHeading, targetHeading) : angleDeltaDeg(ownHeading, targetHeading));
    if (clearance >= 20.0) clearance = 20.0;
    clearance = clearance * 4.5;
    startHeading = wrapAngle360(startHeading + kCameraBehindOffsetDeg);
    scanAngle = (f32)((clearance / kCameraBehindDegPerHalfTurn) * kCameraScanPiConst);
    for (i = 0; i < 5; i++) {
        F(gCameraOrbitState, f64, 0x60) *= (9.0 + (f64)cosRadians(scanAngle)) * 0.1;
        startHeading += headingStep;
        headingToVector(&offsetX, &offsetZ, gCarOffsetRadius, startHeading);
        F(gCarWheelPtrs[ownIdx], f64, 0x40) = gWheelRefX[ownIdx] - (F(gEventTimer, f64, 0x40) - (F(gCarPosBlock, f64, 0x78) + offsetX));
        F(gCarWheelPtrs[ownIdx], f64, 0x48) = gWheelRelZ[ownIdx] - (F(gEventTimer, f64, 0x50) - (F(gCarPosBlock, f64, 0x88) + offsetZ));
        updateTrackProbes(gCarWheelPtrs[ownIdx] + 0x68);
        if (F(gCarWheelPtrs[ownIdx], f32, 0x24) < 0.0f) break;
        F(gCarWheelPtrs[otherIdx], f64, 0x40) = gWheelRefX[otherIdx] - (F(gEventTimer, f64, 0x40) - (F(gCarPosBlock, f64, 0x78) + offsetX));
        F(gCarWheelPtrs[otherIdx], f64, 0x48) = gWheelRelZ[otherIdx] - (F(gEventTimer, f64, 0x50) - (F(gCarPosBlock, f64, 0x88) + offsetZ));
        updateTrackProbes(gCarWheelPtrs[otherIdx] + 0x68);
        if (F(gCarWheelPtrs[otherIdx], f32, 0x24) >= 0.0f) {
            headingToVector(&offsetX, &offsetZ, gCameraBaseRadius, startHeading);
            F(gCameraOrbitState, f64, 0x78) = F(gCarPosBlock, f64, 0x78) + offsetX;
            F(gCameraOrbitState, f64, 0x88) = F(gCarPosBlock, f64, 0x88) + offsetZ;
            nudgeCameraAwayFromWalls(wrapAngle360(startHeading + 180.0), 42.0);
            return 90.0f;
        }
    }
    headingToVector(&offsetX, &offsetZ, gCameraBaseRadius, startHeading);
    F(gCameraOrbitState, f64, 0x78) = F(gCarPosBlock, f64, 0x78) + offsetX;
    F(gCameraOrbitState, f64, 0x88) = F(gCarPosBlock, f64, 0x88) + offsetZ;
    F(gCurrentCar, f32, 0x3A8) = (f32)(angleDeltaDeg(F(gCurrentCar, f64, 0x3C0), wrapAngle360(startHeading + 180.0)) * 0.125);
    return (f32)clearance;
}
