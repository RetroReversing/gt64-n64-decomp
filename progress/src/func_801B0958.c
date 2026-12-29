#define M2C_FIELD(e,t,o) (*(t)((s8 *)(e) + (o)))
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
extern s16 D_80162D7C;
extern s16 D_80162D7A;
extern s32 gEventCountdown;
extern s32 * gEventTimer;
void func_801B0DB0(void);
void func_801B09C8(void);

M2C_UNK eventTimerAdd(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */

void func_801B0958(void) {
    D_80162D7C = 0;
    D_80162D7A = 1;
    eventTimerAdd(&func_801B0DB0, 0x4800, 1);
    gEventCountdown += 0xFFF6D840;
    *gEventTimer = &func_801B09C8;
}
