#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
s32 eepromWriteSaveImage(void);
void waitForRumbleMessage(void);
void wakeRumbleThread(void);
typedef struct OSMesgQueue_s OSMesgQueue;
s32 osEepromProbe(OSMesgQueue *);
s32 osEepromLongRead(OSMesgQueue *, u8, u8 *, s32);
extern u8 gEepromHeaderString[20];
extern u8 gEepromHeaderStringRevOn[20];
extern s16 gEepromRevOn;
extern u8 gEepromHeader[16];
extern s16 gEepromInitMismatch;
extern OSMesgQueue gEepromMesgQueue;

/**
 * EEPROM header check
 */
s32 func_80005DF0(void) {
    s32 var_a0;
    u8 *var_v0_2;
    u8 *var_v1;
    u8 *pad_ptr;
    s32 sp1C;
    u8 *var_v1_2;

    waitForRumbleMessage();
    var_a0 = osEepromProbe(&gEepromMesgQueue);
    wakeRumbleThread();
    if (var_a0 != 2) {
        return 1;
    }
    waitForRumbleMessage();
    sp1C = osEepromLongRead(&gEepromMesgQueue, 0xF0, gEepromHeader, 0x10);
    wakeRumbleThread();
    if (sp1C == 8) {
        return 1;
    }
    var_v1 = gEepromHeaderStringRevOn;
    var_v0_2 = gEepromHeader + 8;
    var_a0 = 0;
    do {
        if (*var_v1 != *var_v0_2) {
            break;
        }
        var_v1 += 1;
        var_a0 += 1;
        var_v0_2 += 1;
    } while (var_a0 < 8);
    if (var_a0 != 8) {
        gEepromRevOn = 0;
    } else {
        gEepromRevOn = 0x1234;
    }
    var_a0 = 0;
    gEepromInitMismatch = 0;
    var_v1_2 = gEepromHeaderString;
    var_v0_2 = gEepromHeader;
    do {
        if (*var_v1_2 != *var_v0_2) {
            break;
        }
        var_v1_2 += 1;
        var_a0 += 1;
        var_v0_2 += 1;
    } while (var_a0 != 8);
    if (var_a0 != 8) {
        gEepromInitMismatch = var_a0 + 1;
        return eepromWriteSaveImage();
    }
    return 0;
}

