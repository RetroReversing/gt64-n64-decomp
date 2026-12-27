#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct {
    s32 image;
    s16 x;
    s16 y;
} MenuRecord;

extern u16 D_80093790;
extern MenuRecord D_80093850[][3];
void func_8000CF80(s32, s32, s32, s16, s16);
void func_8000DEA8(s32);
void func_8000BFFC(void);

void func_801ADF0C(void) {
    func_8000CF80(D_80093850[39][D_80093790].image, D_80093850[39][D_80093790].x, D_80093850[39][D_80093790].y, 8, 3);
    func_8000DEA8(1);
    func_8000BFFC();
}

