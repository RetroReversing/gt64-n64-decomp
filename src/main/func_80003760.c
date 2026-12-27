#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern s32 *D_800DB5D0;
extern s8 D_800E8835;
extern s32 D_800EAB1C;
extern s32 func_800018A8;
extern s32 func_8000360C;
extern s32 func_80003810;

s32 func_80002518(void);
void func_8000BFE8(void);
void func_800017B4(s32, s32);
void func_80001854(s32 *, s32 *);
void func_800423F0(void);
void func_80025340(void);

void func_80003760(void) {
    if (func_80002518() != 0) {
        D_800DB5D0[0] = (s32)&func_80003810;
    } else {
        D_800EAB1C = D_800EAB1C - 1;
        if (D_800EAB1C <= 0) {
            func_800423F0();
            func_80025340();
            D_800E8835 = 0;
            func_8000BFE8();
            func_800017B4(0x1000, 0x1FFF);
            func_800017B4(0x4000, 0x4FFF);
            func_80001854(&func_800018A8, &func_8000360C);
            D_800DB5D0[7] = 4;
        }
    }
}

