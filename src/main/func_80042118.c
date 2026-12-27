#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
/* fitted from the matched look-alike dmaRomToRam in HEXEN (98% similar) by autopilot */
typedef struct { s32 pad[6]; } OSIoMesg;
extern s32 D_801675B8[];
s32 osInvalDCache(void *, s32);
s32 osPiStartDma(OSIoMesg *, s32, s32, u32, void *, u32, void *);
s32 osRecvMesg(void *, void **, s32);

void func_80042118(u8 *romAddr, u8 *ramAddr, u32 len) {
    s32 n;
    void *msg;
    OSIoMesg mb;

    while (len) {
        n = (len > 0x1000) ? 0x1000 : len;
        osInvalDCache(ramAddr, n);
        osPiStartDma(&mb, 0, 0, (u32) romAddr, ramAddr, n, D_801675B8);
        osRecvMesg(D_801675B8, &msg, 1);
        len -= n;
        romAddr += n;
        ramAddr += n;
    }
}

