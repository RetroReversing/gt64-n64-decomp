#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct Vec4d2F96C {
    f64 x, y, z, w;
} Vec4d2F96C;

typedef struct Mat4d2F96C {
    f64 values[4][4];
} Mat4d2F96C;

extern Vec4d2F96C D_800923D0;
extern Vec4d2F96C D_800923F0;
extern f64 D_800AB540;
extern f64 D_800AB548;
Mat4d2F96C func_8003156C(f32, Mat4d2F96C *);
Vec4d2F96C func_8003179C(const Vec4d2F96C *, const Mat4d2F96C *);

void func_8002F96C(f64 *outX, f64 *outZ, f64 z, f64 angle) {
    Mat4d2F96C matrix;
    Vec4d2F96C input;
    Vec4d2F96C result;

    input = D_800923D0;
    result = D_800923F0;
    func_8003156C((f32)((angle / D_800AB540) * D_800AB548), &matrix);
    input.z = z;
    result = func_8003179C(&input, &matrix);
    *outX = result.x;
    *outZ = result.z;
}

