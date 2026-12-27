#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern s32 D_80160950[];
extern s32 D_80161D50[];
extern s32 D_80161F54;

void func_80025AC8(s32 arg0) {
    s16 *temp_v0;

    temp_v0 = (s16 *)((char *)D_80160950 + arg0 * 0x14);
    if (*(s32 *)((char *)temp_v0 + 8) != 0) {
        temp_v0[8] = temp_v0[8] - 1;
        if (temp_v0[8] == 0) {
            D_80161D50[D_80161F54] = *(s32 *)temp_v0;
            D_80161F54 = (D_80161F54 + 1) & 0x7F;
        }
    }
}
