#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
void func_800015C0(void *, s32, s32, s32);
extern s32 *D_800DB5D0;
extern u8 D_801601F8[];
extern s32 func_800229D4;

void func_80015698(s32 arg0) {
    s32 *temp_v1;
    s32 *temp_v0;

    temp_v1 = (s32 *)(D_801601F8 + arg0 * 4);
    if (temp_v1[0x120 / 4] == 0) {
        temp_v0 = D_800DB5D0;
        temp_v1[0x120 / 4] = temp_v0[0x134 / 4] / 10;
        ((s16 *)temp_v0)[0x156 / 2] = arg0;
        return;
    }
    temp_v0 = D_800DB5D0;
    temp_v1[0] = temp_v0[0x134 / 4] / 10;
    ((s16 *)temp_v0)[0x156 / 2] = arg0;
    func_800015C0(&func_800229D4, 0x1801, 1, arg0);
}

