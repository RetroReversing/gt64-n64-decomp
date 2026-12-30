#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif

M2C_UNK queueTextDraw(void *, M2C_UNK, s32, M2C_UNK, s32);
M2C_UNK sfxStart(M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK sprintf(void *, M2C_UNK *, u32, u32);
extern u8 *gEventTimer;
extern M2C_UNK eventTimerFree;

/* Per-frame update for the event timer's on-screen clock: draws the time as seconds and hundredths, beeps every 32 frames, and after 128 frames hands over to eventTimerFree. */ void func_8002BC08(void) {
    s32 flags;
    u32 seconds;

    flags = M2C_FIELD(gEventTimer, s32 *, 0x1C);
    if (!(flags & 0x10)) {
        seconds = (M2C_FIELD(gEventTimer, u32 *, 0x130)) / 10000U;
        sprintf(gEventTimer + 0x140, "%2d\"%03d", seconds, ((M2C_FIELD(gEventTimer, u32 *, 0x130)) - seconds * 10000U) / 10U);
        queueTextDraw(gEventTimer + 0x140, 0x88, (s32) (M2C_FIELD(gEventTimer, f64 *, 0x48) + 60.0), 0, 6);
        flags = M2C_FIELD(gEventTimer, s32 *, 0x1C);
    }
    if (!(flags & 0x1F)) {
        sfxStart(4, 0x1F, 0x80);
        flags = M2C_FIELD(gEventTimer, s32 *, 0x1C);
    }
    M2C_FIELD(gEventTimer, s32 *, 0x1C) = (s32) (flags + 1);
    if (M2C_FIELD(gEventTimer, s32 *, 0x1C) >= 0x80) {
        M2C_FIELD(gEventTimer, M2C_UNK **, 0) = &eventTimerFree;
    }
}

