#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
void func_80043260(s32);
extern void *D_800DB5D0;
void func_8000172C(void);

void func_800161F4(void) {
    s32 temp_v0;

    temp_v0 = *(s32 *) ((u8 *) D_800DB5D0 + 0x1C);
    if (temp_v0 > 0) {
        *(s32 *) ((u8 *) D_800DB5D0 + 0x1C) = temp_v0 - 0xC;
        temp_v0 = *(s32 *) ((u8 *) D_800DB5D0 + 0x1C);
        if (temp_v0 < 0) {
            *(s32 *) ((u8 *) D_800DB5D0 + 0x1C) = 0;
            *(void (**)(void)) D_800DB5D0 = func_8000172C;
            temp_v0 = *(s32 *) ((u8 *) D_800DB5D0 + 0x1C);
        }
        func_80043260(temp_v0 & 0xFF);
    }
}

