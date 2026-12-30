#define M2C_FIELD(e,t,o) (*(t)((s8 *)(e) + (o)))
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
void eventTimerLabelStateEnter(void);
void func_801A7CF8(void);
void func_801A7D44(void);
void func_801A803C(void);
void func_801A8090(void);
void queueEventTimerTargetLabel(void);
void setupEventTimerTargetPhase(void);
void func_801A7E50(void);
void func_801A7E9C(void);
void func_801A7EE8(void);
void func_801A7F34(void);
void queueEventTimerSetupPhase(void);
extern u8 gEventPhaseRgbBuffer[];
void func_801C04C8(void);

M2C_UNK eventTimerAdd(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK expandRgbBlocks(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */

/* Registers the twelve event timer handlers (each with its own priority word) and the camera callback func_801C04C8 with expandRgbBlocks. */ void eventTimerRegisterHandlers(void) {
    eventTimerAdd(&eventTimerLabelStateEnter, 0x4810, 1);
    eventTimerAdd(&func_801A7CF8, 0x4811, 1);
    eventTimerAdd(&func_801A7D44, 0x4812, 1);
    eventTimerAdd(&func_801A803C, 0x4813, 1);
    eventTimerAdd(&func_801A8090, 0x4814, 1);
    eventTimerAdd(&queueEventTimerTargetLabel, 0x4820, 1);
    eventTimerAdd(&setupEventTimerTargetPhase, 0x4821, 1);
    eventTimerAdd(&func_801A7E50, 0x4822, 1);
    eventTimerAdd(&func_801A7E9C, 0x4823, 1);
    eventTimerAdd(&func_801A7EE8, 0x4830, 1);
    eventTimerAdd(&func_801A7F34, 0x4830, 1);
    eventTimerAdd(&queueEventTimerSetupPhase, 0x48F0, 1);
    expandRgbBlocks(&gEventPhaseRgbBuffer, &func_801C04C8, 1);
}
