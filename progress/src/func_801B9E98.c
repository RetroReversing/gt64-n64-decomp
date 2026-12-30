#define M2C_FIELD(e,t,o) (*(t)((s8 *)(e) + (o)))
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
extern s16 gFadeMode;
extern s32 * gEventTimer;
void func_801B9EE0(void);

M2C_UNK addEventTimerRange(M2C_UNK, M2C_UNK);            /* extern */

void func_801B9E98(void) {
    if (gFadeMode == -4) {
        addEventTimerRange(0x4801, 0x4FFF);
        *gEventTimer = &func_801B9EE0;
    }
}
