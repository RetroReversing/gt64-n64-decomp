#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern void *D_800DB5D0;
extern s16 D_800E8882;
void func_8000D0B8(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_801B3D84(void);

void func_801B3D38(void) {
    func_8000D0B8(0xFF, 0xFF, 0xFF, 0x20);
    D_800E8882 = 0;
    func_801B3D84();
    *(void **)D_800DB5D0 = func_801B3D84;
}
