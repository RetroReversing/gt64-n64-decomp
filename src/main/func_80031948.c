#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct {
    f64 m[4][4];
} Mat4S;

void *func_80031948(void *arg0, Mat4S *arg1, f64 *arg2, void *arg3) {
    s32 i;
    s32 j;
    Mat4S tmp;

    for (i = 0; i < 4; i++) {
        for (j = 0; j < 4; j++) {
            tmp.m[i][j] = arg1->m[i][0] * arg2[j];
            tmp.m[i][j] += arg1->m[i][1] * arg2[j + 4];
            tmp.m[i][j] += arg1->m[i][2] * arg2[j + 8];
            tmp.m[i][j] += arg1->m[i][3] * arg2[j + 12];
        }
    }
    *(Mat4S *)arg3 = tmp;
    *(Mat4S *)arg0 = tmp;
    return arg0;
}

