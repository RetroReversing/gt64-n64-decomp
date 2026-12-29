extern u8 *D_800DB5D0;
extern s32 D_801601F8[];

void func_8001CE30(s32 arg0) {
    s32 *p;
    s8 v;
    s32 a0;
    s32 t;

    v = *(s8 *)(D_800DB5D0 + 0x163);
    p = &D_801601F8[arg0];
    if ((s32)(*p & 0xFF000000) >= 0) {
        s32 ticks = *(s32 *)(D_800DB5D0 + 0x134);
        t = ticks / 10;
        *p = (u32)t & 0xFFFFFFU;
        *(s8 *)p = v;
        return;
    }
    a0 = *(s32 *)((u8 *)p + 0x120);
    if (a0 > 0) {
        s32 ticks = *(s32 *)(D_800DB5D0 + 0x134);
        t = ticks / 10;
        *(s32 *)((u8 *)p + 0x120) = (t - (a0 & 0xFFFFFF)) & 0xFFFFFF;
        *(u8 *)((u8 *)p + 0x120) = (u8)(-v);
    }
}
