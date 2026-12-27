#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern u8 *D_800DB5D0;
extern u8 D_80162758[];
void func_8002AA00(void);

void func_8002A9B0(void) {
    u8 *flags;

    flags = D_80162758 + (*(u16 *)(D_800DB5D0 + 0x22) * 0xA8) - 0xA8;
    if (*flags & 1) {
        *(void (**)(void))D_800DB5D0 = func_8002AA00;
    }
}
