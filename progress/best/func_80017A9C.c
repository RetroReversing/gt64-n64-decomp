/* machine draft (m2c) for ido-5.3 -O2 -mips1 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

struct Obj { void *f0; void *f4; void *f8; void *fC; };
extern s32 func_800239A4;
extern u16 gTextLanguage;
extern char gEventLabelTable[];
extern struct Obj *gEventTimer;
extern s32 gTimerTarget;
extern s16 gTimerCompletedMask;
extern s16 gRaceLapCount;
extern u8 D_801626F2;
extern float D_801626F4;
M2C_UNK eventTimerAdd(s32 *, M2C_UNK, M2C_UNK); /* extern */
void queueTextDraw(const char *, s32, s32, u16, s16);
M2C_UNK updateLapCounter(M2C_UNK);                     /* extern */
void tickEventTimerLines(s16);                         /* extern */
void updateRacePosition(s32, s32);                    /* extern */
M2C_UNK tickEventCameraOrbit();                            /* extern */
s32 guRandom();                                     /* extern */
extern u16 D_8008EE34;
extern s32 D_800E8830;
extern u32 carTimes[];
void func_80017D5C(void);

void func_80017A9C(void) {
    u16 sp3C;
    f64 temp_fv0;
    s32 temp_t4;
    s32 var_v1;
    u32 temp_v0;

    sp3C = D_8008EE34;
    gTimerTarget = (s32) gEventTimer->fC;
    updateLapCounter(0);
    if (M2C_FIELD(gEventTimer, s16 *, 0x150) < 0) {
        M2C_FIELD(gEventTimer, s32 *, 0x1C) = (s32) ((u32) M2C_FIELD(gEventTimer, s32 *, 0x1C) + 1U);
        temp_v0 = (u32)gEventLabelTable +
                  (u32)((u8 *)&sp3C)[((s32)M2C_FIELD(gEventTimer, s32 *, 0x1C) >> 5) & 1] * 0x18U +
                  (u32)gTextLanguage * 8U;
        queueTextDraw((const char *)(u32)*(s32 *)temp_v0, *(s16 *)(temp_v0 + 4U), *(s16 *)(temp_v0 + 6U), 6, 1);
    } else {
        gTimerCompletedMask &= 0xDFFF;
        D_801626F2 &= 0xFFFE;
        gTimerCompletedMask |= 1;
        carTimes[M2C_FIELD(gEventTimer, u16 *, 0x22) - 1] = (s32) (((s32) M2C_FIELD(gEventTimer, s32 *, 0x134) / 10) & 0xFFFFFF);
        carTimes[M2C_FIELD(gEventTimer, u16 *, 0x22) - 1] = (s32) ((u32) gRaceLapCount << 0x18);
        eventTimerAdd(&func_800239A4, 0x1801, 1);
        *(void (**)(void))gEventTimer = func_80017D5C;
    }
    if (gTimerCompletedMask & 0xFFF) {
        tickEventTimerLines(M2C_FIELD(gEventTimer, s16 *, 0x150));
    }
    updateRacePosition(M2C_FIELD(gEventTimer, u16 *, 0x22) - 1, M2C_FIELD(gTimerTarget, u16 *, 0x16A));
    tickEventCameraOrbit();
    if (((s32) M2C_FIELD(gEventTimer, s32 *, 0x1C) % 8) == 0) {
        temp_t4 = ((u32) guRandom() + (u32) D_800E8830) & 0x13;
        var_v1 = temp_t4;
        if (temp_t4 & 0x10) {
            var_v1 = -(temp_t4 & 3);
        }
        D_801626F4 = (f32) ((f64) D_801626F4 + ((f64) (f32) var_v1 / 10.0));
        temp_fv0 = (f64) D_801626F4;
        if (temp_fv0 >= 42.0) {
            D_801626F4 = 42.0f;
        } else if (temp_fv0 <= 38.0) {
            D_801626F4 = 38.0f;
        }
    }
}


