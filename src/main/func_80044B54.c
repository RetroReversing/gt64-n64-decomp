#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct {
    u8 pad[0xC2];
    u16 value;
    s16 cleared;
} Slot;

u8 *func_80044B54(Slot *slot, u8 *cur) {
    s16 hi = *cur++;
    hi <<= 8;
    hi |= *cur++;
    slot->value = hi;
    slot->cleared = 0;
    return cur;
}

