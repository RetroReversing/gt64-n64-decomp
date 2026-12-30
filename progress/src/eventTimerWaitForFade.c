#define M2C_FIELD(e,t,o) (*(t)((s8 *)(e) + (o)))
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
extern s16 gFadeMode;
extern void * gEventTimer;

void eventTimerWaitForFade(void) {
    void *temp_v0;

    if (gFadeMode == 0) {
        temp_v0 = gEventTimer;
        M2C_FIELD(temp_v0, s32 *, 0) = (s32) M2C_FIELD(temp_v0, s32 *, 0x18);
    }
}
