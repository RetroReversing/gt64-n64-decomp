#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
/* Checks a saved record's checksum; on mismatch it fills the record with 0xFFFF and returns 1, otherwise returns 0. */ s32 func_801B3138(u16 *record) {
    u16 sum;
    u8 *bytes;
    u16 *cursor;
    u32 i;

    sum = record[0];
    sum += record[1];
    sum += record[2];
    sum += record[3];
    sum += record[5];
    sum += record[6];
    bytes = (u8 *)(record + 8);
    for (i = 0; i < 0x67; i++, bytes++) {
        u8 b = *bytes;
        sum += b;
    }
    if ((sum ^ record[4]) != 0) {
        record[0] = 0xFFFF;
        record[1] = 0xFFFF;
        record[2] = 0xFFFF;
        record[3] = 0xFFFF;
        record[5] = 0xFFFF;
        record[6] = 0xFFFF;
        for (i = 0, cursor = record + 8; i < 0x33; i++) {
            *cursor++ = 0xFFFF;
        }
        record[4] = 0;
        return 1;
    }
    return 0;
}

