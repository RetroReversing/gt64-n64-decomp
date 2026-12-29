#define FLD(p, t, o) (*(t *)((char *)(p) + (o)))
extern s32 D_8019C698;
extern s32 D_8019C6B4;
extern void *D_8019E9AC;

u8 *func_80044A74(void *arg0, u8 *arg1) {
    s32 lo;
    s32 scaled;
    char *p;
    s32 i;

    lo = ((*arg1++ * 0x6000) / 120) / D_8019C6B4;
    scaled = (FLD(arg0, s16, 0xB4) * lo) >> 7;
    if (FLD(arg0, u16, 0xBE) != 0) {
        FLD(arg0, s16, 0xB8) = lo;
    } else {
        for (i = 0, p = D_8019E9AC; i < D_8019C698; i++, p += 0x120) {
            if (FLD(arg0, s32, 0x54) == FLD(p, s32, 0x54)) {
                FLD(p, s16, 0xBA) = lo;
                FLD(p, s16, 0xB8) = scaled;
            }
        }
    }
    return arg1;
}
