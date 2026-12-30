#define M2C_FIELD(e,t,o) (*(t)((s8 *)(e) + (o)))
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
extern void * gEventTimer;
extern u16 gEventPlayerRecordId;
void func_801B0C48(void);
void func_801AD07C(void);
void setupEventTypeLabel(void);
void setupEventTimerMenu(void);
void func_801B0E70(void);

M2C_UNK eventTimerAdd(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK startEventFade(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */

void func_801B0DB0(void) {
    M2C_FIELD(gEventTimer, s16 *, 0x22) = 0;
    M2C_FIELD(gEventTimer, u16 *, 0x74) = (u16) gEventPlayerRecordId;
    eventTimerAdd(&func_801B0C48, 0x4802, 0);
    eventTimerAdd(&func_801AD07C, 0x4803, 0);
    eventTimerAdd(&setupEventTypeLabel, 0x4804, 1);
    eventTimerAdd(&setupEventTimerMenu, 0x4810, 1);
    M2C_FIELD(gEventTimer, s16 *, 0x120) = 0xFF;
    startEventFade(0xFF, 0xFF, 0xFF, 0x10);
    M2C_FIELD(gEventTimer, s32 *, 0) = &func_801B0E70;
}
