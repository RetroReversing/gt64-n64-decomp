#include "decompdecomp_sync_8e4785846a53e0cd984c.h"
#line 1 "func.c"
void eventTimerUpdateSprite(u8);
void debugPrintf(void *, ...);

extern u8 sDebugClearScreenFmt[];
extern u8 gDebugActionCheckBanner[];
extern u8 sDebugFmtPositionX[];
extern u8 gDebugFmtPositionY[];
extern u8 sDebugFmtRevolution[];
extern u8 sDebugFmtSpriteNumber[];

typedef struct {
    u8 pad0[0xC];
    u16 buttons;
    s8 stickX;
    s8 stickY;
} InputState;

typedef struct {
    u8 pad0[0x40];
    f64 x;
    f64 z;
    u8 pad50[0x10];
    f32 angle;
    u8 pad64[0x12];
    u16 sprite;
    u8 pad78[0xA];
    u8 mode;
    u8 pad83;
    u8 alpha;
    u8 pad85[0x93];
    u8 flags;
} SpriteObj;

extern InputState gPadSnapshot;
extern SpriteObj debugSpriteObj;
extern SpriteObj *gEventTimer;
extern u16 gPadPressed;
extern u16 gDebugPadButtons;

/* Debug sprite editor tick: moves (x/z), rotates, scales the sprite and toggles its alpha mode from pad input, then prints the values and draws. */ void func_800009DC(void) {
    debugPrintf(&sDebugClearScreenFmt, 0x1BU, 0x5B, 0x48, 0x1B, 0x5B, 0x4A);
    debugPrintf(&gDebugActionCheckBanner);
    gEventTimer = &debugSpriteObj;
    if (gPadSnapshot.buttons & 0x800) {
        gEventTimer->z += 1.0;
    }
    if (gPadSnapshot.buttons & 0x400) {
        gEventTimer->z -= 1.0;
    }
    if (gPadSnapshot.buttons & 0x200) {
        gEventTimer->x -= 1.0;
    }
    if (gPadSnapshot.buttons & 0x100) {
        gEventTimer->x += 1.0;
    }
    if (gPadPressed & 0x20) {
        gEventTimer->mode ^= 0x80;
        if (gEventTimer->mode & 0x80) {
            gEventTimer->alpha = 0x80;
        }
    }
    if (gEventTimer->mode & 0x80) {
        gEventTimer->alpha += gPadSnapshot.stickY / 10;
        if ((s32)gEventTimer->alpha >= 0x100) {
            gEventTimer->alpha = 0xFF;
        }
        if ((s32)gEventTimer->alpha < 0) {
            gEventTimer->alpha = 0;
        }
    }
    gEventTimer->angle += (f32)(gPadSnapshot.stickX / 10);
    if (360.0 < (f64)gEventTimer->angle) {
        gEventTimer->angle = (f32)((f64)gEventTimer->angle - 360.0);
    }
    if ((f64)gEventTimer->angle < 0.0) {
        gEventTimer->angle = (f32)((f64)gEventTimer->angle + 360.0);
    }
    if (gDebugPadButtons & 0xF) {
        if (gDebugPadButtons & 8) {
            gEventTimer->sprite++;
        }
        if (gDebugPadButtons & 4) {
            gEventTimer->sprite--;
        }
        if (gDebugPadButtons & 2) {
            gEventTimer->sprite += 0x10;
        }
        if (gDebugPadButtons & 1) {
            gEventTimer->sprite -= 0x10;
        }
        if ((s16)gEventTimer->sprite < 0) {
            gEventTimer->sprite = 0;
        }
        gEventTimer->sprite = gEventTimer->sprite;
        gEventTimer->flags |= 0x80;
    }
    debugPrintf(&sDebugFmtPositionX, gEventTimer->x);
    debugPrintf(&gDebugFmtPositionY, gEventTimer->z);
    debugPrintf(&sDebugFmtRevolution, (f64)gEventTimer->angle);
    debugPrintf(&sDebugFmtSpriteNumber, gEventTimer->sprite);
    eventTimerUpdateSprite(1);
}

