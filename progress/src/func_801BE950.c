#define M2C_FIELD(e,t,o) (*(t)((s8 *)(e) + (o)))
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
extern void * gEventTimer;
extern u16 gEventTimerStep;
extern u16 padButtonsPressed;
void func_801BE9D8(void);

M2C_UNK func_8000D104(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */

void func_801BE950(void) {
    void *temp_v0;

    temp_v0 = gEventTimer;
    M2C_FIELD(temp_v0, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_v0, s32 *, 0x1C) - gEventTimerStep);
    if ((M2C_FIELD(gEventTimer, s32 *, 0x1C) <= 0) || (padButtonsPressed & 0x8000)) {
        func_8000D104(0xFF, 0xFF, 0xFF, 0x10);
        M2C_FIELD(gEventTimer, s32 *, 0) = &func_801BE9D8;
    }
}
