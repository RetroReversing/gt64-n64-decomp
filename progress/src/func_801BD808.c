#define M2C_FIELD(e,t,o) (*(t)((s8 *)(e) + (o)))
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
extern s32 * gEventTimer;
void func_801BDFAC(void);
void func_801BD85C(void);

M2C_UNK eventTimerAdd(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK startEventFade(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */

void func_801BD808(void) {
    eventTimerAdd(&func_801BDFAC, 0x4100, 1);
    startEventFade(0xFF, 0xFF, 0xFF, 0x10);
    *gEventTimer = &func_801BD85C;
}
