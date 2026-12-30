extern void * gEventTimer;
void startEventTimerLabelFrame(void);
void setupEventTimerLabelPlain(void);
void eventTimerSetupLabel(void);
void initEventTimerTargetPanel(void);
void beginEventTimerTarget(void);
void func_801B6494(void);
void func_801B64BC(void);
void func_801B64E8(void);
void func_801B6514(void);
void func_801B4354(void);
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(e,t,o) (*(t)((s8 *)(e) + (o)))

M2C_UNK eventTimerAdd(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK startEventFade(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */

/* Registers nine menu handler callbacks, sets the menu selection to -1 and installs func_801B4354 as the update step. */ void eventTimerInitMenuHandlers(void) {
    eventTimerAdd(startEventTimerLabelFrame, 0x6001, 0);
    eventTimerAdd(setupEventTimerLabelPlain, 0x6002, 0);
    eventTimerAdd(eventTimerSetupLabel, 0x6003, 0);
    M2C_FIELD(gEventTimer, s16 *, 0x14C) = 1;
    eventTimerAdd(initEventTimerTargetPanel, 0x6003, 1);
    eventTimerAdd(beginEventTimerTarget, 0x6004, 1);
    eventTimerAdd(func_801B6494, 0x6011, 1);
    eventTimerAdd(func_801B64BC, 0x6012, 1);
    eventTimerAdd(func_801B64E8, 0x6013, 1);
    eventTimerAdd(func_801B6514, 0x6014, 1);
    M2C_FIELD(gEventTimer, s16 *, 0x148) = 0;
    M2C_FIELD(gEventTimer, s16 *, 0x14A) = -1;
    startEventFade(0xFF, 0xFF, 0xFF, 0x10);
    M2C_FIELD(gEventTimer, s32 *, 0) = func_801B4354;
}
