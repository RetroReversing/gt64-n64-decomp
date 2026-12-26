#include "common.h"

u8 *func_80044F04(u8 *obj, u8 *src) {
    u8 *base;
    
    base = *(u8 **)(obj + 0x54);
    base = *(u8 **)(obj + 0x54) + (*(s32 **)(base + 0x14))[*src];
    *(u8 **)(obj + 0x70) = base;
    return src + 1;
}
