#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef union PackedTime {
    s32 word;
    s8 signed_bytes[4];
} PackedTime;

extern u8 *gEventTimer;
extern PackedTime gSplitHistory[];

/* Records the current race time (in tenths, low 24 bits) for split slot splitIndex. Slots past 72 hold the second-set split, which is stored as a difference from the first. The top byte carries a sign flag. */
void func_8001CE30(s32 splitIndex) {
    s8 flag;
    s32 firstWord;
    s32 secondWord;
    s32 delta;

    flag = *(s8 *)(gEventTimer + 0x163);
    firstWord = gSplitHistory[splitIndex].word;
    if ((s32)(firstWord & 0xFF000000) >= 0) {
        gSplitHistory[splitIndex].word = (u32)(*(s32 *)(gEventTimer + 0x134) / 10) & 0xFFFFFFU;
        gSplitHistory[splitIndex].signed_bytes[0] = flag;
        return;
    }
    secondWord = gSplitHistory[splitIndex + 72].word;
    if (secondWord > 0) {
        delta = (*(s32 *)(gEventTimer + 0x134) / 10) - (secondWord & 0xFFFFFF);
        gSplitHistory[splitIndex + 72].word = delta & 0xFFFFFF;
        gSplitHistory[splitIndex + 72].signed_bytes[0] = -flag;
    }
}
