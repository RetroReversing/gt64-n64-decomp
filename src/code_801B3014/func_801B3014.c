#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern u8 *D_800DB5D0;
s32 func_801A27B8(s32);
s32 func_801B2C8C(void);
void func_801B309C(void);

void func_801B3014(void) {
    u16 *p;

    p = (u16 *) (D_800DB5D0 + 0x120);
    if (func_801A27B8(p[1]) != 0) {
        *(void **) D_800DB5D0 = func_801B309C;
    } else if (func_801B2C8C() != 0) {
        p[1] = p[1] ^ 1;
        *(s32 *) D_800DB5D0 = *(s32 *) (D_800DB5D0 + 0x18);
    }
}
