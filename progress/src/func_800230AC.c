typedef struct {
    s16 unk00;
    u8 pad02[2];
    s32 unk04;
    u8 pad08[0x18];
    s16 unk20;
    u8 pad22[2];
    s32 unk24;
} Ent;

extern u8 *gEventTimer;
extern void updateSplitTimerDisplay(void);

void func_800230AC(void) {
    Ent *e = (Ent *)(gEventTimer + 0x120);

    e->unk00 = 0;
    e->unk04 = 0;
    e->unk20 = 0;
    e->unk24 = 0;
    *(void (**)(void))gEventTimer = updateSplitTimerDisplay;
}
