#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
/* its saved C fitted to the target by autopilot */
/* machine draft (m2c) for ido-5.3 -O2 -mips1 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

extern s32 **gEventTimer;
f64 angleDeltaDeg(f64 arg0, f64 arg1);
void headingToVector(f64 *, f64 *, f64, f64); /* extern */
void updateTrackProbes(void *);                      /* extern */
extern void *gCarPosBlock;
extern void *gCameraOrbitState;
extern u8 *gCarWheelPtrs[4];
extern f64 gWheelRefX[4];
extern f64 gWheelRelZ[4];
extern f64 gCarProbeRadius;
extern f64 gCameraBaseRadius;
extern void *gCurrentCar;

/* Nudges the camera sideways away from track walls: probes outward along the heading until both side probes are clear, then moves the camera by that step and turns it toward the heading. */ void func_80038C00(f64 arg0, f64 arg1) {
    f64 decay;
    f64 dist;
    f64 offX;
    f64 aheadX;
    f64 offZ;
    f64 aheadZ;
    s16 i;

    dist = 0.0;
    decay = 0.8;
    for (i = 0; i < 5; i++) {
        s16 hitMask;

        dist += arg1;
        hitMask = 0;
        M2C_FIELD(gCameraOrbitState, f64 *, 0x60) = (f64) (M2C_FIELD(gCameraOrbitState, f64 *, 0x60) * decay);
        headingToVector(&offX, &offZ, gCarProbeRadius + dist, arg0);
        M2C_FIELD(gCarWheelPtrs[3], f64 *, 0x40) = (f64) (gWheelRefX[3] - (M2C_FIELD(gEventTimer, f64 *, 0x40) - (M2C_FIELD(gCameraOrbitState, f64 *, 0x78) + offX)));
        M2C_FIELD(gCarWheelPtrs[3], f64 *, 0x48) = (f64) (gWheelRelZ[3] - (M2C_FIELD(gEventTimer, f64 *, 0x50) - (M2C_FIELD(gCameraOrbitState, f64 *, 0x88) + offZ)));
        updateTrackProbes((s8 *)gCarWheelPtrs[3] + 0x68);
        M2C_FIELD(gCarWheelPtrs[2], f64 *, 0x40) = (f64) (gWheelRefX[2] - (M2C_FIELD(gEventTimer, f64 *, 0x40) - (M2C_FIELD(gCameraOrbitState, f64 *, 0x78) + offX)));
        M2C_FIELD(gCarWheelPtrs[2], f64 *, 0x48) = (f64) (gWheelRelZ[2] - (M2C_FIELD(gEventTimer, f64 *, 0x50) - (M2C_FIELD(gCameraOrbitState, f64 *, 0x88) + offZ)));
        updateTrackProbes((s8 *)gCarWheelPtrs[2] + 0x68);
        if (M2C_FIELD(gCarWheelPtrs[3], f32 *, 0x24) < 0.0f) {
            hitMask = 1;
        }
        if (M2C_FIELD(gCarWheelPtrs[2], f32 *, 0x24) < 0.0f) {
            hitMask |= 2;
        }
        if (hitMask == 3) {
            break;
        }
    }
    headingToVector(&aheadX, &aheadZ, gCameraBaseRadius + dist, arg0);
    M2C_FIELD(gCarPosBlock, f64 *, 0x78) = (f64) (M2C_FIELD(gCameraOrbitState, f64 *, 0x78) + aheadX);
    M2C_FIELD(gCarPosBlock, f64 *, 0x88) = (f64) (M2C_FIELD(gCameraOrbitState, f64 *, 0x88) + aheadZ);
    M2C_FIELD(gCameraOrbitState, f64 *, 0x78) = (f64) (M2C_FIELD(gCameraOrbitState, f64 *, 0x78) + offX);
    M2C_FIELD(gCameraOrbitState, f64 *, 0x88) = (f64) (M2C_FIELD(gCameraOrbitState, f64 *, 0x88) + offZ);
    M2C_FIELD(gCurrentCar, f32 *, 0x3A8) = (f32) (angleDeltaDeg(M2C_FIELD(gCurrentCar, f64 *, 0x3C0), arg0) * 0.25);
}

