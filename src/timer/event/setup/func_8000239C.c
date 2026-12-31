#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
s32 dmaRomChunk(void *, void *, s32);
extern s32 gEventRomRangeTable[];
extern s32 gEventRomRangeTableB[];
extern s32 gEventRomRangeTableC[];
extern s32 D_801DB720;
extern s32 D_801DD020;
extern s32 D_801DD820;

/* Loads the three ROM chunks for event slot index: the slot's own range from each table, with the C table read from the even slot. */
s32 func_8000239C(s32 index) {
    s32 evenSlot;
    s32 nextAddr;

    evenSlot = index & 0xFE;
    index *= 2;
    nextAddr = dmaRomChunk((void *) gEventRomRangeTableB[index], &D_801DB720, gEventRomRangeTableB[index + 1] - gEventRomRangeTableB[index]);
    nextAddr = dmaRomChunk((void *) gEventRomRangeTableC[evenSlot], &D_801DD020, gEventRomRangeTableC[evenSlot + 1] - gEventRomRangeTableC[evenSlot]);
    return dmaRomChunk((void *) gEventRomRangeTable[index], &D_801DD820, gEventRomRangeTable[index + 1] - gEventRomRangeTable[index]);
}
