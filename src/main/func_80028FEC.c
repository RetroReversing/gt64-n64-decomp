#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
u32 guRandom(void);
extern s32 D_800E8830;
extern s16 D_800E884C;
extern s16 D_8015FC34;
extern u8 D_80162710[];

s32 func_80028FEC(s32 arg0) {
    s32 var_v1;

    if ((D_800E884C < 8) && (D_800E884C != 1)) {
        do {
            var_v1 = (guRandom() + (u32)D_800E8830) & 0xF;

        } while (!(var_v1 & 7));
        if (D_8015FC34 != 0x18) {
            *(D_80162710 + arg0) = var_v1 & 0xFF;
        }
    } else if (D_800E884C == 1) {
        do {
            var_v1 = (guRandom() + (u32)D_800E8830) & 0xF;
        } while (!(var_v1 & 7));
    } else {
        var_v1 = *(D_80162710 + arg0);
    }
    return var_v1;
}

