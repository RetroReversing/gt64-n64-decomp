extern void *gEventTimer;
extern u8 D_801C9B10[];
extern u8 D_801C05B8[];
void loadEventTimerLabel(void *);
void beginEventTimerTargetDim(void);

/* Enters the event timer name state: formats the name text, sets the label and handler. */
void initEventTimerNameState(void) {
    void *timerObj;

    sprintf((u8 *)gEventTimer + 0x26, D_801C9B10);
    *(u16 *)((u8 *)gEventTimer + 0x120) = 0xFFFF;
    *(s16 *)((u8 *)gEventTimer + 0x122) = 1;
    loadEventTimerLabel(D_801C05B8);
    *(s16 *)((u8 *)gEventTimer + 0x76) = 0x126;
    timerObj = gEventTimer;
    *(u8 *)((u8 *)timerObj + 0x118) = (u8)(*(u8 *)((u8 *)timerObj + 0x118) | 0x80);
    *(void **)gEventTimer = beginEventTimerTargetDim;
}
