#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
void func_801C07EC(void);
extern char D_801C0908[];
extern char D_800DB5D0[];
void func_8000E04C(void *arg0);
void func_801A7B80(void);

void func_801A7D44(void) {
    func_8000E04C(D_801C0908);
    *(s16 *)(*(s8 **)D_800DB5D0 + 0x122) = 7;
    *(void **)(*(s8 **)D_800DB5D0 + 0x128) = (void *)func_801C07EC;
    func_801A7B80();
}
