#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
/* identical to func_80062000 in HEXEN (matched), with its names changed by decompdecomp */
/* identical to osPiRawWriteIo in I S S 64 (matched), with its names changed by decompdecomp */
/* identical to osPiRawWriteIo in MULTI RACING (matched), with its names changed by decompdecomp */
typedef struct { u32 next; u8 type; u8 latency; u8 pageSize; u8 relDuration; u8 pulse; u8 domain; u32 baseAddress; u32 speed; } OSPiHandle;
/* Waits until the cartridge bus is idle, then writes one word to the device address through the handle's base address. */ s32 osPiRawWriteIo(OSPiHandle *pihandle, u32 devAddr, u32 data) {
    register u32 stat;
    while (stat = *(vu32 *)0xA4600010, stat & 3) {
    }
    *(vu32 *)((pihandle->baseAddress | devAddr) | 0xA0000000) = data;
    return 0;
}

