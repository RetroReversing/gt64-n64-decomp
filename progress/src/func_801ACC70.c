extern void * gTimerTarget;
extern void * gEventTimer;
extern u8 D_801C0CCC[];
void func_801ACDA0(void);
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(e,t,o) (*(t)((s8 *)(e) + (o)))

void func_8000E04C(void *); /* matched callee */
void func_801ACC70(void) {
    s16 temp_a0;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_3;

    gTimerTarget = M2C_FIELD(gEventTimer, M2C_UNK **, 0xC);
    func_8000E04C((void *)D_801C0CCC);
    M2C_FIELD(gEventTimer, u16 *, 0x76) = (u16) M2C_FIELD(gTimerTarget, u16 *, 0x156);
    temp_v0 = gEventTimer;
    M2C_FIELD(temp_v0, u8 *, 0x118) = (u8) (M2C_FIELD(temp_v0, u8 *, 0x118) | 0x80);
    temp_a0 = M2C_FIELD(gTimerTarget, s16 *, 0x154);
    if (temp_a0 == 1) {
        temp_v0_2 = gEventTimer;
        M2C_FIELD(temp_v0_2, f64 *, 0x40) = (f64) (M2C_FIELD(temp_v0_2, f64 *, 0x40) - 288.0);
        M2C_FIELD(gEventTimer, f32 *, 0x68) = 16.0f;
        M2C_FIELD(gEventTimer, s32 *, 0x1C) = 0x120;
    } else if (temp_a0 == -1) {
        temp_v0_3 = gEventTimer;
        M2C_FIELD(temp_v0_3, f64 *, 0x40) = (f64) (M2C_FIELD(temp_v0_3, f64 *, 0x40) + 288.0);
        M2C_FIELD(gEventTimer, f32 *, 0x68) = -16.0f;
        M2C_FIELD(gEventTimer, s32 *, 0x1C) = 0x120;
    }
    M2C_FIELD(gEventTimer, s32 *, 0) = func_801ACDA0;
}
