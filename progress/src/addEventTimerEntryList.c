typedef s32 M2C_UNK;
void func_801A6834(void);
void func_801A68A8(void);
void func_801A6920(void);
void func_801A6998(void);
void func_801A6A10(void);
void func_801A6A88(void);
void func_801A6AFC(void);
void func_801A6B80(void);
void func_801A6C04(void);
void func_801A6C88(void);
M2C_UNK eventTimerAdd(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */

/* Registers the ten event timer entries (IDs 0x4110-0x4124) with their state callbacks. */
void addEventTimerEntryList(void) {
    eventTimerAdd(&func_801A6834, 0x4110, 1);
    eventTimerAdd(&func_801A68A8, 0x4111, 1);
    eventTimerAdd(&func_801A6920, 0x4112, 1);
    eventTimerAdd(&func_801A6998, 0x4113, 1);
    eventTimerAdd(&func_801A6A10, 0x4114, 1);
    eventTimerAdd(&func_801A6A88, 0x4120, 1);
    eventTimerAdd(&func_801A6AFC, 0x4121, 1);
    eventTimerAdd(&func_801A6B80, 0x4122, 1);
    eventTimerAdd(&func_801A6C04, 0x4123, 1);
    eventTimerAdd(&func_801A6C88, 0x4124, 1);
}
