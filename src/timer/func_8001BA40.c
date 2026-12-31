#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
/* its saved C fitted to the target by autopilot */
typedef s32 M2C_UNK;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
s32 findTargetTrackEntry();
M2C_UNK updateEventCamera(void);
M2C_UNK updateEventTimerCameraTrack(void *);
s16 findNearestTrackPoint(u16 *);
M2C_UNK updateTrackNeighbors(s32, s16);
M2C_UNK updateTargetByKind(u16 *);
extern u16 D_8008E8F0;
extern void *gEventTimer;
extern void *eventTimerTarget;
extern u16 padButtonsPressed[];
extern s16 repControlSlot;
extern u8 gHudDisplayFlags;
extern u8 eventTimerSavedHudFlags;

typedef struct { unsigned char pad_0[34]; unsigned short field_22; unsigned char pad_24[56]; float field_5C; unsigned char pad_60[4]; float field_64; unsigned char pad_68[184]; void * field_120; unsigned char pad_124[56]; short field_15C; unsigned char pad_15E[2]; short field_160; unsigned char pad_162[18]; unsigned char field_174; unsigned char pad_175[39]; void * field_19C; } __repair_record_D_800DB5D0;
/* Per-frame progress update for one racer: finds its nearest track point and camera state, handles the pad-driven lane/state changes, and tracks the racer's position on the course. */ void func_8001BA40(void) {
    s32 racerIndex;
    s32 pad28[1];
    s32 sp24;
    int pad[2];
    s32 temp_v0_4;
    u16 *racerState;
    s32 padBits;
    u8 temp_v0_3;

    racerIndex = ((__repair_record_D_800DB5D0*)gEventTimer)->field_22 - 1;
    racerState = ((__repair_record_D_800DB5D0*)gEventTimer)->field_19C;
    if (!(gHudDisplayFlags & ((__repair_record_D_800DB5D0*)gEventTimer)->field_22)) {
        if (!((__repair_record_D_800DB5D0*)gEventTimer)->field_174) {
            M2C_FIELD(racerState, s16 *, 0x54) = (s16) ((__repair_record_D_800DB5D0*)gEventTimer)->field_160;
            ((__repair_record_D_800DB5D0*)gEventTimer)->field_120 = racerState;
            M2C_FIELD(racerState, u16 *, 0) = ((__repair_record_D_800DB5D0*)gEventTimer)->field_22;
            updateEventCamera();
            ((__repair_record_D_800DB5D0*)gEventTimer)->field_160 = (s16) M2C_FIELD(racerState, s16 *, 0x54);
        }
 else {
            M2C_FIELD(racerState, s16 *, 0x54) = (s16) ((__repair_record_D_800DB5D0*)gEventTimer)->field_160;
            updateTargetByKind(racerState);
            ((__repair_record_D_800DB5D0*)gEventTimer)->field_160 = findNearestTrackPoint(racerState);
            if (((__repair_record_D_800DB5D0*)gEventTimer)->field_174 == 2) {
                repControlSlot = (s16) racerIndex;
                racerState = &D_8008E8F0;
            }
            *racerState = 3;
            ((__repair_record_D_800DB5D0*)gEventTimer)->field_120 = racerState;
            updateEventTimerCameraTrack(eventTimerTarget);
            M2C_FIELD(eventTimerTarget, s32 *, 0x108) = findTargetTrackEntry();
            M2C_FIELD(eventTimerTarget, f32 *, 0x10C) = (f32) ((__repair_record_D_800DB5D0*)gEventTimer)->field_64;
            M2C_FIELD(eventTimerTarget, f32 *, 0x110) = (f32) ((__repair_record_D_800DB5D0*)gEventTimer)->field_5C;
        }
        if (!(eventTimerSavedHudFlags & ((__repair_record_D_800DB5D0*)gEventTimer)->field_22)) {
            if (!(gHudDisplayFlags & 0x80)) {
                padBits = padButtonsPressed[racerIndex];
                if (padBits & 0xD) {
                    ((__repair_record_D_800DB5D0*)gEventTimer)->field_174 = 0U;
                    eventTimerSavedHudFlags &= ((__repair_record_D_800DB5D0*)gEventTimer)->field_22;
                }
 else if (padBits & 2) {
                    temp_v0_3 = ((__repair_record_D_800DB5D0*)gEventTimer)->field_174;
                    if ((!temp_v0_3) || (temp_v0_3 == 2)) {
                        ((__repair_record_D_800DB5D0*)gEventTimer)->field_174 = 1U;
                        eventTimerSavedHudFlags &= ((__repair_record_D_800DB5D0*)gEventTimer)->field_22;
                    }
 else if (temp_v0_3 == 1) {
                        ((__repair_record_D_800DB5D0*)gEventTimer)->field_174 = 2U;
                        eventTimerSavedHudFlags |= ((__repair_record_D_800DB5D0*)gEventTimer)->field_22 ^ 3;
                    }
                }
            }
        }
    }
 else {
        updateTargetByKind(racerState);
        M2C_FIELD(racerState, s16 *, 0x54) = (s16) ((__repair_record_D_800DB5D0*)gEventTimer)->field_160;
        temp_v0_4 = findNearestTrackPoint(racerState);
        sp24 = temp_v0_4;
        updateTrackNeighbors(temp_v0_4, ((__repair_record_D_800DB5D0*)gEventTimer)->field_15C);
        ((__repair_record_D_800DB5D0*)gEventTimer)->field_160 = (s16) sp24;
        ((__repair_record_D_800DB5D0*)gEventTimer)->field_15C = (s16) sp24;
        M2C_FIELD(racerState, u16 *, 0x56) = (u16) M2C_FIELD(eventTimerTarget, u16 *, 0x16A);
        M2C_FIELD(eventTimerTarget, s32 *, 0x108) = findTargetTrackEntry();
    }
}

