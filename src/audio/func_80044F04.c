#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
/* Audio sequence command: reads an index byte and stores the matching entry from the table at obj+0x54 into obj+0x70; returns the pointer past the byte. */ u8 *func_80044F04(u8 *obj, u8 *src) {
    u8 *base;
    
    base = *(u8 **)(obj + 0x54);
    base = *(u8 **)(obj + 0x54) + (*(s32 **)(base + 0x14))[*src];
    *(u8 **)(obj + 0x70) = base;
    return src + 1;
}

