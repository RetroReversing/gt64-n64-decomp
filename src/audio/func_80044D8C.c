#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct {
    u8 pad00[0x60];
    s32 valueA;
    u8 pad64[4];
    s32 valueB;
    u8 pad6C[8];
    u8 *cursorSlots[5];
    s32 valueASlots[5];
    s32 valueBSlots[5];
    u8 padB0[0x18];
    u16 halfA;
    u16 halfB;
    u8 padCC[2];
    u16 halfASlots[5];
    u16 halfBSlots[5];
    u8 padE2[0xA];
    u8 index;
    u8 padED[2];
    u8 byteA;
    u8 byteB;
    u8 padF1[0x1C];
    u8 tagSlots[5];
    u8 byteASlots[5];
    u8 byteBSlots[5];
} SnapshotState;

/* Saves the sequence's current tag, read position and parameters into the next free frame slot, then advances the slot index. Returns the advanced read position. */ u8 *func_80044D8C(SnapshotState *seq, u8 *pos) {
    u8 index = seq->index;

    seq->tagSlots[index] = *pos++;
    seq->cursorSlots[index] = pos;
    seq->valueASlots[index] = seq->valueA;
    seq->valueBSlots[index] = seq->valueB;
    seq->byteASlots[index] = seq->byteA;
    seq->byteBSlots[index] = seq->byteB;
    seq->halfASlots[index] = seq->halfA;
    seq->halfBSlots[index] = seq->halfB;
    seq->index++;
    return pos;
}

