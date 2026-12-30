#define M2C_FIELD(e,t,o) (*(t)((s8 *)(e) + (o)))
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
extern s32 * gEventTimer;
void func_801BD464(void);
void func_801AD07C(void);
void func_801BD3A4(void);
void func_801BA060(void);
void func_801B9C4C(void);

M2C_UNK eventTimerAdd(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK startEventFade(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */

void initRankingScreen(void) {
    eventTimerAdd(&func_801BD464, 0x4001, 1);
    eventTimerAdd(&func_801AD07C, 0x4002, 1);
    eventTimerAdd(&func_801BD3A4, 0x4800, 1);
    eventTimerAdd(&func_801BA060, 0x4810, 1);
    startEventFade(0xFF, 0xFF, 0xFF, 0x10);
    *gEventTimer = &func_801B9C4C;
}
