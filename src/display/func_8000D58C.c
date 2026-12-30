#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
u8 *dmaRomChunk(s32 rom, u8 *destination, s32 length);
extern char gFadeChunkRomBase[];
extern u8 *gFadeChunkBuffer;
extern s16 fadeState;
extern u16 gFadeChunkIndex;
extern s32 fadeStep;
extern s32 fadeAlpha;

/* Starts a screen fade if none is running. Loads the given 0x7500-byte chunk from ROM into the fade buffer when it differs from the loaded one, then begins fading with fadeStepSize. */ void func_8000D58C(s32 fadeStepSize, s32 chunkIndex) {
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

