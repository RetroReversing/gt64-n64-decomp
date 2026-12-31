#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
/* its saved C fitted to the target by autopilot */
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
typedef s32 M2C_UNK;
void insertEventTimerDrawEntry(void);
extern void eventTimerUpdateSprite(u8);
extern void *gEventTimer;
extern s16 gEventType;
extern u16 eventRoundSelector;
void eventTimerUpdateCountdown(void);

typedef struct {
    void (*m0)(void);
    char pad4[0x18];
    s32 m1C;
    char pad20[0x2];
    u16 m22;
    char pad24[0x24];
    f64 m48;
    char pad50[0x1C];
    f32 m6C;
    char pad70[0xB0];
    s16 m120;
    s16 m122;
} Rec_func_80023584_D_800DB5D0;

typedef struct {
    s32 w[9];
} Blk36;

extern Blk36 eventTimerRoundDurations;

/* Checks whether the event timer has run out; on timeout it resets the timer, adds the round's extra time and arms the countdown callback. Then it advances the frame counter, updates the sprite and queues the draw entry. */ void func_80023584(void) {
    s32 roundOffset;
    Blk36 durationTable;

    if (((((Rec_func_80023584_D_800DB5D0 *) gEventTimer)->m48) + (f64) (((Rec_func_80023584_D_800DB5D0 *) gEventTimer)->m6C)) <= 0.0) {
        (((Rec_func_80023584_D_800DB5D0 *) gEventTimer)->m1C) = 0x88B8;
        (((Rec_func_80023584_D_800DB5D0 *) gEventTimer)->m48) = 0.0;
        (((Rec_func_80023584_D_800DB5D0 *) gEventTimer)->m6C) = 0.0f;
        if (gEventType == 4) {
            durationTable = eventTimerRoundDurations;
            roundOffset = eventRoundSelector - 9;
            if (roundOffset != 0) {
                if ((((Rec_func_80023584_D_800DB5D0 *) gEventTimer)->m22) == 1) {
                    if (roundOffset > 0) {
                        (((Rec_func_80023584_D_800DB5D0 *) gEventTimer)->m1C) += durationTable.w[roundOffset - 1];
                    }
 else {
                        goto block_7;
                    }
                }
 else {
block_7:
                    if (((((Rec_func_80023584_D_800DB5D0 *) gEventTimer)->m22) == 2) && (roundOffset < 0)) {
                        roundOffset = -roundOffset;
                        (((Rec_func_80023584_D_800DB5D0 *) gEventTimer)->m1C) += durationTable.w[roundOffset - 1];
                    }
                }
            }
        }
        (((Rec_func_80023584_D_800DB5D0 *) gEventTimer)->m120) = 4;
        (((Rec_func_80023584_D_800DB5D0 *) gEventTimer)->m0) = eventTimerUpdateCountdown;
    }
    (((Rec_func_80023584_D_800DB5D0 *) gEventTimer)->m122) = (s16) ((((Rec_func_80023584_D_800DB5D0 *) gEventTimer)->m122) + 1);
eventTimerUpdateSprite(1);

    insertEventTimerDrawEntry();
}

