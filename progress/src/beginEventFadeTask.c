#define M2C_FIELD(e,t,o) (*(t)((s8 *)(e) + (o)))
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
extern s32 * gEventTimer;
void initEventTimerTaskTable(void);
void waitForEventFadeTask(void);

M2C_UNK eventTimerAdd(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK startEventFade(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */

/**
 * Sets up the event fade: registers the task, starts the white fade, and switches the timer hook to
 * wait for it.
 */
void beginEventFadeTask(void) {
    eventTimerAdd(&initEventTimerTaskTable, 0x4100, 1);
    startEventFade(0xFF, 0xFF, 0xFF, 0x10);
    *gEventTimer = &waitForEventFadeTask;
}
