#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef struct OSMesgQueue OSMesgQueue;

void waitForRumbleMessage(void);
void wakeRumbleThread(void);
s32 eepromWriteBlocks(OSMesgQueue *, u8, u8 *, s32);

extern s32 eepromPackedBuf[32];
extern u8 gEepromHeaderString[20];
extern OSMesgQueue gEepromMesgQueue;

/* Clears the packed save buffer, writes it to EEPROM in twelve 0x78-byte pages, then writes the 16-byte "GTINIT REV-OFF" header block; returns 1 if any write reports failure, else 0. */ s32 func_80005CEC(void) {
    s32 *word;
    s32 finalStatus;
    s32 status;
    s32 count;
    s32 page;

    word = eepromPackedBuf;
    count = 0;
    do {
        count++;
        *word = 0;
        word++;
    } while (count < 32);

    page = 0;
    for (count = 0; count != 12; count++, page &= 0xFF) {
        waitForRumbleMessage();
        status = eepromWriteBlocks(&gEepromMesgQueue, (u8)page, (u8 *)eepromPackedBuf, 0x78);
        wakeRumbleThread();
        page += 0x10;
        if (status == 8) {
            return 1;
        }
    }

    waitForRumbleMessage();
    finalStatus = eepromWriteBlocks(&gEepromMesgQueue, 0xF0, gEepromHeaderString, 0x10);
    wakeRumbleThread();
    if (finalStatus == 8) {
        return 1;
    }
    return 0;
}

