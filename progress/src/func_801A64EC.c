typedef struct GtObj {
    void *unk0;
    u8 pad4[0x8];
    void *unkC;
    u8 pad10[0x30];
    f64 unk40;
    u8 pad48[0x2E];
    u16 unk76;
    u8 pad78[0xA0];
    u8 unk118;
    u8 pad119[0x7];
    void *unk120;
    f32 unk124;
} GtObj;

extern GtObj *gEventTimer;
extern void *gTimerTarget;
extern u16 *D_801CB108;
extern u16 D_801C03A0[];
extern void loadEventTimerLabel(void *arg0);
extern void func_801A65C0(void);

void func_801A64EC(void) {
    loadEventTimerLabel(gEventTimer->unk120);
    gEventTimer->unk76 = *D_801CB108;
    D_801CB108 += 1;
    gEventTimer->unk118 = gEventTimer->unk118 | 0x80;
    if (*D_801CB108 == 0) {
        D_801CB108 = D_801C03A0;
    }
    gTimerTarget = gEventTimer->unkC;
    gEventTimer->unk124 = (f32)(*(f64 *)((u8 *)gTimerTarget + 0x140) + gEventTimer->unk40);
    gEventTimer->unk0 = (void *)func_801A65C0;
}
