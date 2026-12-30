#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
/* fitted from the matched look-alike dmaRomToRam in HEXEN (98% similar) by autopilot */
typedef struct { s32 pad[6]; } OSIoMesg;
extern s32 gDmaMsgQueue[];
s32 osInvalDCache(void *, s32);
s32 osPiStartDma(OSIoMesg *, s32, s32, u32, void *, u32, void *);
s32 osRecvMesg(void *, void **, s32);

/* Copies romAddr's data to RAM in chunks of up to 4 KB: invalidates the cache, starts a PI DMA for each chunk, and waits for it to finish. */ void func_80042118(u8 *romSrc, u8 *ramDst, u32 remaining) {
    s32 chunk;
    void *doneMsg;
    OSIoMesg ioMesg;

    while (remaining) {
        chunk = (remaining > 0x1000) ? 0x1000 : remaining;
        osInvalDCache(ramDst, chunk);
        osPiStartDma(&ioMesg, 0, 0, (u32) romSrc, ramDst, chunk, gDmaMsgQueue);
        osRecvMesg(gDmaMsgQueue, &doneMsg, 1);
        remaining -= chunk;
        romSrc += chunk;
        ramDst += chunk;
    }
}

