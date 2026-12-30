#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct {
    u8 pad[0xC2];
    u16 value;
    s16 cleared;
} Slot;

/* Reads a big-endian 16-bit value from the command stream into slot->value, clears slot->cleared, and returns the stream position after it. */
u8 *func_80044B54(Slot *slot, u8 *stream) {
    s16 hi = *stream++;
    hi <<= 8;
    hi |= *stream++;
    slot->value = hi;
    slot->cleared = 0;
    return stream;
}
