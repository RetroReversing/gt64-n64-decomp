#define FLD(p, t, o) (*(t *)((char *)(p) + (o)))

extern s32 D_8019C698;
extern s32 D_8019C6B4;
extern void *D_8019E9AC;

void *func_80044A74(void *arg0, u8 *arg1) {
    s32 lo;
    s32 i;
    s32 scaled;
    char *p;

    lo = (s32) ((s32) (*arg1 * 0x6000) / 120) / D_8019C6B4;
    scaled = (s32) (FLD(arg0, s16, 0xB4) * lo) >> 7;
    arg1 = arg1 + 1;
    if (FLD(arg0, u16, 0xBE) != 0) {
        FLD(arg0, s16, 0xB8) = (s16) lo;
        return arg1;
    }
    p = (char *) D_8019E9AC;
    i = 0;
    if (D_8019C698 > 0) {
        do {
            i += 1;
            if (FLD(arg0, s32, 0x54) == FLD(p, s32, 0x54)) {
                FLD(p, s16, 0xBA) = (s16) lo;
                FLD(p, s16, 0xB8) = (s16) scaled;
            }
            p += 0x120;
        } while (i < D_8019C698);
    }
    return arg1;
}
