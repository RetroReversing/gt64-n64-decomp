typedef union PackedTime {
    s32 word;
    s8 signed_bytes[4];
} PackedTime;
extern s32 *gEventTimer;
extern PackedTime gSplitHistory[];

void recordSplitTime(s32 arg0) {
    PackedTime *p;
    s32 v;
    s32 *d;
    s8 c;
    s32 low;
    s32 quotient;

    p = &gSplitHistory[arg0];
    v = p[0].word;
    if (v == 0) {
        d = gEventTimer;
        p[0].word = (u32)(d[77] / 10) & 0xFFFFFFU;
        p[0].word = p[0].word | 0xF8000000;
        p[72].word = d[77] / 10;
        return;
    }
    d = gEventTimer;
    low = v & 0xFFFFFF;
    c = p[0].signed_bytes[0];
    quotient = d[77] / 10;
    p[0].word = (quotient - low) & 0xFFFFFF;
    p[0].signed_bytes[0] = -c;
    p[72].word = d[77] / 10;
    p[72].signed_bytes[0] = c + 1;
}
