extern u8 *D_800DB5D0;
extern s32 D_801601F8[];

void func_8001CE30(s32 arg0) {
    s32 *p;
    s8 v;
    s32 a0;
    s32 t;

    p = &D_801601F8[arg0];
    v = *(s8 *)(D_800DB5D0 + 0x163);
    if ((s32)(*p & 0xFF000000) >= 0) {
        t = *(s32 *)(D_800DB5D0 + 0x134) / 10;
        *p = t & 0xFFFFFF;
        *(s8 *)p = v;
        return;
    }
    a0 = *(s32 *)((u8 *)p + 0x120);
    if (a0 > 0) {
        t = *(s32 *)(D_800DB5D0 + 0x134) / 10;
        *(s32 *)((u8 *)p + 0x120) = (t - (a0 & 0xFFFFFF)) & 0xFFFFFF;
        *(s8 *)((u8 *)p + 0x120) = -v;
    }
}
