#define M2C_FIELD(e,t,o) (*(t)((s8 *)(e) + (o)))
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
extern s16 gFadeMode;
extern s32 gReplayRemaining;
extern s16 gEventLapCount;
extern s8 D_800E8836;
extern s32 * gEventTimer;
void func_801BCA0C(void);
void func_801BCAAC(void);
void func_801BC998(void) {
    if (gFadeMode == 0) {
        if ((gReplayRemaining > 0) && (gEventLapCount != 0x18)) {
            D_800E8836 = -3;
            *gEventTimer = &func_801BCA0C;
            return;
        }
        D_800E8836 = 0;
        *gEventTimer = &func_801BCAAC;
    }
}
