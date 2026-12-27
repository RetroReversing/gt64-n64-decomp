#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
s32 func_8004447C(s16, s32 *);
s32 osPfsFindFile(s32, u16, s32, void *, void *, void *);
s32 osPfsFreeBlocks(s32, void *);
s32 osPfsNumFiles(s32, void *, void *);
extern s32 D_800EABA0;

s32 func_80006974(u8 *arg0) {
    u8 *temp_t0;
    s32 temp_v0;

    temp_v0 = func_8004447C(*(s16 *)(arg0 + 2), &D_800EABA0);
    if (temp_v0 != 0) {
        return temp_v0;
    }
    temp_v0 = osPfsFreeBlocks(D_800EABA0, arg0 + 4);
    if (temp_v0 != 0) {
        return temp_v0;
    }
    temp_t0 = *(u8 **)(arg0 + 0x20);
    temp_v0 = osPfsNumFiles(D_800EABA0, arg0 + 8, arg0 + 0xC);
    if (temp_v0 != 0) {
        return temp_v0;
    }
    temp_v0 = osPfsFindFile(D_800EABA0, *(u16 *)(temp_t0 + 8), *(s32 *)(temp_t0 + 4), temp_t0 + 0xE, temp_t0 + 0xA, arg0 + 0x10);
    if (temp_v0 != 0) {
        return temp_v0;
    }
    return 0;
}

