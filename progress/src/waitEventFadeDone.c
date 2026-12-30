#define M2C_FIELD(e,t,o) (*(t)((s8 *)(e) + (o)))
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
extern s16 gFadeMode;
extern void * gEventTimer;
void func_801B1044(void);
void waitEventFadeDone(void) {
    if (gFadeMode == 0) {
        *(s16 *)((u8 *)gEventTimer + 0x120) = 0;
        *(void (**)(void))gEventTimer = func_801B1044;
    }
}
