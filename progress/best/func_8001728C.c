typedef union PackedTime {
    s32 word;
    s8 signed_bytes[4];
} PackedTime;
extern s32 *D_800DB5D0;
extern PackedTime D_801601F8[];

void func_8001728C(s32 arg0) {
    PackedTime *p;
    s32 v;
    s32 *d;
    s8 c;
    s32 low;
    s32 quotient;

    p = &D_801601F8[arg0];
    v = p[0].word;
    if (v == 0) {
        d = D_800DB5D0;
        p[0].word = (u32)(d[77] / 10) & 0xFFFFFFU;
        p[0].word = p[0].word | 0xF8000000;
        p[72].word = d[77] / 10;
        return;
    }
    d = D_800DB5D0;
    low = v & 0xFFFFFF;
    c = p[0].signed_bytes[0];
    quotient = d[77] / 10;
    p[0].word = (quotient - low) & 0xFFFFFF;
    p[0].signed_bytes[0] = -c;
    p[72].word = d[77] / 10;
    p[72].signed_bytes[0] = c + 1;
}
