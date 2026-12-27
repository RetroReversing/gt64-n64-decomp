#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
/* its saved C fitted to the target by autopilot */
extern f32 D_80093580[];
extern f32 D_8009358C[];
extern f32 D_80093598[];
extern f32 D_800935A4[];
extern f32 D_800935B0[];

f32 func_8003BEB0(u16 arg0, u16 arg1) {
    u16 temp_t6;
    s32 temp_t7;
    f32 ret;

    temp_t6 = arg0;
    temp_t7 = arg1 & 0xFFFF;

    switch (temp_t6) {
    case 4:
        ret = D_80093580[arg1];
        break;
    case 2:
        ret = D_8009358C[arg1];
        break;
    case 1:
        ret = D_80093598[arg1];
        break;
    case 5:
        ret = D_800935A4[arg1];
        break;
    case 0:
        ret = D_800935B0[arg1];
        break;
    default:
        ret = D_800935B0[arg1];
        break;
    }
    return ret;
}

