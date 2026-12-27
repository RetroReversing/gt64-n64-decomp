#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern void *D_800DB5D0;
void func_8000ECC4(void);
void func_8000F180(void);
void func_8000F2D8(void);

void func_8000EBFC(void) {
    s32 temp_v0;

    temp_v0 = *((u8 *)D_800DB5D0 + 0x82);
    if (!(temp_v0 & 0x80)) {
        func_8000ECC4();
        return;
    }
    if (!(temp_v0 & 0x10)) {
        func_8000F2D8();
        return;
    }
    func_8000F180();
}

