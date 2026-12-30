#define M2C_FIELD(e,t,o) (*(t)((s8 *)(e) + (o)))
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
extern void * gEventTimer;
void func_801B2FEC(void);

M2C_UNK startEventFade(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK registerEventTimerTasks();                            /* extern */

void beginEventTimerFade(void) {
    registerEventTimerTasks();
    M2C_FIELD(gEventTimer, s16 *, 0x148) = 0xA;
    startEventFade(0xFF, 0xFF, 0xFF, 0x10);
    M2C_FIELD(gEventTimer, s32 *, 0) = &func_801B2FEC;
}
