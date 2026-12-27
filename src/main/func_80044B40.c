#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct {
    u8 padding[0xC2];
    s16 cleared;
    s16 value;
} Slot;

u8 *func_80044B40(Slot *slot, u8 *read) {
    slot->value = *read++;
    slot->cleared = 0;
    return read;
}

