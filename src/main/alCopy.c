#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
/* identical to alCopy in AeroGauge (local match library) (matched), with its names changed by decompdecomp */
void alCopy(void *src, void *dest, s32 len)
{
    s32  i;
    u8 *s = (u8 *)src;
    u8 *d = (u8 *)dest;

    for (i = 0; i < len; i++){
        *d++ = *s++;
    }
}

