extern void * gEventTimer;
void func_801B29F8(void);
void func_801AD07C(void);
void func_801B2A54(void);
void func_801B5A6C(void);
void func_801B5CD4(void);
void func_801B6494(void);
void func_801B64BC(void);
void func_801B64E8(void);
void func_801B6514(void);
void func_801B3718(void);
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(e,t,o) (*(t)((s8 *)(e) + (o)))

M2C_UNK eventTimerAdd(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_8000D0B8(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */

/* Event phase setup: registers the nine timer callbacks, clears the state fields, then moves gEventTimer to the next state. */ void setupEventTimerHandlers(void) {
    eventTimerAdd(func_801B29F8, 0x6001, 0);
    eventTimerAdd(func_801AD07C, 0x6002, 0);
    eventTimerAdd(func_801B2A54, 0x6003, 0);
    eventTimerAdd(func_801B5A6C, 0x6003, 1);
    eventTimerAdd(func_801B5CD4, 0x6004, 1);
    eventTimerAdd(func_801B6494, 0x6011, 1);
    eventTimerAdd(func_801B64BC, 0x6012, 1);
    eventTimerAdd(func_801B64E8, 0x6013, 1);
    eventTimerAdd(func_801B6514, 0x6014, 1);
    M2C_FIELD(gEventTimer, s16 *, 0x148) = 0;
    M2C_FIELD(gEventTimer, s16 *, 0x14A) = -1;
    M2C_FIELD(gEventTimer, s16 *, 0x14C) = 0;
    func_8000D0B8(0xFF, 0xFF, 0xFF, 0x10);
    M2C_FIELD(gEventTimer, s32 *, 0) = func_801B3718;
}
