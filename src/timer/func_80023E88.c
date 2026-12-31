#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef struct Entry {
    u16 unk0;
    u16 unk2;
} Entry;

typedef struct Obj {
    void (*step)(void);
    u8 pad04[8];
    struct Obj *child;
    u8 pad10[0xC];
    s32 timer;
    u8 pad20[2];
    u16 mask;
    u8 pad24[0x24];
    f64 unk48;
    u8 pad50[0x14];
    f32 unk64;
    u8 pad68[0xB8];
    Entry *list;
    u16 cur;
    s16 prev;
    u16 max;
    u16 last;
    s16 out;
    u8 pad12E[0x2A];
    s16 idx;
} Obj;

s32 queueDrawRecord(s32, s16, s32, s32, s32);
s32 sfxStart(s32, s32, s32);
extern u16 gTextLanguage;
typedef struct {
    s32 unk0;
    s16 unk4;
} Rec_D_80093850;
typedef struct {
    u8 pad0[0xC];
    struct Obj *unkC;
    u8 pad10[0xC];
    s32 unk1C;
    u8 pad20[2];
    u16 unk22;
    u8 pad24[0x24];
    f64 unk48;
    u8 pad50[0xD0];
    Entry *unk120;
    u16 unk124;
    s16 unk126;
    u16 unk128;
    u16 unk12A;
    s16 unk12C;
} Rec_D_800DB5D0;
typedef struct {
    u8 pad0[0xC];
    struct Obj *unkC;
    u8 pad10[0x54];
    f32 unk64;
    u8 pad68[0xF0];
    s16 unk158;
} Rec_D_800DB5D4;
extern f32 gTrackHeadingTable[];
extern Rec_D_80093850 gEventTimerLabels[];
extern Rec_D_800DB5D0 *gEventTimer;
extern Rec_D_800DB5D4 *eventTimerTarget;
extern f64 kEventTimerHeadingOffset90;
extern f64 kTrackCheckpointHalfTurnDouble;
extern f64 kTrackHeadingFullTurn;
extern f64 kEventTimerFullTurnDouble360;
extern f64 kTrackCheckpointNearZoneLimit;
extern u16 gEventTimerStep;
extern u16 eventTimerVariantFlag;
extern s16 gTimerCompletedMask;

/* Watches the car's heading against the checkpoint it should reach next. Keeps a
 * short ring of recent checkpoint hits in the timer, and in the far zone counts
 * down the alarm timer and plays its sound. */
void func_80023E88(void) {
    f32 diff;
    f32 relAngle;
    s16 targetIdx;
    Entry *entries;
    s32 attempt;
    s32 cursor;
    s16 prevCursor;
    s32 cursorFar;
    s16 prevCursorFar;

    eventTimerTarget = gEventTimer->unkC;
    targetIdx = eventTimerTarget->unk158;
    eventTimerTarget = eventTimerTarget->unkC;
    relAngle = gTrackHeadingTable[targetIdx];
    relAngle = (f64) relAngle - ((f64) eventTimerTarget->unk64 - 90.0);
    if (eventTimerVariantFlag == 0x1234) {
        relAngle += 180.0;
    }
    if (relAngle < 0.0f) {
        relAngle += 360.0;
    }
    if (relAngle > 360.0) {
        relAngle -= 360.0;
    }
    entries = (Entry *) gEventTimer->unk120;
    if (relAngle >= 0.0 && relAngle <= kTrackCheckpointNearZoneLimit) {
        if (targetIdx != gEventTimer->unk12A) {
            cursor = gEventTimer->unk124;
            for (attempt = 0; attempt != 2; attempt++) {
                if (targetIdx == entries[cursor].unk0) {
                    gEventTimer->unk12C = entries[cursor].unk2 | 0x8000;
                    gEventTimer->unk126 = cursor;
                    gEventTimer->unk124 = cursor + 1;
                    if (gEventTimer->unk128 < gEventTimer->unk124) {
                        gEventTimer->unk124 = 0;
                    }
                    cursor = -1;
                    break;
                }
                cursor += 1;
                if ((s32) gEventTimer->unk128 < cursor) {
                    cursor = 0;
                }
            }
            if (cursor >= 0) {
                prevCursor = gEventTimer->unk126;
                if (targetIdx == entries[prevCursor].unk0) {
                    gEventTimer->unk124 = prevCursor;
                    gEventTimer->unk126--;
                    if (gEventTimer->unk126 < 0) {
                        gEventTimer->unk126 = gEventTimer->unk128;
                    }
                }
            }
            gEventTimer->unk12A = targetIdx;
        }
    } else {
        if (targetIdx != gEventTimer->unk12A) {
            cursorFar = gEventTimer->unk124;
            for (attempt = 0; attempt != 2; attempt++) {
                if (targetIdx == entries[cursorFar].unk0) {
                    gEventTimer->unk126 = cursorFar;
                    gEventTimer->unk124 = cursorFar + 1;
                    if (gEventTimer->unk128 < gEventTimer->unk124) {
                        gEventTimer->unk124 = 0;
                    }
                    cursorFar = -1;
                    break;
                }
                cursorFar += 1;
                if ((s32) gEventTimer->unk128 < cursorFar) {
                    cursorFar = 0;
                }
            }
            if (cursorFar >= 0) {
                prevCursorFar = gEventTimer->unk126;
                if (targetIdx == entries[prevCursorFar].unk0) {
                    gEventTimer->unk124 = prevCursorFar;
                    gEventTimer->unk126--;
                    if (gEventTimer->unk126 < 0) {
                        gEventTimer->unk126 = gEventTimer->unk128;
                    }
                }
            }
            gEventTimer->unk12A = targetIdx;
        }
        if (gTimerCompletedMask & gEventTimer->unk22) {
            queueDrawRecord(gEventTimerLabels[gTextLanguage + 0x192].unk0, gEventTimerLabels[gTextLanguage + 0x192].unk4, (s32) gEventTimer->unk48, 6, 4);
            gEventTimer->unk1C -= gEventTimerStep;
            if (gEventTimer->unk1C <= 0) {
                gEventTimer->unk1C = 0x2710;
                sfxStart(4, 0x28, 0x80);
            }
        }
    }
}

