#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
s32 func_800015C0();
s32 func_8002B358();
extern u8 *D_800DB5D0;
extern s32 D_800DB5D4;
extern s16 D_8015FD50[];
extern s32 func_8002BAC4;
extern s32 func_8002C428;
extern s32 func_8002C454;
extern s32 func_8002C480;

void func_8002B524(void) {
    D_800DB5D4 = *(s32 *)(D_800DB5D0 + 0xC);
    *(s32 *)(D_800DB5D0 + 0x1C) -= 0x14D;
    if (*(s32 *)(D_800DB5D0 + 0x1C) <= 0) {
        *(u16 *)(D_800DB5D0 + 0x120) = 0;
        func_800015C0(&func_8002C428, *(s32 *)(D_800DB5D0 + 0x10) + 1, 1);
        func_800015C0(&func_8002C454, *(s32 *)(D_800DB5D0 + 0x10) + 1, 1);
        if (D_8015FD50[*(u16 *)(D_800DB5D0 + 0x22)] & 0xFF) {
            *(u16 *)(D_800DB5D0 + 0x120) |= 2;
            func_800015C0(&func_8002C480, *(s32 *)(D_800DB5D0 + 0x10) + 2, 1);
        } else {
            *(u16 *)(D_800DB5D0 + 0x120) |= 1;
        }
        *(s32 *)D_800DB5D0 = (s32) &func_8002BAC4;
    }
    func_8002B358();
}

