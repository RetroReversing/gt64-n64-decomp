#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
M2C_UNK func_8000BFFC();
M2C_UNK func_8000CD84(s32, s16, s16, M2C_UNK, s32);
M2C_UNK func_8000DEA8(M2C_UNK);
extern u16 D_80093790;
extern u8 D_80093850[];
extern void *D_800DB5D0;
extern M2C_UNK func_80010A90;

void func_800109B8(void) {
    s32 var_v0;
    s32 sp24;

    var_v0 = *(u8 *)((s8 *)D_800DB5D0 + 0x84) + 4;
    if (var_v0 >= 0xFF) {
        *(s32 *)((s8 *)D_800DB5D0 + 0x1C) = 0x3C;
        *(M2C_UNK **)((s8 *)D_800DB5D0 + 0) = &func_80010A90;
        var_v0 = 0xFF;
    }
    *(u8 *)((s8 *)D_800DB5D0 + 0x84) = (u8) var_v0;
    sp24 = var_v0;
    func_8000DEA8(1);
    func_8000BFFC();
    if (var_v0 >= 0x40) {
        func_8000CD84(*(s32 *)((s8 *)((D_80093790 * 8) + D_80093850) + 0x390), *(s16 *)((s8 *)((D_80093790 * 8) + D_80093850) + 0x394), *(s16 *)((s8 *)((D_80093790 * 8) + D_80093850) + 0x396), 0, 0);
        func_8000CD84(*(s32 *)((s8 *)((D_80093790 * 8) + D_80093850) + 0x360), *(s16 *)((s8 *)((D_80093790 * 8) + D_80093850) + 0x364), *(s16 *)((s8 *)((D_80093790 * 8) + D_80093850) + 0x366), 0, 0);
    }
}
