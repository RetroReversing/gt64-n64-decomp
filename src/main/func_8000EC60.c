#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
void func_8000EF54(void);
void func_8000F22C(void);
void func_8000F37C(void);
extern u8 *D_800DB5D0;

void func_8000EC60(void) {
    s32 temp_v0;

    temp_v0 = D_800DB5D0[0x82];
    if (!(temp_v0 & 0x40)) {
        func_8000EF54();
        return;
    }
    if (!(temp_v0 & 0x10)) {
        func_8000F37C();
        return;
    }
    func_8000F22C();
}

