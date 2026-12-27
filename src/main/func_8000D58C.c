#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
u8 *func_80001A24(s32 rom, u8 *destination, s32 length);
extern char D_337F40[];
extern u8 *D_800A7F14;
extern s16 D_8015FC24;
extern u16 D_8015FC26;
extern s32 D_8015FC28;
extern s32 D_8015FC2C;

void func_8000D58C(s32 arg0, s32 arg1) {
    if (D_8015FC24 == 0) {
        if ((arg1 != D_8015FC26) && (arg1 >= 0)) {
            u8 *dest = D_800A7F14;
            func_80001A24((s32)D_337F40 + (arg1 * 0x7500), dest, 0x7500);
            D_8015FC26 = (u16) arg1;
        }
        D_8015FC2C = 0;
        D_8015FC28 = arg0;
        D_8015FC24 = 1;
    }
}

