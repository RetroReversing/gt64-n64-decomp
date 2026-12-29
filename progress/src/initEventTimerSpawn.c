#define FLD(type, base, off) (*(type *)((u8 *)(base) + (off)))
typedef struct { s32 words[0x10]; } Block64;
extern u8 *gEventTimer;
extern u8 *gTimerTarget;
void initEventTimerSpawn(void *arg0, s16 arg1, f64 arg2, f64 arg4, f64 arg6, Block64 *arg8) {
    FLD(f64, arg0, 8) = arg2;
    FLD(f64, arg0, 0x10) = arg4;
    FLD(f64, arg0, 0x18) = arg6;
    FLD(u16, gEventTimer, 0x22) = FLD(u16, gTimerTarget, 0x22);
    FLD(f32, gEventTimer, 0x58) = 1.0f;
    FLD(s16, gEventTimer, 0x74) = 15;
    FLD(s32, gEventTimer, 0x1C) = 0;
    *(Block64 *)(gEventTimer + 0x88) = *arg8;
    FLD(s32, gEventTimer, 0x108) = 0;
    FLD(s8, gEventTimer, 0x80) = 0x30;
    FLD(s16, gEventTimer, 0x76) = arg1;
    FLD(u8, gEventTimer, 0x118) |= 0x80;
}
