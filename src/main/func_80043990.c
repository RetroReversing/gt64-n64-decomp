#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
void func_80043B90();
void func_80043BD0();
s32 osMotorInit();
s32 osMotorStart();
s32 osMotorStop();
s32 osRecvMesg();
extern char D_8019A0B0[];
extern char D_8019A2E0[];
extern char D_8019A378[];
extern s32 D_8019C58C;

void func_80043990(void) {
    s16 temp_v0;
    void *sp48;
    s32 temp_s1;

    sp48 = NULL;
    while (1) {
        osRecvMesg(D_8019A378, &sp48, 1);
        func_80043B90();
        temp_v0 = *(s16 *)sp48;
        temp_s1 = *(s32 *)((u8 *)sp48 + 4);
        if (temp_v0 != 0) {
            if (temp_v0 == 1) {
                if (!(*(D_8019A2E0 + (temp_s1 * 0x18)) & 0xF) && (osMotorStart(D_8019A0B0 + (temp_s1 * 0x68)) == 0)) {
                    *(D_8019A2E0 + (temp_s1 * 0x18)) = (*(D_8019A2E0 + (temp_s1 * 0x18)) & 0xFF0F) | 0x20;
                }
            }
        } else {
            if (osMotorInit(D_8019C58C, D_8019A0B0 + (temp_s1 * 0x68), temp_s1) == 0) {
                if (osMotorStop(D_8019A0B0 + (temp_s1 * 0x68)) == 0) {
                    *(D_8019A2E0 + (temp_s1 * 0x18)) = (*(D_8019A2E0 + (temp_s1 * 0x18)) & 0xFF0F) | 0x10;
                }
            } else {
                *(D_8019A2E0 + (temp_s1 * 0x18)) &= 0xFF0F;
            }
        }
        func_80043BD0();
    }
}
