#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct {
    s32 a;
    s32 b;
    s32 c;
} Blk;

extern Blk D_800667D0;
extern void **D_800DB5D0;
extern s16 D_800E884C;
extern u16 D_800E8868;
extern u16 D_800E886A;
extern void func_80003DC8(void);
extern void func_80004068(void);

void func_80003D18(void) {
    Blk buf;

    if (D_800E884C == 1) {
        buf = D_800667D0;
        D_800E8868 = ((u16 *)&buf)[D_800E886A - 1];
        *D_800DB5D0 = (void *)func_80003DC8;
        return;
    }
    if (D_800E884C == 4 || D_800E884C == 5) {
        *D_800DB5D0 = (void *)func_80003DC8;
        return;
    }
    *D_800DB5D0 = (void *)func_80004068;
}
