#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
void *func_80044910(void *arg0, u8 *p) {
    u16 v;
    u32 temp;

    v = *p++;
    temp = v;
    if (temp & 0x80) {
        v = (temp & 0x7F) << 8;
        v |= *p++;
    }
    *(s16 *)((u8 *)arg0 + 0xCC) = v;
    return p;
}

