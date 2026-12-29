extern void * gEventTimer;
void func_801C070C(void);
void func_801A62EC(void);
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(e,t,o) (*(t)((s8 *)(e) + (o)))

void loadEventTimerLabel(void *); /* matched callee */
void func_801A6998(void) {
    void *temp_v0;

    M2C_FIELD(gEventTimer, s16 *, 0x120) = 3;
    M2C_FIELD(gEventTimer, s16 *, 0x122) = 0;
    loadEventTimerLabel((void *)func_801C070C);
    M2C_FIELD(gEventTimer, s16 *, 0x76) = 0x129;
    temp_v0 = gEventTimer;
    M2C_FIELD(temp_v0, u8 *, 0x118) = (u8) (M2C_FIELD(temp_v0, u8 *, 0x118) | 0x80);
    M2C_FIELD(gEventTimer, s32 *, 0) = func_801A62EC;
}
