#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef struct {
    s32 key;
    s32 value;
} Entry;

extern Entry gGfxSegDescs[16];

/* Clears all 16 graphics segment descriptors: key becomes -1 (unused) and value becomes 0. */ void func_80008FBC(void)
{
    s32 i;

    for (i = 0; i < 16; i++) {
        gGfxSegDescs[i].key = -1;
        gGfxSegDescs[i].value = 0;
    }
}

