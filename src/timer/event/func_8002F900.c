#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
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

M2C_UNK clampPlayerSpeedsAndBoost(s32);                         /* extern */
M2C_UNK updatePlayerBoost(s32);                         /* extern */
M2C_UNK func_8002E574(s32);                         /* extern */
M2C_UNK updateScaledOutputs();                            /* extern */
M2C_UNK updateMotionModeChange(s32);                         /* extern */
M2C_UNK updateVehicleSteering(s32);                         /* extern */
extern void *gEventTimer;

/* Runs the per-actor update steps in order for one player: scaled outputs, a motion mode change when flagged in gEventTimer, then speed clamping and the remaining actor updates. */ void func_8002F900(s32 playerIdx) {
    updateScaledOutputs();
    if (M2C_FIELD(gEventTimer, s32 *, 0x170) & 0x400) {
        updateMotionModeChange(playerIdx);
    }
    updateVehicleSteering(playerIdx);
    clampPlayerSpeedsAndBoost(playerIdx);
    updatePlayerBoost(playerIdx);
    func_8002E574(playerIdx);
}

