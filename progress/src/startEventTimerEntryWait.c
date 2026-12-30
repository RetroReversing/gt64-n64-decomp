typedef struct { u8 pad[0x1C]; s32 f1C; } GtObj;
extern GtObj *gEventTimer;
extern char D_801A28E0[];
void setEventTimerCallback(void *, s32);

/* Sets the entry wait state (0x120) and installs tickEventTransition as the per-frame callback. */
void startEventTimerEntryWait(void) {
    gEventTimer->f1C = 0x120;
    setEventTimerCallback(D_801A28E0, 0);
}
