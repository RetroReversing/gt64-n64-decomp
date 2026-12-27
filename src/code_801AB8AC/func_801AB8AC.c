#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern u8 *D_800DB5D0;
extern u8 D_801C0C70[];
void func_8000E04C(void *);
void func_801AB900(void);

void func_801AB8AC(void) {
    func_8000E04C(D_801C0C70);
    *(u8 *)(D_800DB5D0 + 0x85) = 0x60;
    *(u16 *)(D_800DB5D0 + 0x76) = 0xFFFF;
    *(void **)D_800DB5D0 = func_801AB900;
}

