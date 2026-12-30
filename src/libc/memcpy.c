#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
/* identical to func_8006CD40 in AeroGauge (local match library) (matched), with its names changed by decompdecomp */
/* Copies size bytes from src to dst one byte at a time and returns dst. */ void *memcpy(void *dst, const void *src, u32 size) {
    u8 *dstBytes = (u8 *)dst;
    const u8 *srcBytes = (const u8 *)src;
    while (size > 0)
    {
        *dstBytes++ = *srcBytes++;
        size--;
    }
    return (void *)dst;
}

