#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef struct {
    u8 byte0, byte1, byte2, zero;
    u32 word;
} SaveRow;

typedef struct {
    SaveRow first[6];
    SaveRow second[6];
    u32 wide[10];
    u16 narrow[2];
    u32 trailing;
} SaveRecord;

/* Unpacks a 30-word EEPROM save block into a SaveRecord: copies the two 6-row
 * tables, unpacks the bit-packed wide/narrow fields, and expands the 3-byte
 * rows of both tables into byte0/byte1/byte2/zero entries. */
void func_8000640C(const u32 *words, SaveRecord *output) {
    SaveRow *row = output->first;
    s32 i = 0;
    SaveRow *second;
    const u8 *bytes;
    u32 wordA, wordB;
    u32 mask24 = 0xFFFFFF;
    u32 upperByteMask = 0xFF0000;
    u32 upperTwoMask = 0xFFFF00;

    for (i = 0; i < 6; i++) {
        output->first[i].word = *words++;
    }
    row = output->second;
    second = row;
    i = 0;
    do {
        i++;
        row++;
        row[-1].word = *words++;
    } while (i < 6);

    wordA = words[0];
    output->wide[0] = (wordA >> 8) & mask24;
    wordB = words[1];
    wordA = (wordA << 16) & upperByteMask;
    wordA |= (wordB >> 16) & 0xFFFF;
    output->wide[1] = wordA;
    wordA = words[2];
    wordB = (wordB << 8) & upperTwoMask;
    wordB |= (wordA >> 24) & 0xFF;
    output->wide[2] = wordB;
    output->wide[3] = wordA & mask24;
    wordA = words[3];
    bytes = (const u8 *)((u32)words + 0x20U);
    output->wide[4] = (wordA >> 8) & mask24;
    wordB = words[4];
    wordA = (wordA << 16) & upperByteMask;
    wordA |= (wordB >> 16) & 0xFFFF;
    output->wide[5] = wordA;
    wordA = words[5];
    wordB = (wordB << 8) & upperTwoMask;
    wordB |= (wordA >> 24) & 0xFF;
    output->wide[6] = wordB;
    output->wide[7] = wordA & mask24;
    wordA = words[6];
    row = output->first;
    output->wide[8] = (wordA >> 8) & mask24;
    wordB = words[7];
    wordA = (wordA << 16) & upperByteMask;
    wordA |= (wordB >> 16) & 0xFFFF;
    output->wide[9] = wordA;
    output->narrow[0] = (wordB >> 8) & 0xFF;
    output->narrow[1] = wordB & 0xFF;

    i = 0;
    do {
        row->byte0 = bytes[0];
        i++;
        row->byte1 = bytes[1];
        row->byte2 = bytes[2];
        bytes += 3;
        row->zero = 0;
        row++;
    } while (i < 6);
    row = second;
    i = 0;
    do {
        row->byte0 = bytes[0];
        i++;
        row->byte1 = bytes[1];
        row->byte2 = bytes[2];
        bytes += 3;
        row->zero = 0;
        row++;
    } while (i < 6);
    output->trailing = *(const u32 *)bytes;
}
