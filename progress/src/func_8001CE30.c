typedef union PackedTime {
    s32 word;
    s8 signed_bytes[4];
} PackedTime;

extern u8 *gEventTimer;
extern PackedTime gSplitHistory[];

void func_8001CE30(s32 arg0) {
    s8 v;
    s32 first;
    s32 a0;
    s32 diff;

    v = *(s8 *)(gEventTimer + 0x163);
    first = gSplitHistory[arg0].word;
    if ((s32)(first & 0xFF000000) >= 0) {
        gSplitHistory[arg0].word = (u32)(*(s32 *)(gEventTimer + 0x134) / 10) & 0xFFFFFFU;
        gSplitHistory[arg0].signed_bytes[0] = v;
        return;
    }
    a0 = gSplitHistory[arg0 + 72].word;
    if (a0 > 0) {
        diff = (*(s32 *)(gEventTimer + 0x134) / 10) - (a0 & 0xFFFFFF);
        gSplitHistory[arg0 + 72].word = diff & 0xFFFFFF;
        gSplitHistory[arg0 + 72].signed_bytes[0] = -v;
    }
}
