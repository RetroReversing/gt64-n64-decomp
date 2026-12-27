#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
/* identical to func_800901B0 in I S S 64 (matched), with its names changed by decompdecomp */
/* identical to func_80083CD0 in MULTI RACING (matched), with its names changed by decompdecomp */
typedef struct { u32 next; u8 type; u8 latency; u8 pageSize; u8 relDuration; u8 pulse; u8 domain; u32 baseAddress; u32 speed; } OSPiHandle;
s32 readPiWord(OSPiHandle *pihandle, u32 devAddr, u32 *data) {
    register u32 stat;
    while (stat = *(vu32 *)0xA4600010, stat & 3) {
    }
    *data = *(vu32 *)((pihandle->baseAddress | devAddr) | 0xA0000000);
    return 0;
}

