#include "decompdecomp_sync_7c01c817098e0f44779c.h"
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

Vec4d3179C func_8003179C(const Vec4d3179C *v, const Mat4d3179C *m) {
    Vec4d3179C result;
    f64 x = v->x;
    f64 y = v->y;
    f64 z = v->z;
    f64 w = v->w;

    result.x = ((x * m->values[0][0] + y * m->values[1][0]) + z * m->values[2][0]) + m->values[3][0] * w;
    result.y = ((x * m->values[0][1] + y * m->values[1][1]) + z * m->values[2][1]) + m->values[3][1] * w;
    result.z = ((x * m->values[0][2] + y * m->values[1][2]) + z * m->values[2][2]) + m->values[3][2] * w;
    result.w = ((x * m->values[0][3] + y * m->values[1][3]) + z * m->values[2][3]) + m->values[3][3] * w;
    return result;
}

