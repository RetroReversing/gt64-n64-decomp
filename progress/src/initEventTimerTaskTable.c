#define M2C_FIELD(e,t,o) (*(t)((s8 *)(e) + (o)))
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
extern s32 * gEventTimer;
void func_801BDB48(void);
void func_801BDB7C(void);
void func_801BDBB0(void);
void func_801BDE2C(void);
void func_801BDE60(void);
void func_801BDE94(void);
void hudDrawEventLabels(void);

M2C_UNK eventTimerAdd(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */

/* Registers the six event timer tasks with their IDs, then points the timer's draw hook at hudDrawEventLabels. */ void initEventTimerTaskTable(void) {
    eventTimerAdd(&func_801BDB48, 0x4111, 1);
    eventTimerAdd(&func_801BDB7C, 0x4112, 1);
    eventTimerAdd(&func_801BDBB0, 0x4113, 1);
    eventTimerAdd(&func_801BDE2C, 0x4121, 1);
    eventTimerAdd(&func_801BDE60, 0x4122, 1);
    eventTimerAdd(&func_801BDE94, 0x4123, 1);
    *gEventTimer = &hudDrawEventLabels;
}
