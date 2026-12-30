#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct {
    f64 m[4][4];
} Mat4S;

/* Multiplies a 4x4 matrix a by b, stores the product in out and in dst, and returns dst. */
void *func_80031948(void *dst, Mat4S *a, f64 *b, void *out) {
    s32 i;
    s32 j;
    Mat4S tmp;

    for (i = 0; i < 4; i++) {
        for (j = 0; j < 4; j++) {
            tmp.m[i][j] = a->m[i][0] * b[j];
            tmp.m[i][j] += a->m[i][1] * b[j + 4];
            tmp.m[i][j] += a->m[i][2] * b[j + 8];
            tmp.m[i][j] += a->m[i][3] * b[j + 12];
        }
    }
    *(Mat4S *)out = tmp;
    *(Mat4S *)dst = tmp;
    return dst;
}

