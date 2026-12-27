#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
/* its saved C fitted to the target by autopilot */
void func_8000E04C(void *arg0);
extern char D_801C0E88[];
extern char L_801ADF0C[];
extern u8 *D_800DB5D0;

extern s16 D_800E884C;
extern u16 D_800E884E;
extern u8 D_8015FD68;
extern u8 D_8015FD6B;
void func_801ADE00(void) {
    int flag;
    s16 temp_v0;
    s32 var_v1;

    func_8000E04C((void *)D_801C0E88);
    temp_v0 = D_800E884C;
    if (temp_v0 == 1) {
        if ((D_800E884E < 3)) {
            var_v1 = ((s32)(D_8015FD6B + 1) >> 2) + 0x82;
        } else {
            var_v1 = ((s32)(D_8015FD68 + 1) >> 2) + 0x82;
        }
        *(s16 *)(D_800DB5D0 + 0x76) = var_v1;
        *(u8 *)(D_800DB5D0 + 0x118) |= 0x80;
    } else if ((temp_v0 == 4) || (temp_v0 == 5)) {
        flag = ((s32)(D_8015FD68 + 1) >> 2) + 0x82;
        *(s16 *)(D_800DB5D0 + 0x76) = flag;
        *(u8 *)(D_800DB5D0 + 0x118) |= 0x80;
    }
    *(s32 *)D_800DB5D0 = (s32)L_801ADF0C;
}

