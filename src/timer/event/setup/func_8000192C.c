#include "decompdecomp_sync_8e4785846a53e0cd984c.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif

M2C_UNK dmaRomToRam(s32, s32, s32);
M2C_UNK osRecvMesg(M2C_UNK *, void **, M2C_UNK);
M2C_UNK osSendMesg(M2C_UNK *, M2C_UNK, M2C_UNK);
extern M2C_UNK romDmaMesgQueue;
extern s8 gRomLoadLockCount;

void postRomDmaMessage(s32 arg0) {
    osSendMesg(&romDmaMesgQueue, arg0, 1);
}

/* Thread loop that takes ROM DMA requests from the message queue, waiting while the ROM load lock is held, and runs each one with dmaRomToRam. */ void func_8000192C(void) {
    void *req;

    req = NULL;
loop_1:
    do {
        osRecvMesg(&romDmaMesgQueue, &req, 1);
    } while (gRomLoadLockCount > 0);
    dmaRomToRam(M2C_FIELD(req, s32 *, 4), M2C_FIELD(req, s32 *, 0), M2C_FIELD(req, s32 *, 8));
    goto loop_1;
}

