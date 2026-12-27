#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct { u16 prefix[9]; u16 selection; u16 tail; } MenuEntry;

extern MenuEntry D_8015FD98[];
extern MenuEntry D_8015FDC8[];

void func_8001901C(void) {
    u16 selection = D_8015FD98[0].selection;

    D_8015FD98[0] = D_8015FDC8[0];
    D_8015FD98[0].selection = selection;
}

