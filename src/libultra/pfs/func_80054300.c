#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
typedef struct {
    u32 ramarray[15];
    u32 pifstatus;
} OSPifRam;

typedef struct {
    u8 txsize;
    u8 rxsize;
    u8 cmd;
    u8 address;
    u8 data[8];
} __OSContEepromFormat;

typedef struct {
    u16 type;
    u8 status;
    u8 err_no;
} OSContStatus;

extern s8 __osContLastCmd;
extern OSPifRam __osEepPifRam;
extern s32 gEepromReadPhase;

s32 __osSiRawStartDma(s32, void *);
void pfsLockMesgQueue(void);
void pfsUnlockMesgQueue(void);
s32 __osEepStatus(s32, OSContStatus *);
s32 osRecvMesg(s32, s32, s32);
void __osPackEepReadData(u8);

/* Reads one 8-byte block from the EEPROM at the given block address into buffer.
 * Checks that the EEPROM is ready and the address is in range for its type,
 * sends the read command through the PIF, and copies the data out. Returns 0 on
 * success, 8 if the EEPROM status fails, or -1 if the address is out of range. */
s32 func_80054300(s32 mq, u8 address, u8 *buffer) {
    s32 status = 0;
    s32 i = 0;
    u16 contType;
    u8 *cursor = (u8 *)&__osEepPifRam;
    OSContStatus contStatus;
    __OSContEepromFormat eepromData;

    pfsLockMesgQueue();
    status = __osEepStatus(mq, &contStatus);
    contType = contStatus.type & 0xC000;
    if (status != 0) {
        pfsUnlockMesgQueue();
        return 8;
    }
    switch (contType) {
    case 0x8000:
        if (address >= 0x41) {
            pfsUnlockMesgQueue();
            return -1;
        }
        break;
    case 0xC000:
        if (address >= 0x101) {
            pfsUnlockMesgQueue();
            return -1;
        }
        break;
    default:
        pfsUnlockMesgQueue();
        return 8;
    }
    while (contStatus.status & 0x80) {
        __osEepStatus(mq, &contStatus);
    }
    __osPackEepReadData(address);
    status = __osSiRawStartDma(1, &__osEepPifRam);
    osRecvMesg(mq, 0, 1);
    for (i = 0; i < 16; i++) {
        __osEepPifRam.ramarray[i] = 0xFF;
    }
    gEepromReadPhase = 0;
    status = __osSiRawStartDma(0, &__osEepPifRam);
    __osContLastCmd = 4;
    osRecvMesg(mq, 0, 1);
    for (i = 0; i < 4; i++) {
        cursor++;
    }
    eepromData = *(__OSContEepromFormat *)cursor;
    status = (eepromData.rxsize & 0xC0) >> 4;
    if (status == 0) {
        for (i = 0; i < 8; i++) {
            *buffer++ = eepromData.data[i];
        }
    }
    pfsUnlockMesgQueue();
    return status;
}
