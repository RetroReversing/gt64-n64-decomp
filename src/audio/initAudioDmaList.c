#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef struct {
    u8 flag;
    u8 pad[3];
    s32 a;
    s32 b;
} Blk80205204;

extern Blk80205204 gAudioDmaState;
extern s32 gAudioDmaBufs;
extern s32 audioDmaGetBuffer;

/* Sets up the audio DMA state on first use (zero head, buffer count from gAudioDmaBufs), stores the state in *outList and returns the DMA get-buffer callback. */
/* Sets up the audio DMA state on first use, stores it in *outList and returns the DMA get-buffer callback. */ s32 *initAudioDmaList(s32 **outList)
{
    if (gAudioDmaState.flag == 0) {
        gAudioDmaState.a = 0;
        gAudioDmaState.b = gAudioDmaBufs;
        gAudioDmaState.flag = 1;
    }
    *outList = (s32 *)&gAudioDmaState;
    return &audioDmaGetBuffer;
}
