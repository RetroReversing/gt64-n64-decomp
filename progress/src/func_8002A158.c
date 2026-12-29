typedef struct {
    void (*step)(void);
    u8 pad4[0x1E];
    u16 unk22;
} Rec_D_800DB5D0;

typedef struct {
    u8 pad0[0xC];
    u8 *unkC;
    u8 *unk10;
} Rec_D_80162750;

extern Rec_D_800DB5D0 *gEventTimer;
extern Rec_D_80162750 *D_80162750;
extern char gTimerPathEntries[];
extern u8 D_80162670[];
extern u8 D_801626B0[];

void *getActorSlot(s16 arg0);
void func_80028604(void *, void *);
void func_8002A26C(void);

void func_8002A158(void) {
    f64 pad;
    s32 idx = gEventTimer->unk22;
    s32 maskB = 0;
    s32 maskA = 0;
    s32 i;

    s32 end;
    for (i = D_80162750->unkC[idx - 1] - 4, end = D_80162750->unk10[idx - 1]; i < end; i++) {
        maskA |= D_80162670[i];
        maskB |= D_801626B0[i];
    }
    if (!(maskA & (0xFFU << idx)) && !(maskB & ((1U << (idx - 1)) - 1U))) {
        gEventTimer->step = func_8002A26C;
    }
    func_80028604((idx - 1) * 0xA8 + gTimerPathEntries, getActorSlot(idx));
}

