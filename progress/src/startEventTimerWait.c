#define M2C_FIELD(e,t,o) (*(t)((s8 *)(e) + (o)))
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
extern s16 gEventTimerIntroStep;
extern s16 D_80162D7A;
extern s32 * gEventTimer;
void beginEventTimerIntro(void);
void tickEventTimerWait(void);

M2C_UNK eventTimerAdd(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */

/* Resets the wait state, queues beginEventTimerIntro at sort key 0x4800, and makes tickEventTimerWait the timer's state callback. */ void startEventTimerWait(void) {
    gEventTimerIntroStep = 0;
    D_80162D7A = 1;
    eventTimerAdd(&beginEventTimerIntro, 0x4800, 1);
    *gEventTimer = &tickEventTimerWait;
}
