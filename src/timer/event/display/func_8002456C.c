#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
extern void *gEventTimer;

/* Points the event timer's draw rect (+0x90..+0xA4) at the given row of its table at +0x88: 0x100 wide, 0x1F tall, zero offset. */ void func_8002456C(s32 row) {
    s32 rowAddr;

    rowAddr = *(s32 *)(*(char **)((char *)gEventTimer + 0x88) + 8);
    rowAddr += row << 5;
    *(s32 *)((char *)gEventTimer + 0x90) = 0x30;
    *(s32 *)((char *)gEventTimer + 0x94) = rowAddr;
    *(s16 *)((char *)gEventTimer + 0x98) = 0x100;
    *(s16 *)((char *)gEventTimer + 0x9A) = 0x1F;
    *(s16 *)((char *)gEventTimer + 0x9C) = 0;
    *(s16 *)((char *)gEventTimer + 0x9E) = 0;
    *(s32 *)((char *)gEventTimer + 0xA0) = rowAddr;
    *(s32 *)((char *)gEventTimer + 0xA4) = -1;
}

