extern s32 *D_800DB5D0;
extern s32 D_801601F8[];

void func_8001728C(s32 arg0) {
    s32 *p;
    s32 v;
    s32 t;
    s32 *d;
    s8 c;

    p = &D_801601F8[arg0];
    v = p[0];
    if (v == 0) {
        d = D_800DB5D0;
        t = (d[77] / 10) & 0xFFFFFF;
        p[0] = t;
        p[0] = t | 0xF8000000;
        p[72] = d[77] / 10;
        return;
    }
    d = D_800DB5D0;
    c = *(s8 *)p;
    p[0] = ((d[77] / 10) - (v & 0xFFFFFF)) & 0xFFFFFF;
    *(s8 *)p = -c;
    p[72] = d[77] / 10;
    *(s8 *)(p + 72) = c + 1;
}
