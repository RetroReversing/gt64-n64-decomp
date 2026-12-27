#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern s32 **D_800DB5D0;
extern u8 *D_80162D80;
extern u8 D_801C18E4;
extern s32 func_801BC528;
void func_801BC25C(u8 *, u8 *);

void func_801BC4E4(void) {
    func_801BC25C(D_80162D80 + 4, &D_801C18E4);
    *D_800DB5D0 = &func_801BC528;
}
