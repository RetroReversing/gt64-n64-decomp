#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
/* Fills length bytes starting at dst with value (memset for audio buffers). */ void func_80047414(u8 *dst, u8 value, u32 length) {
    u8 *cursor = dst;
    while (length--) {
        *cursor++ = value;
    }
}

