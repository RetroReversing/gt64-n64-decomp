/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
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

s32 queueDrawRecord();
s32 formatRaceTime();
extern u16 gTextLanguage;
extern char gEventLabelTable[];
extern u8 *gEventTimer;
extern u16 gEventTimerFlags;
extern s32 gSplitBestTime;
extern s32 updateEventTimerCountdown;

void func_80021CD8(void) {
    void *temp_v0;

    if (gEventTimerFlags & 0x80) {
        gEventTimerFlags &= 0xFF7F;
        M2C_FIELD(gEventTimer, s32 *, 0x1C) = 0x7530;
        formatRaceTime(gSplitBestTime, gEventTimer + 0x120, &gEventTimerFlags);
        M2C_FIELD(gEventTimer, s32 **, 0) = &updateEventTimerCountdown;
    }
    temp_v0 = (gTextLanguage * 8) + gEventLabelTable;
    queueDrawRecord(M2C_FIELD(temp_v0, s32 **, 0xBB8), M2C_FIELD(temp_v0, s16 *, 0xBBC), M2C_FIELD(temp_v0, s16 *, 0xBBE), 8, 3);
    queueDrawRecord(gEventTimer + 0x120, 0xDC, 0x30, 0, 0);
}
