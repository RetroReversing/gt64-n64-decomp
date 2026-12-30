s32 dmaRomChunk(void *, void *, s32);
extern s32 gEventRomRangeTable[];
extern s32 gEventRomRangeTableB[];
extern s32 gEventRomRangeTableC[];
extern s32 D_801DB720;
extern s32 D_801DD020;
extern s32 D_801DD820;

s32 func_8000239C(s32 arg0) {
    s32 even;
    s32 nextAddr;

    even = arg0 & 0xFE;
    arg0 *= 2;
    nextAddr = dmaRomChunk((void *) gEventRomRangeTableB[arg0], &D_801DB720, gEventRomRangeTableB[arg0 + 1] - gEventRomRangeTableB[arg0]);
    nextAddr = dmaRomChunk((void *) gEventRomRangeTableC[even], &D_801DD020, gEventRomRangeTableC[even + 1] - gEventRomRangeTableC[even]);
    return dmaRomChunk((void *) gEventRomRangeTable[arg0], &D_801DD820, gEventRomRangeTable[arg0 + 1] - gEventRomRangeTable[arg0]);
}
