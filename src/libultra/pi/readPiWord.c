#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
/* identical to func_800901B0 in I S S 64 (matched), with its names changed by decompdecomp */
/* identical to func_80083CD0 in MULTI RACING (matched), with its names changed by decompdecomp */
typedef struct { u32 next; u8 type; u8 latency; u8 pageSize; u8 relDuration; u8 pulse; u8 domain; u32 baseAddress; u32 speed; } OSPiHandle;
/* Waits for the cartridge (PI) bus to go idle, then reads one 32-bit word from the device address into *data. */ s32 readPiWord(OSPiHandle *handle, u32 devAddress, u32 *data) {
    register u32 piStatus;
    while (piStatus = *(vu32 *)0xA4600010, piStatus & 3) {
    }
    *data = *(vu32 *)((handle->baseAddress | devAddress) | 0xA0000000);
    return 0;
}

