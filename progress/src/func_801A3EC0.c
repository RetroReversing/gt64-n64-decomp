#define M2C_FIELD(e,t,o) (*(t)((s8 *)(e) + (o)))
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
extern s16 gFadeMode;
extern s32 eventMenuDoneCallback;
extern s8 eventTimerSlideStep;
extern s32 * gEventTimer;
void eventTimerSetupEntrySlide(void);
extern u8 D_8000172C[];

void func_8000BFE8(void); /* matched callee */
M2C_UNK addEventTimerRange(M2C_UNK, M2C_UNK);            /* extern */

void func_801A3EC0(void) {
    if (gFadeMode == -4) {
        eventMenuDoneCallback = &eventTimerSetupEntrySlide;
        eventTimerSlideStep = 2;
        func_8000BFE8();
        addEventTimerRange(0x4000, 0x4FFF);
        *gEventTimer = &D_8000172C;
    }
}
