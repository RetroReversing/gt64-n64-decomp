#define M2C_FIELD(e,t,o) (*(t)((s8 *)(e) + (o)))
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
extern s16 gFadeMode;
extern s8 eventTimerSlideStep;
extern s32 * gEventTimer;
extern u8 D_8000172C[];

M2C_UNK func_800017B4(M2C_UNK, M2C_UNK);            /* extern */

void func_801BD8FC(void) {
    if (gFadeMode == -4) {
        eventTimerSlideStep = -7;
        func_800017B4(0x4000, 0x4FFF);
        *gEventTimer = &D_8000172C;
    }
}
