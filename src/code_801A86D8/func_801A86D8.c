#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern s32 D_801C0A58;
extern void *D_800DB5D0;
extern void func_8000E04C(void *);
extern void func_801A8584(void);
extern void func_801C0A1C(void);

void func_801A86D8(void) {
    func_8000E04C(&D_801C0A58);
    *(void **)((s8 *)D_800DB5D0 + 0x128) = func_801C0A1C;
    func_801A8584();
}
