#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
s32 osSendMesg();
extern u8 D_8019A2E0[];
extern u8 D_8019A340[];
extern u8 D_8019A378[];
extern u8 D_8019C558[];

s32 func_80043BFC(s32 arg0, s32 arg1) {
    u8 *temp_v0;
    u8 *temp_a1;

    temp_v0 = D_8019A2E0 + (arg1 * 0x18);
    if ((*(u32 *)temp_v0 >> 0x1C) == 0) {
        return 1;
    }
    if ((arg0 == 0) || (temp_v0[0] & 0xF)) {
        D_8019A340[arg1] = 3;
    } else {
        D_8019A340[arg1] = 0;
        temp_a1 = D_8019C558 + (arg1 * 0xC);
        *(s32 *)(temp_a1 + 4) = arg1;
        *(s16 *)temp_a1 = (s16)arg0;
        osSendMesg(D_8019A378, temp_a1, 1, arg1);
    }
    return 0;
}

