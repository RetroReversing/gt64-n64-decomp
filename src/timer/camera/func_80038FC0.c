#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
#define F(p,t,o) (*(t *)((u8 *)(p) + (o)))
extern u8 *gEventTimer, *gCarPosBlock, *gCameraOrbitState, *gCurrentCar;
extern u8 *gCarWheelPtrs[];
extern f64 gWheelRefX[], gWheelRelZ[], gCarProbeRadius, gCameraBaseRadius;
extern s16 gWheelHeadingDeg[];
extern f64 kCameraClearHeadingAngleDeg, kHeadingSearchHalfTurnDeg, kPiConst, kCameraOrbitDampScale, kCameraHeadingCorrectionGain;
f32 cosRadians(f32);
f32 atan2Degrees(f64, f64);
void headingToVector(f64 *, f64 *, f64, f64);
f64 wrapAngle360(f64);
f64 angleDeltaDeg(f64, f64);
void updateCameraOrbit(f64, f64);
void updateTrackProbes(void *);
/* Searches up to five heading steps for one where the camera track points clear the car, placing the camera there; otherwise it keeps the last heading and steers the target. Returns 90 when a clear heading is found. */ f32 func_80038FC0(f64 arg0, f64 arg1, s32 arg4, s32 arg5) {
    f64 temp_fa1, spC8, spC0, temp_fs1, var_fv1, var_fa0;
    f32 temp_fs4;
    s16 var_s3;
    temp_fs1 = wrapAngle360((f64)(gWheelHeadingDeg[arg4] + 0xB4));
    temp_fa1 = (f64)atan2Degrees(F(gCarWheelPtrs[arg4], f64, 0x40) - F(gCarWheelPtrs[arg4], f64, 0x50), F(gCarWheelPtrs[arg4], f64, 0x48) - F(gCarWheelPtrs[arg4], f64, 0x60));
    if (angleDeltaDeg(temp_fs1, temp_fa1) < 0.0) var_fv1 = -angleDeltaDeg(temp_fs1, temp_fa1);
    else var_fv1 = angleDeltaDeg(temp_fs1, temp_fa1);
    var_fa0 = 90.0 - var_fv1;
    if (var_fa0 >= 20.0) var_fa0 = 20.0;
    var_s3 = 0;
    var_fa0 = var_fa0 * 4.5;
    temp_fs4 = (f32)((var_fa0 / kHeadingSearchHalfTurnDeg) * kPiConst);
    do {
        f32 wave;
        u8 *scaleOwner;

        wave = cosRadians(temp_fs4);
        scaleOwner = gCameraOrbitState;
        F(scaleOwner, f64, 0x60) *= (9.0 + (f64)wave) * 0.1;
        arg0 += arg1;
        headingToVector(&spC8, &spC0, gCarProbeRadius, arg0);
        F(gCarWheelPtrs[arg4], f64, 0x40) = gWheelRefX[arg4] - (F(gEventTimer, f64, 0x40) - (F(gCameraOrbitState, f64, 0x78) + spC8));
        F(gCarWheelPtrs[arg4], f64, 0x48) = gWheelRelZ[arg4] - (F(gEventTimer, f64, 0x50) - (F(gCameraOrbitState, f64, 0x88) + spC0));
        updateTrackProbes(gCarWheelPtrs[arg4] + 0x68);
        if (F(gCarWheelPtrs[arg4], f32, 0x24) < 0.0f) break;
        F(gCarWheelPtrs[arg5], f64, 0x40) = gWheelRefX[arg5] - (F(gEventTimer, f64, 0x40) - (F(gCameraOrbitState, f64, 0x78) + spC8));
        F(gCarWheelPtrs[arg5], f64, 0x48) = gWheelRelZ[arg5] - (F(gEventTimer, f64, 0x50) - (F(gCameraOrbitState, f64, 0x88) + spC0));
        updateTrackProbes(gCarWheelPtrs[arg5] + 0x68);
        if (F(gCarWheelPtrs[arg5], f32, 0x24) >= 0.0f) {
            headingToVector(&spC8, &spC0, gCameraBaseRadius, arg0);
            F(gCarPosBlock, f64, 0x78) = F(gCameraOrbitState, f64, 0x78) + spC8;
            F(gCarPosBlock, f64, 0x88) = F(gCameraOrbitState, f64, 0x88) + spC0;
            updateCameraOrbit(arg0, 42.0);
            return 90.0f;
        }
        var_s3++;
    } while (var_s3 < 5);
    headingToVector(&spC8, &spC0, gCameraBaseRadius, arg0);
    F(gCarPosBlock, f64, 0x78) = F(gCameraOrbitState, f64, 0x78) + spC8;
    F(gCarPosBlock, f64, 0x88) = F(gCameraOrbitState, f64, 0x88) + spC0;
    F(gCurrentCar, f32, 0x3A8) = (f32)(angleDeltaDeg(F(gCurrentCar, f64, 0x3C0), arg0) * kCameraHeadingCorrectionGain);
    return (f32)var_fa0;
}

