#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct { s32 a; s16 b; s16 c; } E;
typedef struct { u8 pad0[0xD8]; E x[3]; E y[3]; } G;
extern G D_80093850;
extern u16 D_80093790;
void func_801A2520(s16 *, u8, u8);
void func_8000CF80(s32, s32, s32, s32, s32);
s32 func_801A27B8(s32);

s32 func_801B2B30(s32 a0, s16 *a1) {
    s32 v;

    func_801A2520(a1, 1, a0);
    if (*a1 != 0) {
        func_8000CF80(D_80093850.x[D_80093790].a, D_80093850.x[D_80093790].b, D_80093850.x[D_80093790].c, 7, 3);
        func_8000CF80(D_80093850.y[D_80093790].a, D_80093850.y[D_80093790].b, D_80093850.y[D_80093790].c, 7, 6);
    } else {
        func_8000CF80(D_80093850.x[D_80093790].a, D_80093850.x[D_80093790].b, D_80093850.x[D_80093790].c, 7, 6);
        func_8000CF80(D_80093850.y[D_80093790].a, D_80093850.y[D_80093790].b, D_80093850.y[D_80093790].c, 7, 3);
    }
    v = func_801A27B8(a0);
    if (v > 0 || (v < 0 && *a1 == 0)) {
        return *a1;
    }
    if (v < 0) {
        *a1 = 0;
    }
    return -1;
}

