/* its saved C fitted to the target by autopilot */
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 queueDrawRecord();
extern u16 gTextLanguage;
extern char gEventLabelTable[];
extern u16 gEventTimerStep;
extern void *gEventTimer;
extern s16 gTimerCompletedMask;
extern void *gTimerTarget;
extern s32 eventTimerFree;

void func_80023C48(void) {
    void *temp_t0;
    void *temp_v0;

    M2C_FIELD(gEventTimer, s32 *, 0x1C) -= gEventTimerStep;
    if (M2C_FIELD(gEventTimer, s32 *, 0x1C) <= 0) {
        gTimerTarget = M2C_FIELD(gEventTimer, void **, 0xC);
        gTimerCompletedMask |= M2C_FIELD(gTimerTarget, u16 *, 0x22);
        M2C_FIELD(gEventTimer, s32 **, 0) = &eventTimerFree;
    }
    temp_v0 = (gTextLanguage * 8) + gEventLabelTable;
    queueDrawRecord(M2C_FIELD(temp_v0, s32 *, 0xC78), M2C_FIELD(temp_v0, s16 *, 0xC7C), M2C_FIELD(temp_v0, s16 *, 0xC7E), 4, 6);
}
