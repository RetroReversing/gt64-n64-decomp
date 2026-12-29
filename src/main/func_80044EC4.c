#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"

typedef struct ByteState { u8 pad00[0xED]; u8 cleared; u8 value; } ByteState;
void *func_80044EC4(void *output, u8 *cursor) {
    ((ByteState *)output)->value = *cursor++;
    ((ByteState *)output)->cleared = 0;
    return cursor;
}

