#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern void func_80025D00(void);
extern s32 D_80091A48;
extern s32 D_80091A54;
extern s32 D_80091AD0;
extern s16 D_8015FC3A;
extern f32 D_80162704;
extern f32 D_80162708;
extern s32 D_80162754;

void func_80025E44(s32 arg0) {
    s32 temp_t8;

    D_80162754 = *((s32 *)((s8 *)&D_80091AD0 + (arg0 * 4)));
    func_80025D00();
    temp_t8 = D_8015FC3A * 4;
    D_80162704 = *((f32 *)((s8 *)&D_80091A48 + temp_t8));
    D_80162708 = *((f32 *)((s8 *)&D_80091A54 + temp_t8));
}

