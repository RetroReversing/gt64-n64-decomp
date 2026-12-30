#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

typedef s32 M2C_UNK;
M2C_UNK queueTextDraw(void *, M2C_UNK, s32, M2C_UNK, s32);
M2C_UNK sfxStart(M2C_UNK, M2C_UNK, M2C_UNK);
extern u8 *gEventTimer;
extern void *eventTimerTarget;
extern M2C_UNK eventTimerFree;

/* Per-frame intro for the event timer: draws the banner text (lower while the target is at full scale), plays the start sound on the first frame, advances the frame counter, and hands over to eventTimerFree after 96 frames. */ void func_80022B64(void) {
    s32 textYOffset;
    s32 unusedV1;
    void *temp_v1;

    
    if (!((M2C_FIELD(gEventTimer, s32 *, 0x1C)) & 0x10)) {
        eventTimerTarget = M2C_FIELD(gEventTimer, void **, 0xC);
        if ((f64) M2C_FIELD(eventTimerTarget, f32 *, 0x124) == 1.0) {
            textYOffset = 0x68;
        } else {
            textYOffset = 0x48;
        }
        queueTextDraw(gEventTimer + 0x120, 0x78, (s32) (M2C_FIELD(eventTimerTarget, f32 *, 0x12C) + (f32) textYOffset), 7, (s32) M2C_FIELD(gEventTimer, s16 *, 0x160));
        
    }
    if (!((M2C_FIELD(gEventTimer, s32 *, 0x1C)) & 0x1F)) {
        sfxStart(4, 0x1F, 0x80);
        
    }
    M2C_FIELD(gEventTimer, s32 *, 0x1C) = (s32) ((M2C_FIELD(gEventTimer, s32 *, 0x1C)) + 1);
    if (M2C_FIELD(gEventTimer, s32 *, 0x1C) >= 0x60) {
        M2C_FIELD(gEventTimer, M2C_UNK **, 0) = &eventTimerFree;
    }
}

