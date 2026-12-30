#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct { u16 v[11]; } E;
extern E gEventTimerControllerRows[];

/* Copies one 11-entry controller row into dst and returns the sum of its entries as a checksum. */ u16 func_801B7044(u8 *dst, s32 row) {
    u16 checksum = 0;
    s32 count = 11;
    s32 i;

    for (i = 0; i < count; i++) {
        *dst++ = gEventTimerControllerRows[row].v[i];
        checksum += gEventTimerControllerRows[row].v[i];
    }
    return checksum;
}

