#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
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

s32 updateEventCamera(void); /* matched callee */
void eventTimerResetRaceState(void); /* matched callee */
void eventTimerSetSplit(s32, s32); /* matched callee */
s32 eventTimerStartMusic(s16); /* matched callee */
void resetEventTimerSlots(void); /* matched callee */
void *eventTimerAdd(void (*)(void), u32, s32);
void queueTextDraw(const char *, s32, s32, u16, s16);
s32 eventTimerFindSlot();                                /* extern */
s16 updateLapCounter(s32);                         /* extern */
void tickEventTimerLines(s16);                         /* extern */
void drawLapTimeRows(s16);                         /* extern */
M2C_UNK recordEventRaceTime(s32);                         /* extern */
M2C_UNK eventTimerRecordSplit();                            /* extern */
M2C_UNK eventTimerLoadAssetSet(M2C_UNK);                     /* extern */
s16 sfxStart(s16, s16, s16);   /* extern */
M2C_UNK resetSfxState();                            /* extern */
s16 sfxReleaseVoice(s16);       /* extern */
s32 setRumbleMode(u16, s16);                /* extern */
extern u16 gTextLanguage;
extern u8 D_80093850[];
extern u8 *gEventTimer;
extern void *eventTimerTarget;
extern s16 gTimerCompletedMask;
extern s16 gRaceLapCount;
extern u16 gEventSplitLabelEnabled;
extern s32 gEventRecordTimes[];
extern u32 gLastCheckpointSplit;
void beginEventTimerFadeIn(void);
void drawFinishScreen(void);
void armEventTimerLabelUpdate(void);

typedef struct { unsigned char pad_0[28]; int field_1C; unsigned char pad_20[2]; unsigned short field_22; unsigned char pad_24[264]; float field_12C; int field_130; int field_134; unsigned char pad_138[16]; int field_148; unsigned char pad_14C[4]; short field_150; unsigned char pad_152[18]; float field_164; float field_168; short field_16C; } __repair_record_gEventTimer;
/* Handles a checkpoint crossing: records the split time, then either advances the lap or, on the final lap, ends the race (sets the finish state and queues the finish screen). Otherwise it ticks the lines and draws the HUD. */ void func_800194EC(void) {
    s32 slot;
    u32 *splitTimes;
    s32 finishSlot;

    eventTimerTarget = M2C_FIELD(gEventTimer, M2C_UNK **, 0xC);
    slot = eventTimerFindSlot();
    if (slot >= 0) {
gEventRecordTimes[slot] = (s32) ((__repair_record_gEventTimer*)gEventTimer)->field_130 / 10;
        slot += ((__repair_record_gEventTimer*)gEventTimer)->field_150 * 3;
        eventTimerSetSplit(slot, (s32) ((__repair_record_gEventTimer*)gEventTimer)->field_134 / 10);
    }
 else {
        slot = updateLapCounter(1);
        if (slot >= 0) {
            eventTimerSetSplit((slot * 3) + 2, (s32) ((__repair_record_gEventTimer*)gEventTimer)->field_134 / 10);
            if (gEventSplitLabelEnabled != 0) {
                eventTimerAdd(armEventTimerLabelUpdate, 0x1801, 1);
            }
            splitTimes = (u32 *)(((__repair_record_gEventTimer*)gEventTimer)->field_148 + (slot * 4));
            gLastCheckpointSplit = *splitTimes / 10U;
            recordEventRaceTime(slot);
        }
    }
    if ((gRaceLapCount >= 0) && (((__repair_record_gEventTimer*)gEventTimer)->field_150 >= gRaceLapCount)) {
        eventTimerRecordSplit();
        M2C_FIELD(M2C_FIELD(eventTimerTarget, M2C_UNK **, 0xC), u8 *, 0x121) |= ((__repair_record_gEventTimer*)gEventTimer)->field_22;
        gTimerCompletedMask &= ~((__repair_record_gEventTimer*)gEventTimer)->field_22;
        ((__repair_record_gEventTimer*)gEventTimer)->field_1C = 0xEA60;
        ((__repair_record_gEventTimer*)gEventTimer)->field_164 = 180.0f;
        ((__repair_record_gEventTimer*)gEventTimer)->field_16C = 0x40;
        ((__repair_record_gEventTimer*)gEventTimer)->field_168 = 64.0f;
        finishSlot = ((__repair_record_gEventTimer*)gEventTimer)->field_22 - 1;
        sfxReleaseVoice(finishSlot);
        setRumbleMode(1, finishSlot);
        eventTimerResetRaceState();
        resetSfxState();
        resetEventTimerSlots();
        sfxStart(4, 0xB, 0x80);
        eventTimerLoadAssetSet(8);
        eventTimerStartMusic(1);
        eventTimerAdd(beginEventTimerFadeIn, 0x1F01, 1);
        M2C_FIELD(gEventTimer, void (**)(void), 0) = drawFinishScreen;
    }
 else {
        tickEventTimerLines(((__repair_record_gEventTimer*)gEventTimer)->field_150);
        queueTextDraw((const char *)M2C_FIELD((D_80093850 + (gTextLanguage * 8)), M2C_UNK **, 0xA38), M2C_FIELD((D_80093850 + (gTextLanguage * 8)), s16 *, 0xA3C), (s32) (((__repair_record_gEventTimer*)gEventTimer)->field_12C + 32.0f), 0, 0);
        switch (gTextLanguage) {                       /* irregular */
        case 0:
            queueTextDraw(gEventTimer + 0x138, 0x40, (s32) (((__repair_record_gEventTimer*)gEventTimer)->field_12C + 24.0f), 7, 3);
            break;
        case 1:
            queueTextDraw(gEventTimer + 0x138, 0x45, (s32) (((__repair_record_gEventTimer*)gEventTimer)->field_12C + 24.0f), 7, 3);
            break;
        case 2:
            queueTextDraw(gEventTimer + 0x138, 0x4A, (s32) (((__repair_record_gEventTimer*)gEventTimer)->field_12C + 24.0f), 7, 3);
            break;
        }
    }
    drawLapTimeRows(gRaceLapCount);
    updateEventCamera();
}





