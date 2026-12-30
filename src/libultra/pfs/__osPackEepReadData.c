#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
/* identical to __osPackEepReadData in MULTI RACING (matched), with its names changed by decompdecomp */
/* identical to packEepReadData in AERO FIGHTERS ASSAUL (matched), with its names changed by decompdecomp */
typedef struct {
    u8 txsize;
    u8 rxsize;
    u8 cmd;
    u8 address;
    u8 data[8];
} __OSContEepromFormat;
extern u32 __osEepPifRam[];
extern s32 gEepromReadPhase;

/* Fills the PIF command buffer with an EEPROM read request for the given block address:
   clears the buffer, writes the request header, zeroes the data field, and ends the list with 0xFE. */
/* Fills the PIF command buffer with an EEPROM read request for the given block address. */ void __osPackEepReadData(u8 eepAddress)
{
    u8 *cmdPtr = (u8 *)__osEepPifRam;
    __OSContEepromFormat readCmd;
    int index;

    for (index = 0; index < 16; index++) {
        __osEepPifRam[index] = 0xFF;
    }
    gEepromReadPhase = 1;
    readCmd.txsize = 2;
    readCmd.rxsize = 8;
    readCmd.cmd = 4;
    readCmd.address = eepAddress;
    for (index = 0; index < 8; index++) {
        readCmd.data[index] = 0;
    }
    for (index = 0; index < 4; index++) {
        *cmdPtr++ = 0;
    }
    *(__OSContEepromFormat *)cmdPtr = readCmd;
    cmdPtr += sizeof(__OSContEepromFormat);
    *cmdPtr = 0xFE;
}
