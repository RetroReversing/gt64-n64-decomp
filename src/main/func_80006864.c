#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
s32 func_8004447C(s16, s32 *);
s32 osPfsFileState(s32, s32, void *);
s32 osPfsFreeBlocks(s32, u8 *);
s32 osPfsNumFiles(s32, u8 *, u8 *);
extern s32 D_800EABA0;
extern s32 D_800EABA8;
extern s32 D_800EADA8;

s32 func_80006864(u8 *arg0) {
    u8 *var_s1;
    u8 *var_s2;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 var_s0;

    temp_v0_2 = func_8004447C(*(s16 *)(arg0 + 2), &D_800EABA0);
    if (temp_v0_2 != 0) {
        return temp_v0_2;
    }
    temp_v0 = osPfsNumFiles(D_800EABA0, arg0 + 8, arg0 + 0xC);
    var_s0 = 0;
    if (temp_v0 != 0) {
        return temp_v0;
    }
    var_s1 = (u8 *)&D_800EABA8; var_s2 = (u8 *)&D_800EADA8;
    do {
        temp_v0_3 = osPfsFileState(D_800EABA0, var_s0, var_s1);
        var_s0 += 1;
        var_s1 += 0x20;
        var_s2 += 4;
        *(s32 *)(var_s2 - 4) = temp_v0_3;
    } while (var_s0 != 0x10);
    return osPfsFreeBlocks(D_800EABA0, arg0 + 4);
}

