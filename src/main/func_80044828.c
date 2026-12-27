#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
s32 osSendMesg();
extern u8 D_8019A340[];
extern u8 D_8019A378[];
extern u8 D_8019C558[];

void func_80044828(void) {
    u16 i;
    u8 *temp_s1;
    u8 *temp_a1;

    for (i = 0; i < 4; i++) {
        temp_s1 = D_8019A340 + i;
        if (*temp_s1 != 0) {
            temp_a1 = D_8019C558 + (i * 0xC);
            *(s16 *)temp_a1 = 0;
            *(s32 *)(temp_a1 + 4) = i;
            osSendMesg(D_8019A378, temp_a1, 1);
            *temp_s1 -= 1;
        }
    }
}

