#include "decompdecomp_sync_8e4785846a53e0cd984c.h"
#line 1 "func.c"
struct SaveQueue;

void waitForRumbleMessage(void);
void wakeRumbleThread(void);
s32 osEepromProbe(struct SaveQueue *);
s32 eepromWriteBlocks(struct SaveQueue *, u8, u8 *, s32);
extern struct SaveQueue eepromQueue;
extern s32 eepromPackedBuf[8][4];

/* Checks the EEPROM, clears the packed save buffer, and writes it to the given save slot's two EEPROM blocks; returns bit flags for failed writes. */ s32 func_8000666C(register u32 saveSlot) {
    s32 probeResult;
    volatile s32 result;
    volatile s32 probe;
    s32 writeStatus;
    s32 (*row)[4];

    waitForRumbleMessage();
    probeResult = osEepromProbe(&eepromQueue);
    wakeRumbleThread();
    if (probeResult != 2) {
        return 1;
    }

    row = eepromPackedBuf;
    probeResult = 0;
clear_row: {
        probeResult += 4;
        (*row)[1] = 0;
        (*row)[2] = 0;
        (*row)[3] = 0;
        row++;
        row[-1][0] = 0;
    }
    if (probeResult != 32) {
        goto clear_row;
    }

    result = 0;
    saveSlot <<= 5;
    waitForRumbleMessage();
    writeStatus = eepromWriteBlocks(&eepromQueue, (u8)saveSlot, (u8 *)&eepromPackedBuf, 0x78);
    wakeRumbleThread();
    if (writeStatus == 8) {
        result = 1;
    }

    saveSlot += 16;
    waitForRumbleMessage();
    saveSlot = (u32)eepromWriteBlocks(&eepromQueue, (u8)saveSlot, (u8 *)&eepromPackedBuf, 0x78);
    wakeRumbleThread();
    if (saveSlot == 8U) {
        result |= 2;
    }
    return result;
}

