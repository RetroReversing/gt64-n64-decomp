#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
void dmaRomToRam(u8 *, u8 *, u32);
typedef struct {
    u8 *romStart;
    u32 romEnd;
    s32 firstMetadata;
    s32 secondMetadata;
} TransferRange;
extern TransferRange gAssetSetRanges[];
extern s16 gMusicSeqOffsets[];
extern s16 assetSet4ExtraBufSlot;
extern u8 gAssetRamBuf[0x53C0];
extern u16 gLoadedAssetSet;
extern s32 gAssetMetadata0;
extern u8 D_00B3CFC0[];
extern u8 D_00B3B3F0[];
extern s32 gAssetMetadata1;

/* Loads asset set `arg0` (1-based) if it is not already loaded: DMAs its ROM range into the asset
 * RAM buffer, plus the extra block for set 4. Returns 1 if the set was already loaded, else 0. */
s32 func_800421E4(s16 arg0) {
    s16 mode;
    TransferRange *range;

    mode = arg0;
    if (arg0 == gLoadedAssetSet) {
        return 1;
    }
    if ((gLoadedAssetSet != 4) || (mode != 2)) {
        range = (TransferRange *)((u32)gAssetSetRanges + (u32)(mode - 1) * sizeof(TransferRange));
        dmaRomToRam(range->romStart, (u8 *)((u32)gAssetRamBuf + (u32)(s32)*(s16 *)((u32)gMusicSeqOffsets + (u32)mode * sizeof(s16)) * 4U), (u32)range->romEnd - (u32)range->romStart);
        if (mode == 4) { dmaRomToRam(D_00B3B3F0, &gAssetRamBuf[assetSet4ExtraBufSlot * 4], (u32)D_00B3CFC0 - (u32)D_00B3B3F0); }
    }
    gLoadedAssetSet = mode;
    range = (TransferRange *)((u32)gAssetSetRanges + (u32)(mode - 1) * sizeof(TransferRange));
    gAssetMetadata0 = range->firstMetadata;
    gAssetMetadata1 = range->secondMetadata;
    return 0;
}

