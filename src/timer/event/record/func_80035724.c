#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
extern void *gEventTimer;
extern char gEventRecords[];
/* Sets the position of an event record: uses the given entry, or the most recent record when entry is null. */ void func_80035724(void *entry, f64 posX, f64 posY, f64 posZ) {
    u16 recordIdx = *(u16 *)((char *)gEventTimer + 0x22) - 1;
    char *record;
    if (entry != 0) {
        *(f64 *)((char *)entry + 0x40) = posX;
        *(f64 *)((char *)entry + 0x48) = posY;
        *(f64 *)((char *)entry + 0x50) = posZ;
        return;
    }
    record = gEventRecords + recordIdx * 168;
    *(f64 *)(record + 0x40) = posX;
    *(f64 *)(record + 0x48) = posY;
    *(f64 *)(record + 0x50) = posZ;
}

