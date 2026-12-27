#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern s32 *D_8019C6AC;
extern s32 D_8019C698;
extern u8 *D_8019E9AC;

s32 func_8004744C(void *, s32, s32, s32, s32, f32, s32);

s32 func_800456B0(s32 arg0) {
    s32 pad34[1];
    u8 *sp30;
    s32 temp_t0;
    s32 temp_v0;
    s32 var_a1;
    s32 var_v1;
    u8 *var_s0;

    temp_t0 = D_8019C6AC[arg0];
    var_s0 = D_8019E9AC;
    var_v1 = 0;
    var_a1 = temp_t0 + 1;
    if (D_8019C698 > 0) {
        do {
            var_v1 += 1;
            if (*(s32 *)(var_s0 + 0x58) == 0) {
                return func_8004744C(var_s0, arg0, 0x80, 0x80, temp_t0, 0.0f, 0);
            }
            if (*(u16 *)(var_s0 + 0xBE) != 0) {
                temp_v0 = *(s32 *)(var_s0 + 0x20);
                if (temp_v0 < var_a1) {
                    var_a1 = temp_v0;
                    sp30 = var_s0;
                }
            }
            var_s0 += 0x120;
        } while (var_v1 < D_8019C698);
    }
    if (var_a1 < temp_t0) {
        return func_8004744C(sp30, arg0, 0x80, 0x80, temp_t0, 0.0f, 0);
    }
    return 0;
}

