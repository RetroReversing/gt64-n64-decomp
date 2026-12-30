#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef struct Vec4d3179C {
    f64 x;
    f64 y;
    f64 z;
    f64 w;
} Vec4d3179C;

typedef struct Mat4d3179C {
    f64 values[4][4];
} Mat4d3179C;

/* Multiplies a homogeneous 4-vector by a 4x4 matrix (row-vector convention) and returns the result. */ Vec4d3179C func_8003179C(const Vec4d3179C *in, const Mat4d3179C *mat) {
    Vec4d3179C result;
    f64 x = in->x;
    f64 y = in->y;
    f64 z = in->z;
    f64 w = in->w;

    result.x = ((x * mat->values[0][0] + y * mat->values[1][0]) + z * mat->values[2][0]) + mat->values[3][0] * w;
    result.y = ((x * mat->values[0][1] + y * mat->values[1][1]) + z * mat->values[2][1]) + mat->values[3][1] * w;
    result.z = ((x * mat->values[0][2] + y * mat->values[1][2]) + z * mat->values[2][2]) + mat->values[3][2] * w;
    result.w = ((x * mat->values[0][3] + y * mat->values[1][3]) + z * mat->values[2][3]) + mat->values[3][3] * w;
    return result;
}

