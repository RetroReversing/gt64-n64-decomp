#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
s32 dmaRomChunk(void *, s32, s32);
void registerGfxSeg(s32, s32);
typedef struct {
    s32 unk0;
    s32 unk4;
} Rec_D_8006662C;
extern s32 D_80110054[];
extern Rec_D_8006662C gBootSegmentRomRanges[];
extern s32 dmaSegmentRomRanges;
extern u8 eventRegionCode;
extern s32 D_847AB0;
extern s32 D_855BF0;
extern s32 D_857470;
extern s32 D_85DAE0;
extern s32 D_85ED20;
extern s32 D_864090;

/* DMAs the boot segments (gfx segments 2-4 unless the region byte is 0x31), then the 14 table segments, recording each destination. */ void func_80001B00(s32 arg0) {
    s32 i;

    if (eventRegionCode != 0x31) {
        registerGfxSeg(2, arg0); arg0 = dmaRomChunk(&D_847AB0, arg0, (s32) &D_855BF0 - (s32) &D_847AB0);
        registerGfxSeg(3, arg0); arg0 = dmaRomChunk(&D_857470, arg0, (s32) &D_85DAE0 - (s32) &D_857470);
        registerGfxSeg(4, arg0); arg0 = dmaRomChunk(&D_85ED20, arg0, (s32) &D_864090 - (s32) &D_85ED20);
    }
    for (i = 0; i != 0xE; i++) {
        D_80110054[i] = arg0;
        arg0 = dmaRomChunk((void *) gBootSegmentRomRanges[i].unk0, arg0, gBootSegmentRomRanges[i].unk4 - gBootSegmentRomRanges[i].unk0);
    }
}

