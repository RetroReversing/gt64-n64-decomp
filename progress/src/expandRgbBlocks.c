/* Expands packed RGB triples from src into 4-byte padded entries in dst, one 16-byte block per count. */ void expandRgbBlocks(u8 *dst, const u8 *src, s32 blockCount) {
    s32 blockIndex = 0;
    u8 *outCursor = dst;
    const u8 *inCursor = src;

    dst[0] = src[0];
    dst[1] = src[1];
    dst[2] = src[2];
    dst[3] = 0;
    dst[4] = src[0];
    dst[5] = src[1];
    dst[6] = src[2];
    dst[7] = 0;
    if (blockCount > 0) {
    expand_components:
        blockIndex++;
        outCursor[8] = inCursor[8];
        outCursor[9] = inCursor[9];
        outCursor[10] = inCursor[10];
        outCursor[11] = 0;
        outCursor[12] = inCursor[8];
        outCursor[13] = inCursor[9];
        outCursor[14] = inCursor[10];
        outCursor[15] = 0;
        outCursor += 16;
        inCursor += 16;
        ((s8 *)outCursor)[0] = ((const s8 *)inCursor)[0];
        ((s8 *)outCursor)[1] = ((const s8 *)inCursor)[1];
        ((s8 *)outCursor)[2] = ((const s8 *)inCursor)[2];
        outCursor[3] = 0;
        if (blockIndex != blockCount) {
            goto expand_components;
        }
    }
}
