#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
/* its saved C fitted to the target by autopilot */
s32 setRumbleMotor(s32, s32);
extern u8 *gEventTimer;
extern s16 gEventTimerSlotTicks[];
extern u32 gRumbleStatus[];

/* Per-frame tick for one event timer slot: when the slot is active, counts its timer down by the input rate and fires the slot event when the countdown reaches zero. */ void func_80044240(void) {
    u8 *v0;
    u8 *a2;
    f64 temp_fv0;

    if (((*(u32 *)(((*(u16 *)(gEventTimer + 0x22) * 6) * 4) + (u8 *)gRumbleStatus)) >> 28) != 0) {
        v0 = gEventTimer + 0x120;
        a2 = *(u8 **)v0;
        if (*(u16 *)(v0 + 0xC) != 0) {
            *(u16 *)(v0 + 0xC) = 0;
            setRumbleMotor(0, *(u16 *)(gEventTimer + 0x22));
        }
        if ((((*(u32 *)(*(u8 **)(v0 + 4)) << 18) >> 28) >= 8) || (gEventTimerSlotTicks[((*(u32 *)(*(u8 **)(v0 + 4)) << 18) >> 28)] == 0)) {
            *(u16 *)(v0 + 0xA) = 0xFFFF;
        }
 else {
            if (((*(u32 *)(*(u8 **)(v0 + 4)) << 18) >> 28) != *(u16 *)(v0 + 0xA)) {
                *(u16 *)(v0 + 0xA) = ((*(u32 *)(*(u8 **)(v0 + 4)) << 18) >> 28);
                *(s16 *)(v0 + 8) = 1;
            }
            temp_fv0 = *(f64 *)(a2 + 0x158);
            if ((s16) (s32) ((temp_fv0 < 0.0) ? -temp_fv0 : temp_fv0) != 0) {
                *(s16 *)(v0 + 8) = (s16) (*(s16 *)(v0 + 8) - ((s16) (s32) ((temp_fv0 < 0.0) ? -temp_fv0 : temp_fv0) / 50) - 1);
                if (*(s16 *)(v0 + 8) < 0) {

                    *(s16 *)(v0 + 8) = gEventTimerSlotTicks[*(u16 *)(v0 + 0xA)];
                    *(u16 *)(v0 + 0xC) = 1;
                    setRumbleMotor(1, *(u16 *)(gEventTimer + 0x22));
                }
            }
        }
    }
}

