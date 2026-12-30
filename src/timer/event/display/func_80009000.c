#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef struct {
    s32 key;
    s32 value;
} Entry;

extern Entry gGfxSegDescs[16];

/* Stores key and value in the first free slot of gGfxSegDescs; returns 0 on success, or 16 when all 16 slots are taken. */ s32 func_80009000(s32 segKey, s32 segValue) {
    s32 slotIndex; Entry *slot;

    slotIndex = 0; slot = gGfxSegDescs;
loop_1:
    slotIndex += 1;
    if (slot->key >= 0) {
        goto skip;
    }
    slot->key = segKey;
    slot->value = segValue;
    slotIndex = 0;
    goto done;
skip:
    slot++;
    if (slotIndex < 16) {
        goto loop_1;
    }
done:
    return slotIndex;
}

