typedef struct {
    s32 a;
    s32 b;
    s32 c;
} Blk;

extern Blk D_800667D0;
extern void **gEventTimer;
extern s16 gEventType;
extern u16 D_800E8868;
extern u16 D_800E886A;
extern void randomizeEventPalette(void);
extern void func_80004068(void);

void func_80003D18(void) {
    Blk buf;

    if (gEventType == 1) {
        buf = D_800667D0;
        D_800E8868 = ((u16 *)&buf)[D_800E886A - 1];
        *gEventTimer = (void *)randomizeEventPalette;
        return;
    }
    if (gEventType == 4 || gEventType == 5) {
        *gEventTimer = (void *)randomizeEventPalette;
        return;
    }
    *gEventTimer = (void *)func_80004068;
}
