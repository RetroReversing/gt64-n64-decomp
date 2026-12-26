#define FLD(p, t, o) (*(t *)((char *)(p) + (o)))

s32 func_800457A8(s32, u8, u8, s32, s32, f32, s32);
extern s32 D_8019C698;
extern void *D_8019E9AC;

void *func_800450B8(void *arg0, void *arg1) {
    u8 *s2;
    s32 val;
    s32 ret;
    s32 cnt;
    s32 old;
    char *q;

    s2 = (u8 *) arg1 + 1;
    val = ((u8 *) arg1)[0];
    if (val >= 0x80) {
        val = s2[0] + ((val & 0x7F) << 8);
        s2 = s2 + 1;
    }
    old = FLD(arg0, s32, 0x20);
    FLD(arg0, s32, 0x20) = old + 1;
    ret = func_800457A8(val, FLD(arg0, u8, 0xEF), FLD(arg0, u8, 0xF2), 0, old, 0.0f, 0);
    FLD(arg0, s32, 0x20) = FLD(arg0, s32, 0x20) - 1;
    if (ret == 0) {
        return s2;
    }
    q = (char *) D_8019E9AC;
    for (cnt = 0; cnt < D_8019C698; cnt++) {
        if (ret == FLD(q, s32, 0x14)) {
            FLD(q, s32, 0x14) = FLD(arg0, s32, 0x14);
        }
        q += 0x120;
    }
    return s2;
}
