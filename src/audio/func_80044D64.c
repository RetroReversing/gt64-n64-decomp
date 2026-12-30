#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
/* Clears the voice's byte at +0xE8, then returns the value passed in. */
s32 func_80044D64(void *voice, s32 value) {
    *(s8 *)((u8 *)voice + 0xE8) = 0;
    return value;
}

