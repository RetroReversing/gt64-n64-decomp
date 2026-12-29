/* its saved C fitted to the target by autopilot */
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

M2C_UNK eventTimerAdd(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
void queueTextDraw(const char *, s32, s32, u16, s16);
M2C_UNK queueDrawRecord(M2C_UNK *, s16, s16, M2C_UNK, s32); /* extern */
s32 eventTimerFindSlot();                                /* extern */
s32 updateLapCounter(M2C_UNK);                         /* extern */
void tickEventTimerLines(s16); /* matched callee */
void drawLapTimeRows(s16); /* matched callee */
M2C_UNK updateRacePosition(s32, u16);                    /* extern */
M2C_UNK func_8001728C(s32);                         /* extern */
int sprintf(char *, const char *, ...);
extern u16 gTextLanguage;
extern M2C_UNK gEventLabelTable;
extern u8 *gEventTimer;
extern void *gTimerTarget;
extern s16 gTimerCompletedMask;
extern s16 gRaceLapCount;
extern s16 D_8015FC36;
extern s16 D_8015FC3C;
extern u32 carTimes[8];
extern s16 carRanks[8];
extern s16 D_8015FD1E;
extern s16 D_8015FD20;
extern u32 D_8015FD24;
extern s16 gLeaderLap;
extern M2C_UNK func_800227E4;
extern M2C_UNK lapSignUpdate;

s32 func_800173EC(void) {
    char sp48[8];
    s32 sp44;
    s32 sp3C;
    s32 sp38;
    s32 var_a2;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_t1;
    s32 var_v0;
    u16 temp_v1;
    u32 temp_lo;
    u32 *temp_a0;
    void *temp_v0_3;
    void *temp_v0_4;
    void *temp_v0_5;
    void *temp_v0_6;
    void *temp_v0_7;

    sp38 = 0;
    tickEventTimerLines(M2C_FIELD(gEventTimer, s16 *, 0x150));
    sp3C = 0;
    temp_v0 = eventTimerFindSlot();
    if (temp_v0 >= 0) {
        var_t1 = temp_v0 + (M2C_FIELD(gEventTimer, s16 *, 0x150) * 3);
        goto block_9;
    }
    temp_v0_2 = updateLapCounter(1);
    sp44 = temp_v0_2;
    if (temp_v0_2 >= 0) {
        temp_lo = (u32) *(s32 *)(M2C_FIELD(gEventTimer, s32 *, 0x148) + (temp_v0_2 * 4)) / 10U;
        if (temp_lo < (u32) D_8015FD24) {
            D_8015FD1E = (s16) temp_v0_2;
            D_8015FD24 = temp_lo;
            D_8015FD20 = M2C_FIELD(gTimerTarget, s16 *, 0x74);
        }
        if (D_8015FC36 != 0) {
            sp3C = 1;
        }
 else {
            eventTimerAdd(&lapSignUpdate, 0x1802, 1);
        }
        eventTimerAdd(&func_800227E4, 0x1801, 1);
        carTimes[M2C_FIELD(gEventTimer, u16 *, 0x22) - 1] =
            (u32)(M2C_FIELD(gEventTimer, s32 *, 0x134) / 10) & 0xFFFFFFU;
        temp_a0 = &carTimes[M2C_FIELD(gEventTimer, u16 *, 0x22)];
        var_t1 = (sp44 * 3) + 2;
        temp_a0[-1] = temp_a0[-1] |
            ((u32)(gRaceLapCount - M2C_FIELD(gEventTimer, s16 *, 0x150)) << 24);
block_9:
        sp44 = var_t1;
    }
    updateRacePosition(M2C_FIELD(gEventTimer, u16 *, 0x22) - 1, M2C_FIELD(gTimerTarget, u16 *, 0x16A));
    if (M2C_FIELD(gEventTimer, s16 *, 0x162) == 1) {
        gLeaderLap = M2C_FIELD(gEventTimer, s16 *, 0x150);
    }
    sprintf(sp48, "%d", M2C_FIELD(gEventTimer, s16 *, 0x162));
    if (M2C_FIELD(gEventTimer, s16 *, 0x162) == 1) {
        var_v0 = 8;
    }
 else {
        var_v0 = 9;
    }
    queueTextDraw(sp48, 0x104, 0x24, 3, var_v0);
    queueDrawRecord("/8", 0x10C, 0x24, 3, 9);
    queueDrawRecord("o", 0xF8, 0x1C, 0, 0);
    if ((gRaceLapCount >= 0) && (M2C_FIELD(gEventTimer, s16 *, 0x150) >= gRaceLapCount)) {
        temp_v0_3 = M2C_FIELD(gTimerTarget, M2C_UNK **, 0xC);
        M2C_FIELD(temp_v0_3, u8 *, 0x121) = (u8) (M2C_FIELD(temp_v0_3, u8 *, 0x121) | M2C_FIELD(gEventTimer, u16 *, 0x22));
        temp_v0_4 = M2C_FIELD(gTimerTarget, M2C_UNK **, 0xC);
        sp38 = 1;
        M2C_FIELD(temp_v0_4, u16 *, 0x124) = (u16) (M2C_FIELD(temp_v0_4, u16 *, 0x124) + 1);
        gTimerCompletedMask &= ~M2C_FIELD(gEventTimer, u16 *, 0x22);
        D_8015FC36 = -1;
        D_8015FC3C = -1;
        *(u16 *)&carRanks[M2C_FIELD(gEventTimer, u16 *, 0x22) - 1] =
            (u16)(M2C_FIELD(gEventTimer, s16 *, 0x162) - 1);
    }
 else if (sp3C != 0) {
        temp_v0_5 = M2C_FIELD(gTimerTarget, M2C_UNK **, 0xC);
        M2C_FIELD(temp_v0_5, u8 *, 0x121) = (u8) (M2C_FIELD(temp_v0_5, u8 *, 0x121) | M2C_FIELD(gEventTimer, u16 *, 0x22));
        gTimerCompletedMask &= ~M2C_FIELD(gEventTimer, u16 *, 0x22);
        sp38 = 1;
        D_8015FC3C = -1;
        *(u16 *)&carRanks[M2C_FIELD(gEventTimer, u16 *, 0x22) - 1] =
            (u16)(M2C_FIELD(gEventTimer, s16 *, 0x162) - 1);
    }
 else {
        temp_v0_6 = (gTextLanguage * 8) + &gEventLabelTable;
        queueTextDraw((const char *)M2C_FIELD(temp_v0_6, M2C_UNK **, 0xA38), M2C_FIELD(temp_v0_6, s16 *, 0xA3C), (s32) (M2C_FIELD(gEventTimer, f32 *, 0x12C) + 32.0f), 0, 0);
        temp_v1 = gTextLanguage;
        switch (temp_v1) {                          /* irregular */
        case 0:
            queueTextDraw((const char *)gEventTimer + 0x138, 0x7, (s32) (M2C_FIELD(gEventTimer, f32 *, 0x12C) + 24.0f), 312, 3);
            break;
        case 1:
            queueTextDraw((const char *)gEventTimer + 0x138, 0x7, (s32) (M2C_FIELD(gEventTimer, f32 *, 0x12C) + 24.0f), 312, 3);
            break;
        case 2:
            queueTextDraw((const char *)gEventTimer + 0x138, 0x7, (s32) (M2C_FIELD(gEventTimer, f32 *, 0x12C) + 24.0f), 312, 3);
            break;
        }
        temp_v0_7 = (temp_v1 * 8) + &gEventLabelTable;
        queueDrawRecord(M2C_FIELD(temp_v0_7, M2C_UNK **, 0xA50), M2C_FIELD(temp_v0_7, s16 *, 0xA54), M2C_FIELD(temp_v0_7, s16 *, 0xA56), 8, 3);
        var_a2 = gLeaderLap + 1;
        if (var_a2 <= 0) {
            var_a2 = 1;
        }
        sprintf(sp48, "%2d", var_a2);
        queueTextDraw(sp48, 0x20, 0xCC, 7, 3);
        sprintf(sp48, "/%-2d", gRaceLapCount);
        queueTextDraw(sp48, 0x30, 0xCC, 7, 6);
        if (sp44 >= 0) {
            func_8001728C(sp44);
        }
    }
    drawLapTimeRows((s16) (M2C_FIELD(gEventTimer, s16 *, 0x150) + 1));
    return sp38;
}


