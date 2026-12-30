u8 *dmaRomChunk(s32 rom, u8 *destination, s32 length);
extern char gFadeChunkRomBase[];
extern u8 *gFadeChunkBuffer;
extern s16 fadeState;
extern u16 gFadeChunkIndex;
extern s32 fadeStep;
extern s32 fadeAlpha;

/* Starts a screen fade if none is running. Loads the given 0x7500-byte chunk from ROM into the fade buffer when it differs from the loaded one, then begins fading with fadeStepSize. */ void beginScreenFadeChunk(s32 fadeStepSize, s32 chunkIndex) {
    if (fadeState == 0) {
        if ((chunkIndex != gFadeChunkIndex) && (chunkIndex >= 0)) {
            u8 *buffer = gFadeChunkBuffer;
            dmaRomChunk((s32)gFadeChunkRomBase + (chunkIndex * 0x7500), buffer, 0x7500);
            gFadeChunkIndex = (u16) chunkIndex;
        }
        fadeAlpha = 0;
        fadeStep = fadeStepSize;
        fadeState = 1;
    }
}
