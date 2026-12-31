#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
extern u32 dmaRomChunk(s32, s32, s32);
extern s32 registerGfxSeg(s32, s32);
extern u16 gEventSegBundleKind[];
extern u32 D_80066624[];
extern u32 dmaSegmentRomRanges[];
extern u8 eventRegionCode;
extern u16 gEventSlotIds[];
extern s32 gSegmentRamAddrs[];
extern s32 gLevelSegmentDmaAddrs[];

extern s32 D_008339D0;
extern s32 D_00847AB0;
extern s32 D_00855BF0;
extern s32 D_00857470;
extern s32 D_0085DAE0;
extern s32 D_0085ED20;
extern s32 D_00864090;
extern s32 D_00865430;

extern s32 D_847AB0;
extern s32 D_855BF0;
extern s32 D_857470;
extern s32 D_85DAE0;
extern s32 D_85ED20;
extern s32 D_864090;
extern s32 D_865430;

/* Queues the DMA transfers for a level's segments in ROM order, registering the graphics segments first, and returns the RAM address after the last one. */ s32 func_80001C10(s32 level, s32 segCount) {
    s32 i;
    u16 doneMask;
    s32 cursor;
    s32 segId;

    registerGfxSeg(1, level); cursor = dmaRomChunk((s32)&D_008339D0, level, (s32)&D_847AB0 - (s32)&D_008339D0);
    if (eventRegionCode != 0x31) {
        for (i = 0; i < segCount; i++) {
            segId = gEventSlotIds[i];
            if (gEventSegBundleKind[segId] == 1) {
                registerGfxSeg(2, cursor); cursor = dmaRomChunk((s32)&D_00847AB0, cursor, (s32)&D_855BF0 - (s32)&D_00847AB0);
                registerGfxSeg(6, cursor); cursor = dmaRomChunk((s32)&D_00855BF0, cursor, (s32)&D_857470 - (s32)&D_00855BF0);
                break;
            }
        }
        for (i = 0; i < segCount; i++) {
            segId = gEventSlotIds[i];
            if (gEventSegBundleKind[segId] == 2) {
                registerGfxSeg(3, cursor); cursor = dmaRomChunk((s32)&D_00857470, cursor, (s32)&D_85DAE0 - (s32)&D_00857470);
                registerGfxSeg(7, cursor); cursor = dmaRomChunk((s32)&D_0085DAE0, cursor, (s32)&D_85ED20 - (s32)&D_0085DAE0);
                break;
            }
        }
        for (i = 0; i < segCount; i++) {
            segId = gEventSlotIds[i];
            if (gEventSegBundleKind[segId] == 3) {
                registerGfxSeg(4, cursor); cursor = dmaRomChunk((s32)&D_0085ED20, cursor, (s32)&D_864090 - (s32)&D_0085ED20);
                registerGfxSeg(8, cursor); cursor = dmaRomChunk((s32)&D_00864090, cursor, (s32)&D_865430 - (s32)&D_00864090);
                break;
            }
        }
    }
    doneMask = 0;
    for (i = 0; i < segCount; i++) {
        segId = gEventSlotIds[i];
        if (segId != 0 && !((doneMask >> segId) & 1)) {
            gSegmentRamAddrs[segId] = cursor;
            cursor = dmaRomChunk(D_80066624[segId * 2], cursor, D_80066624[segId * 2 + 1] - D_80066624[segId * 2]);
            gLevelSegmentDmaAddrs[segId] = cursor;
            cursor = dmaRomChunk(dmaSegmentRomRanges[segId * 2], cursor, dmaSegmentRomRanges[segId * 2 + 1] - dmaSegmentRomRanges[segId * 2]);
            doneMask |= 1 << segId;
        }
    }
    return cursor;
}

