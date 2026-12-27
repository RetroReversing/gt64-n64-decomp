#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
s32 func_8000CF80();
extern u16 D_80093790;
extern char D_80093850[];
extern u16 D_800DB24A;
extern u8 *D_800DB5D0;
extern s32 func_80021CD8;

void func_80021D9C(void) {
    s32 v1;

    *(s32 *)(D_800DB5D0 + 0x1C) -= D_800DB24A;
    v1 = *(s32 *)(D_800DB5D0 + 0x1C);
    if (v1 <= 0) {
        *(s32 *)(D_800DB5D0 + 0x1C) = 0;
        *(s32 **)D_800DB5D0 = &func_80021CD8;
        v1 = *(s32 *)(D_800DB5D0 + 0x1C);
    }
    if (v1 & 0x1000) {
        v1 = 0;
    } else {
        v1 = 6;
    }
    func_8000CF80(*(s32 **)(D_80093850 + D_80093790 * 8 + 0xBB8), *(s16 *)(D_80093850 + D_80093790 * 8 + 0xBBC), *(s16 *)(D_80093850 + D_80093790 * 8 + 0xBBE), 8, (s16) v1);
    func_8000CF80(D_800DB5D0 + 0x120, 0xDC, 0x30, 0, (s16) v1);
}

