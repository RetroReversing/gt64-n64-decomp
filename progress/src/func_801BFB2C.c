extern s16 gFadeMode;
extern void * gEventTimer;
extern u8 D_801C9A8C[];
void func_801BFB90(void);
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(e,t,o) (*(t)((s8 *)(e) + (o)))

void loadEventTimerLabel(void *); /* matched callee */
void func_801BFB2C(void) {
    void *temp_v0;

    gFadeMode = 0;
    loadEventTimerLabel((void *)D_801C9A8C);
    M2C_FIELD(gEventTimer, s16 *, 0x76) = 0xFF;
    temp_v0 = gEventTimer;
    M2C_FIELD(temp_v0, u8 *, 0x118) = (u8) (M2C_FIELD(temp_v0, u8 *, 0x118) | 0x80);
    M2C_FIELD(gEventTimer, s32 *, 0) = func_801BFB90;
}
