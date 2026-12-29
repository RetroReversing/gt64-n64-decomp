typedef struct { u8 pad[0x1C]; s32 f1C; } GtObj;
extern GtObj *gEventTimer;
extern char D_801A28E0[];
void setEventTimerState(void *, s32);

void startEventTimerEntryWait(void) {
    gEventTimer->f1C = 0x120;
    setEventTimerState(D_801A28E0, 0);
}
