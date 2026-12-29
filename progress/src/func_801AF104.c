#define M2C_FIELD(e,t,o) (*(t)((s8 *)(e) + (o)))
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
extern s16 D_80162D7C;
extern s32 * gEventTimer;
void eventTimerInit(void);
void func_801AF104(void) {
    if (D_80162D7C == -1) {
        *gEventTimer = &eventTimerInit;
        D_80162D7C = 0;
    }
}
