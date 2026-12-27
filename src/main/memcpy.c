#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
/* identical to func_8006CD40 in AeroGauge (local match library) (matched), with its names changed by decompdecomp */
void *memcpy(void *s1, const void *s2, u32 n) {
    u8 *su1 = (u8 *)s1;
    const u8 *su2 = (const u8 *)s2;
    while (n > 0)
    {
        *su1++ = *su2++;
        n--;
    }
    return (void *)s1;
}

