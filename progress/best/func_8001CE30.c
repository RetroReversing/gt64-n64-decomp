extern u8 *gEventTimer;
extern s32 gSplitHistory[];

void func_8001CE30(s32 arg0) {
    s32 *p;
    s8 v;
    s32 a0;
    s32 t;

    v = *(s8 *)(gEventTimer + 0x163);
    p = &gSplitHistory[arg0];
    if ((s32)(*p & 0xFF000000) >= 0) {
        s32 ticks = *(s32 *)(gEventTimer + 0x134);
        t = ticks / 10;
        *p = (u32)t & 0xFFFFFFU;
        *(s8 *)p = v;
        return;
    }
    a0 = *(s32 *)((u8 *)p + 0x120);
    if (a0 > 0) {
        s32 ticks = *(s32 *)(gEventTimer + 0x134);
        t = ticks / 10;
        *(s32 *)((u8 *)p + 0x120) = (t - (a0 & 0xFFFFFF)) & 0xFFFFFF;
        *(u8 *)((u8 *)p + 0x120) = (u8)(-v);
    }
}
