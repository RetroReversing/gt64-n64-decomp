#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern u16 D_80093790[];
extern u8 *D_800DB5D0;

void func_8000BFFC(void);
void func_8000DEA8(s32);

void func_8003E584(void) {
    u16 *p = (u16 *)(D_800DB5D0 + 0x120);
    if (*p == D_80093790[0]) {
        D_800DB5D0[0x85] = 0xFF;
    } else {
        D_800DB5D0[0x85] = D_800DB5D0[0x85] - 6;
        if ((s32) D_800DB5D0[0x85] < 0x29) {
            D_800DB5D0[0x85] = 0x28;
        }
    }
    func_8000DEA8(1);
    func_8000BFFC();
}

