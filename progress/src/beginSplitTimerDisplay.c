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

/* Resets the split-display state at gEventTimer+0x120 and sets the timer's update callback to updateSplitTimerDisplay. */
void beginSplitTimerDisplay(void) {
    Ent *e = (Ent *)(gEventTimer + 0x120);

    e->unk00 = 0;
    e->unk04 = 0;
    e->unk20 = 0;
    e->unk24 = 0;
    *(void (**)(void))gEventTimer = updateSplitTimerDisplay;
}
