#define M2C_FIELD(e,t,o) (*(t)((s8 *)(e) + (o)))
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
void eventTimerEnterTargetSync(void);
void enterEventTimerTargetOffset(void);
void setupEventTimerLabelWait(void);
void func_801A8DE4(void);
void func_801A8EF4(void);
void func_801A8F48(void);
void func_801A9104(void);
void func_801A9154(void);
void func_801A91A8(void);
void func_801A91FC(void);
void func_801A9250(void);
void func_801A92A4(void);
void func_801A92F8(void);
void func_801A934C(void);

M2C_UNK eventTimerAdd(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */

/* Registers the fourteen task handlers for the event slot screens with the event timer. */ void registerEventSlotTasks(void) {
    eventTimerAdd(&eventTimerEnterTargetSync, 0x4A01, 1);
    eventTimerAdd(&enterEventTimerTargetOffset, 0x4A02, 1);
    eventTimerAdd(&setupEventTimerLabelWait, 0x4A03, 1);
    eventTimerAdd(&func_801A8DE4, 0x4A12, 1);
    eventTimerAdd(&func_801A8EF4, 0x4A13, 1);
    eventTimerAdd(&func_801A8F48, 0x4A14, 1);
    eventTimerAdd(&func_801A9104, 0x4A21, 1);
    eventTimerAdd(&func_801A9154, 0x4A22, 1);
    eventTimerAdd(&func_801A91A8, 0x4A23, 1);
    eventTimerAdd(&func_801A91FC, 0x4A24, 1);
    eventTimerAdd(&func_801A9250, 0x4A25, 1);
    eventTimerAdd(&func_801A92A4, 0x4A26, 1);
    eventTimerAdd(&func_801A92F8, 0x4A27, 1);
    eventTimerAdd(&func_801A934C, 0x4A28, 1);
}
