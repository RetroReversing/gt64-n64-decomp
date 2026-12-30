#include "decompdecomp_sync_8e4785846a53e0cd984c.h"
#line 1 "func.c"
/* Sums the 33 32-bit words of an event record (the first word plus the rest in groups of four) into a checksum. */ s32 func_80005F30(s32 *record) {
    s32 checksum;
    s32 wordCount;

    checksum = *record;
    record = (s32 *)((u8 *)record + 4);
    wordCount = 1;
loop:
    checksum += record[0];
    checksum += record[1];
    checksum += record[2];
    checksum += record[3];
    record += 4;
    wordCount += 4;
    if (wordCount != 0x1D) {
        goto loop;
    }
    return checksum;
}

