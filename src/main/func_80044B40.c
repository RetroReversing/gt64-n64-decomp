#include "common.h"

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
