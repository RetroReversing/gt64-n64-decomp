#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern char D_801C09A8[];
extern char D_801C0894[];
extern char D_800DB5D0[];
void func_8000E04C(void *arg0);
void func_801A7B80(void);

void func_801A7F34(void) {
    func_8000E04C(D_801C09A8);
    *(s16 *)(*(s8 **)D_800DB5D0 + 0x122) = 7;
    *(char **)(*(s8 **)D_800DB5D0 + 0x128) = D_801C0894;
    func_801A7B80();
}
