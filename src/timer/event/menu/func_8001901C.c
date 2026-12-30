#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef struct { u16 prefix[9]; u16 selection; u16 tail; } MenuEntry;

extern MenuEntry gEventTimerControllerRows[];
extern MenuEntry eventTimerRecords[];

/* Resets the first controller row to the record template while keeping the row's current selection. */ void func_8001901C(void) {
    u16 selection = gEventTimerControllerRows[0].selection;

    gEventTimerControllerRows[0] = eventTimerRecords[0];
    gEventTimerControllerRows[0].selection = selection;
}

