#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
s32 eventRecordChecksum(s32 *);
void waitForRumbleMessage(void);
void wakeRumbleThread(void);
typedef struct { u8 byte0, byte1, byte2, zero; u32 word; } SaveRow;
typedef struct { SaveRow first[6]; SaveRow second[6]; u32 wide[10]; u16 narrow[2]; u32 trailing; } SaveRecord;
typedef union { u32 word[30]; u8 byte[0x78]; } PackedRecord;
void unpackSaveRecord(const PackedRecord *, SaveRecord *);
typedef struct OSMesgQueue_s OSMesgQueue;
s32 osEepromLongRead(OSMesgQueue *, u8, u8 *, int);
s32 osEepromProbe(OSMesgQueue *);
extern s32 eepromPackedBuf[32];
extern OSMesgQueue gEepromMesgQueue;
extern u8 *gEventRecordBuf;

/* Reads event record slot from EEPROM into gEventRecordBuf; returns 1 and zeroes the buffer if the EEPROM or checksum is bad. */ s32 func_80005F74(s32 slot) {
    s32 tmp1;
    s32 tmp2;
    s32 failed;
    s32 probeStatus;
    s32 readStatus;
    s32 i;
    u8 *cursor;

    waitForRumbleMessage();
    probeStatus = osEepromProbe(&gEepromMesgQueue);
    wakeRumbleThread();
    if (probeStatus != 2) {
        return 1;
    }
    failed = 0;
    slot *= 16;
    waitForRumbleMessage();
    readStatus = osEepromLongRead(&gEepromMesgQueue, (u8)slot, (u8 *)eepromPackedBuf, 0x78);
    wakeRumbleThread();
    if (readStatus != 8) {
        unpackSaveRecord((const PackedRecord *)(const void *)eepromPackedBuf, (SaveRecord *)(void *)gEventRecordBuf);
        if (eventRecordChecksum(eepromPackedBuf) != *(s32 *)(gEventRecordBuf + 0x8C)) {
            failed = 1;
        }
    } else {
        failed = 1;
    }
    if (failed != 0 && (failed & 1)) {
        for (cursor = gEventRecordBuf, i = 0; i < 30; i++, cursor += 4) {
            *(s32 *)cursor = 0;
        }
    }
    return failed;
}

