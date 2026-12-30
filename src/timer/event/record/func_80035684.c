#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
extern void *gEventTimer;
extern char gEventRecords[];
/* Stores a 3D position on entry, or on the current event record (timer index - 1) when entry is NULL. */ void func_80035684(void *entry, f64 posX, f64 posY, f64 posZ) {
    u16 index = *(u16 *)((char *)gEventTimer + 0x22) - 1;
    char *record;
    if (entry != 0) {
        *(f64 *)((char *)entry + 0x20) = posX;
        *(f64 *)((char *)entry + 0x28) = posY;
        *(f64 *)((char *)entry + 0x30) = posZ;
        return;
    }
    record = gEventRecords + index * 168;
    *(f64 *)(record + 0x20) = posX;
    *(f64 *)(record + 0x28) = posY;
    *(f64 *)(record + 0x30) = posZ;
}

