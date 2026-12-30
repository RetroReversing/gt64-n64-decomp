#define M2C_FIELD(e,t,o) (*(t)((s8 *)(e) + (o)))
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
extern s32 * gEventTimer;
void setupEventTimerLabelAtX11E(void);
void func_801BAB8C(void);
void func_801BABD4(void);
void func_801BAC08(void);
void func_801BAC3C(void);
void func_801BAC70(void);
void func_801BACA4(void);
void func_801BACD8(void);
void func_801BAD0C(void);
void func_801B9E10(void);

M2C_UNK eventTimerAdd(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK startEventFade(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */

/* Starts the event's fade-in: registers its nine update tasks, begins a white fade, and sets the timer to wait for the fade to finish. */ void initEventFadeInTasks(void) {
    eventTimerAdd(&setupEventTimerLabelAtX11E, 0x4800, 0);
    eventTimerAdd(&func_801BAB8C, 0x4810, 1);
    eventTimerAdd(&func_801BABD4, 0x4820, 1);
    eventTimerAdd(&func_801BAC08, 0x4830, 1);
    eventTimerAdd(&func_801BAC3C, 0x4840, 1);
    eventTimerAdd(&func_801BAC70, 0x4850, 1);
    eventTimerAdd(&func_801BACA4, 0x4860, 1);
    eventTimerAdd(&func_801BACD8, 0x4870, 1);
    eventTimerAdd(&func_801BAD0C, 0x4880, 1);
    startEventFade(0xFF, 0xFF, 0xFF, 0x10);
    *gEventTimer = &func_801B9E10;
}
