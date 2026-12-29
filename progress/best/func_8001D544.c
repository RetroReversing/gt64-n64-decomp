/* its saved C fitted to the target by autopilot */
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

extern s32 gTimerTarget;
extern s16 gTimerCompletedMask;
extern s16 gRaceLapCount;
M2C_UNK * findTargetTrackEntry(void);
M2C_UNK eventTimerAdd(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
s32 eventTimerFindSlot();                                /* extern */
s16 updateLapCounter(M2C_UNK);                         /* extern */
void tickEventTimerLines(s16);                     /* extern */
M2C_UNK updateRacePosition(s32, u16);                    /* extern */
M2C_UNK updateEventCarMotion(s32, void *);                 /* extern */
extern void *gEventTimer;
extern M2C_UNK gSplitHistory;
extern M2C_UNK gTimerPathEntries;
void armEventTimer(void);
extern M2C_UNK func_800229D4;

void func_8001D544(void) {
    s32 temp_t0;
    s16 temp_t0_2;
    s32 temp_t1_2;
    s32 temp_v0;
    s32 temp_v0_2;
    void *temp_v0_3;

    gTimerTarget = M2C_FIELD(gEventTimer, s32 *, 0xC);
    M2C_FIELD(gEventTimer, u16 *, 0x15A) = (u16) M2C_FIELD(gTimerTarget, u16 *, 0x16A);
    tickEventTimerLines(-1);
    gTimerTarget = M2C_FIELD(gEventTimer, s32 *, 0xC);
    temp_v0 = eventTimerFindSlot();
    if (temp_v0 >= 0) {
        temp_t0 = temp_v0 + (M2C_FIELD(gEventTimer, s16 *, 0x150) * 3);
        temp_v0 = M2C_FIELD(((temp_t0 * 4) + (s8 *)&gSplitHistory), s32 *, 0x120);
        if (temp_v0 == 0) {
            M2C_FIELD(((temp_t0 * 4) + (s8 *)&gSplitHistory), s32 *, 0x120) = (s32) ((s32) M2C_FIELD(gEventTimer, s32 *, 0x134) / 10);
        }
 else {
            M2C_FIELD(((temp_t0 * 4) + (s8 *)&gSplitHistory), s32 *, 0) = temp_v0;
            M2C_FIELD(((temp_t0 * 4) + (s8 *)&gSplitHistory), s32 *, 0x120) = (s32) ((s32) M2C_FIELD(gEventTimer, s32 *, 0x134) / 10);
            M2C_FIELD(gEventTimer, s16 *, 0x156) = temp_t0;
            eventTimerAdd(&func_800229D4, 0x1801, 1);
        }
    }
 else {
        temp_v0_2 = updateLapCounter(1);
        if (temp_v0_2 >= 0) {
            if (temp_v0_2 >= 0) {
                updateEventCarMotion(temp_v0_2 + 1, (M2C_FIELD(gEventTimer, u16 *, 0x22) * 0xA8) - 0xA8 + (s8 *)&gTimerPathEntries);
            }
            temp_t0_2 = (temp_v0_2 * 3) + 2;
            temp_t1_2 = M2C_FIELD(((temp_t0_2 * 4) + (s8 *)&gSplitHistory), s32 *, 0x120);
            if (temp_t1_2 == 0) {
                M2C_FIELD(((temp_t0_2 * 4) + (s8 *)&gSplitHistory), s32 *, 0x120) = (s32) ((s32) M2C_FIELD(gEventTimer, s32 *, 0x134) / 10);
            }
 else {
                M2C_FIELD(((temp_t0_2 * 4) + (s8 *)&gSplitHistory), s32 *, 0) = temp_t1_2;
                M2C_FIELD(((temp_t0_2 * 4) + (s8 *)&gSplitHistory), s32 *, 0x120) = (s32) ((s32) M2C_FIELD(gEventTimer, s32 *, 0x134) / 10);
                M2C_FIELD(gEventTimer, s16 *, 0x156) = temp_t0_2;
                eventTimerAdd(&func_800229D4, 0x1801, 1);
            }
        }
    }
    if (M2C_FIELD(gEventTimer, s16 *, 0x150) < gRaceLapCount) {
        updateRacePosition(M2C_FIELD(gEventTimer, u16 *, 0x22) - 1, M2C_FIELD(gTimerTarget, u16 *, 0x16A));
    }
 else {
        M2C_FIELD((M2C_FIELD(gTimerTarget, M2C_UNK **, 0xC)), u8 *, 0x121) = (u8) (M2C_FIELD((M2C_FIELD(gTimerTarget, M2C_UNK **, 0xC)), u8 *, 0x121) | M2C_FIELD(gEventTimer, u16 *, 0x22));
        gTimerCompletedMask &= ~M2C_FIELD(gEventTimer, u16 *, 0x22);
        M2C_FIELD(gEventTimer, void (**)(void), 0) = armEventTimer;
    }
    if (M2C_FIELD(M2C_FIELD(gTimerTarget, M2C_UNK **, 0xC), u8 *, 0x123) != 0) {
        M2C_FIELD(gEventTimer, void (**)(void), 0) = armEventTimer;
    }
    M2C_FIELD(gTimerTarget, s32 **, 0x108) = findTargetTrackEntry();
}


