#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
extern s32 D_801CA828;
extern void queueDrawRecord(void *, s32, s32, s32, s32);

/* Queues one fixed draw record for the object at D_801CA828 at screen position (64, 142), layer 7, colour 3. */ void func_801B60EC(void) {
    queueDrawRecord(&D_801CA828, 0x40, 0x8E, 7, 3);
}
