#define M2C_FIELD(e,t,o) (*(t)((s8 *)(e) + (o)))
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
void func_801A6E0C(void);
void func_801A6EA4(void);
void func_801A6F38(void);
void func_801A6FCC(void);
void func_801A7060(void);

M2C_UNK eventTimerAdd(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */

void func_801A6D0C(void) {
    eventTimerAdd(&func_801A6E0C, 0x4210, 1);
    eventTimerAdd(&func_801A6EA4, 0x4211, 1);
    eventTimerAdd(&func_801A6F38, 0x4212, 1);
    eventTimerAdd(&func_801A6FCC, 0x4221, 1);
    eventTimerAdd(&func_801A7060, 0x4222, 1);
}
