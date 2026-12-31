#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
/* its saved C fitted to the target by autopilot */
/* its saved C fitted to the target by autopilot */
extern u8 *gEventTimer;
extern f64 boostMeterRiseRate;
extern f64 gBoostMeterFallRate;
extern f64 gBoostSpeedThreshold;
extern s16 D_8015FD16[];

extern s16 sfxStart(s16, s16, s16);

/* Ramps the player's boost meter (offset 0x180) up while the button is held and down otherwise; fires the boost sound when a tap window is hit and resets the cooldown counter (0x3B4). */ void func_8002D8B4(void *player, s16 buttonHeld) {
    u16 playerIndex = *(u16 *)((u8 *)player + 0x2D4);
    f64 speed;
    f64 absSpeed;

    if (*(s32 *)(gEventTimer + 0x170) & 0x400000) {
        speed = *(f64 *)((u8 *)player + 0x158);
        if (speed < 0.0) {
            absSpeed = -speed;
        }
 else {
            absSpeed = speed;
        }
        if (absSpeed < 1.0) {
            D_8015FD16[*(u16 *)(gEventTimer + 0x22)] = -2;
        }
        *(f64 *)((u8 *)player + 0x180) = 0.0;
    }
 else if (buttonHeld != 0) {

        *(f64 *)((u8 *)player + 0x180) += boostMeterRiseRate;
        if (*(f64 *)((u8 *)player + 0x180) >= 1.0) {
            *(f64 *)((u8 *)player + 0x180) = 1.0;
        }
        if ((*(s16 *)((u8 *)player + 0x3B4) >= 0x14) && (*(s16 *)((u8 *)player + 0x3B4) < 0x29)) {
            *(s32 *)(gEventTimer + 0x174) |= 0x04000000;
            *(s16 *)((u8 *)player + 0x3B4) = 0;
            sfxStart((s16)playerIndex, 0xF, 0x80);
        }
 else {
            *(s16 *)((u8 *)player + 0x3B4) = 0;
        }
    }
 else {


        *(f64 *)((u8 *)player + 0x180) -= gBoostMeterFallRate;
        if (*(f64 *)((u8 *)player + 0x180) < 0.0f) {
            *(f64 *)((u8 *)player + 0x180) = 0.0f;
        }
        if (gBoostSpeedThreshold <= *(f64 *)((u8 *)player + 0x160)) {
            *(s16 *)((u8 *)player + 0x3B4) = 0x3C;
        }
    }
    *(s16 *)((u8 *)player + 0x3B4) = *(s16 *)((u8 *)player + 0x3B4) - 1;
    if (*(s16 *)((u8 *)player + 0x3B4) < 0) {
        *(s16 *)((u8 *)player + 0x3B4) = 0;
    }
}

