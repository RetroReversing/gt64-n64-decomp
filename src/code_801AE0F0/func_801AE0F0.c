#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
extern char D_800DB5D0[];
extern char D_801C0EF4[];
extern unsigned short D_801C0DF0[];
extern char D_801AE16C[];
extern void func_8000E04C(void *arg0);

void func_801AE0F0(void) {
    unsigned char *obj;
    int idx;

    func_8000E04C(D_801C0EF4);
    obj = *(unsigned char **) D_800DB5D0;
    idx = *(short *) (*(unsigned char **) (obj + 0xC) + 0x74);
    *(unsigned short *) (obj + 0x76) = D_801C0DF0[idx];
    obj = *(unsigned char **) D_800DB5D0;
    *(unsigned char *) (obj + 0x118) = (unsigned char) (*(unsigned char *) (obj + 0x118) | 0x80);
    *(char **) *(unsigned char **) D_800DB5D0 = D_801AE16C;
}

