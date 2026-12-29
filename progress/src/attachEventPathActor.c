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
void updateEventPathRaceFlag(void);

/* Attaches the event actor to its path entry; when no blocking flags are set for the path segment, moves gEventTimer to the next state. */ void attachEventPathActor(void) {
    f64 pad;
    s32 pathIndex = gEventTimer->unk22;
    s32 maskB = 0;
    s32 maskA = 0;
    s32 i;

    s32 end;
    for (i = D_80162750->unkC[pathIndex - 1] - 4, end = D_80162750->unk10[pathIndex - 1]; i < end; i++) {
        maskA |= D_80162670[i];
        maskB |= D_801626B0[i];
    }
    if (!(maskA & (0xFFU << pathIndex)) && !(maskB & ((1U << (pathIndex - 1)) - 1U))) {
        gEventTimer->step = updateEventPathRaceFlag;
    }
    func_80028604((pathIndex - 1) * 0xA8 + gTimerPathEntries, getActorSlot(pathIndex));
}

