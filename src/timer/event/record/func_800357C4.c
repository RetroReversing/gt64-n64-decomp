#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
extern void *gEventTimer;
extern char gEventRecords[];

/* Sets the velocity (x, y, z) of a record: the given one, or the current record when arg0 is null. */
/* Sets the velocity (x, y, z) of a record: the given one, or the current record when record is null. */ void func_800357C4(void *record, f64 x, f64 y, f64 z) {
    u16 recordIndex = *(u16 *)((char *)gEventTimer + 0x22) - 1;
    char *p;
    if (record != 0) {
        *(f64 *)((char *)record + 0x60) = x;
        *(f64 *)((char *)record + 0x68) = y;
        *(f64 *)((char *)record + 0x70) = z;
        return;
    }
    p = gEventRecords + recordIndex * 168;
    *(f64 *)(p + 0x60) = x;
    *(f64 *)(p + 0x68) = y;
    *(f64 *)(p + 0x70) = z;
}
