#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
s32 func_80001A24(void *, s32, s32);
void func_80009000(s32, s32);
typedef struct {
    s32 unk0;
    s32 unk4;
} Rec_D_8006662C;
extern s32 D_80110054[];
extern Rec_D_8006662C D_8006662C[];
extern s32 D_8006669C;
extern u8 D_800E8839;
extern s32 D_847AB0;
extern s32 D_855BF0;
extern s32 D_857470;
extern s32 D_85DAE0;
extern s32 D_85ED20;
extern s32 D_864090;

void func_80001B00(s32 arg0) {
    s32 i;

    if (D_800E8839 != 0x31) {
        func_80009000(2, arg0); arg0 = func_80001A24(&D_847AB0, arg0, (s32) &D_855BF0 - (s32) &D_847AB0);
        func_80009000(3, arg0); arg0 = func_80001A24(&D_857470, arg0, (s32) &D_85DAE0 - (s32) &D_857470);
        func_80009000(4, arg0); arg0 = func_80001A24(&D_85ED20, arg0, (s32) &D_864090 - (s32) &D_85ED20);
    }
    for (i = 0; i != 0xE; i++) {
        D_80110054[i] = arg0;
        arg0 = func_80001A24((void *) D_8006662C[i].unk0, arg0, D_8006662C[i].unk4 - D_8006662C[i].unk0);
    }
}

