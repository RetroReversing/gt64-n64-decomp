void dmaRomToRam(s32 romAddr, void *ramDest, s32 length);
extern s8 gRomLoadLockCount;

/* Copies one chunk from ROM to RAM unless ROM loads are locked; returns the RAM address just after the copied data, or 0 when locked. */
u8 *dmaRomChunk(s32 romAddr, u8 *ramDest, s32 length) {
    if (gRomLoadLockCount <= 0) {
        dmaRomToRam(romAddr, ramDest, length);
        return ramDest + length;
    }
    return 0;
}
