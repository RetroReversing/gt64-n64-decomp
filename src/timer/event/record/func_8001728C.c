#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef union PackedTime {
    s32 word;
    s8 signed_bytes[4];
} PackedTime;
extern s32 *gEventTimer;
extern PackedTime gSplitHistory[];

/* Stores the current race time, in tenths of a second, into split slot splitIndex. The first value is stored as is; later ones are stored as a difference from the earlier value, with a count byte updated alongside. */
void func_8001728C(s32 splitIndex) {
    PackedTime *splitEntry;
    s32 packedWord;
    s32 *timer;
    s8 countByte;
    s32 delta;

    splitEntry = &gSplitHistory[splitIndex];
    packedWord = splitEntry[0].word;
    if (packedWord == 0) {
        timer = gEventTimer;
        splitEntry[0].word = (u32)(timer[77] / 10) & 0xFFFFFFU;
        splitEntry[0].word = splitEntry[0].word | 0xF8000000;
        splitEntry[72].word = timer[77] / 10;
        return;
    }
    timer = gEventTimer;
    countByte = splitEntry[0].signed_bytes[0];
    delta = (timer[77] / 10) - (packedWord & 0xFFFFFF);
    splitEntry[0].word = delta & 0xFFFFFF;
    splitEntry[0].signed_bytes[0] = -countByte;
    splitEntry[72].word = timer[77] / 10;
    splitEntry[72].signed_bytes[0] = countByte + 1;
}
