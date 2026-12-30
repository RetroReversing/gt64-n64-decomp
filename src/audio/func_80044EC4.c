#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"

typedef struct ByteState { u8 pad00[0xED]; u8 cleared; u8 value; } ByteState;
/* Reads one byte from the command stream into slot->value, clears slot->cleared, and returns the stream position after the byte. */ void *func_80044EC4(void *slot, u8 *stream) {
    ((ByteState *)slot)->value = *stream++;
    ((ByteState *)slot)->cleared = 0;
    return stream;
}

