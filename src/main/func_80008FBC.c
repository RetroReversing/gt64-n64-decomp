#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct {
    s32 key;
    s32 value;
} Entry;

extern Entry D_8010FFD0[16];

void func_80008FBC(void)
{
    s32 i;

    for (i = 0; i < 16; i++) {
        D_8010FFD0[i].key = -1;
        D_8010FFD0[i].value = 0;
    }
}

