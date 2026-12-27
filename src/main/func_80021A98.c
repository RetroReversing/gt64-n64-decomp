#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
void func_80021A58(s32, void **);
extern void **D_800DB5D0;
extern s32 D_8015FD30;
extern void func_80021ADC(void);

void func_80021A98(void) {
    func_80021A58(D_8015FD30, (void **)((u8 *)D_800DB5D0 + 0x120));
    *D_800DB5D0 = func_80021ADC;
}
