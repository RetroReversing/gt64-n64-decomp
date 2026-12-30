#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef struct { s32 key; s32 value; } Entry;
extern Entry gGfxSegDescs[16];

/* Finds the graphics segment descriptor whose key matches, marks it unused (key -1, value 0) and returns 0. If no entry matches, returns 16 (the table size). */ s32 func_8000903C(s32 segKey) {
    s32 index; Entry *seg;
    index = 0; seg = gGfxSegDescs;
loop_1:
    index += 1;
    if (segKey != seg->key) {
        goto skip;
    }
    seg->key = -1;
    seg->value = 0;
    index = 0;
    goto done;
skip:
    seg++;
    if (index < 16) {
        goto loop_1;
    }
done:
    return index;
}

