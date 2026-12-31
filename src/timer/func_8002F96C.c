#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef struct Vec4d2F96C {
    f64 x, y, z, w;
} Vec4d2F96C;

typedef struct Mat4d2F96C {
    f64 values[4][4];
} Mat4d2F96C;

extern Vec4d2F96C gHomogeneousOriginPoint;
extern Vec4d2F96C gHomogeneousOriginPointCopy;
extern f64 kAngleDegreesPerHalfTurnF64;
extern f64 kPiAngleConvF64;
Mat4d2F96C buildYawMatrix(f32, Mat4d2F96C *);
Vec4d2F96C transformVec4ByMat4(const Vec4d2F96C *, const Mat4d2F96C *);

/* Rotates a forward offset of forwardDist by angleDeg about the vertical axis; writes the rotated X and Z. */
void func_8002F96C(f64 *outOffsetX, f64 *outOffsetZ, f64 forwardDist, f64 angleDeg) {
    Mat4d2F96C rotation;
    Vec4d2F96C forwardVec;
    Vec4d2F96C rotatedVec;

    forwardVec = gHomogeneousOriginPoint;
    rotatedVec = gHomogeneousOriginPointCopy;
    buildYawMatrix((f32)((angleDeg / kAngleDegreesPerHalfTurnF64) * kPiAngleConvF64), &rotation);
    forwardVec.z = forwardDist;
    rotatedVec = transformVec4ByMat4(&forwardVec, &rotation);
    *outOffsetX = rotatedVec.x;
    *outOffsetZ = rotatedVec.z;
}

