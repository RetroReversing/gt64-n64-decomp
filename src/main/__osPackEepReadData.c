#include "decompdecomp_sync_7c01c817098e0f44779c.h"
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
extern s32 D_801A132C;

/* Fills the PIF command buffer with an EEPROM read request for the given block address:
   clears the buffer, writes the request header, zeroes the data field, and ends the list with 0xFE. */
void __osPackEepReadData(u8 eepAddress)
{
    u8 *cmdPtr = (u8 *)__osEepPifRam;
    __OSContEepromFormat readCmd;
    int i;

    for (i = 0; i < 16; i++) {
        __osEepPifRam[i] = 0xFF;
    }
    D_801A132C = 1;
    readCmd.txsize = 2;
    readCmd.rxsize = 8;
    readCmd.cmd = 4;
    readCmd.address = eepAddress;
    for (i = 0; i < 8; i++) {
        readCmd.data[i] = 0;
    }
    for (i = 0; i < 4; i++) {
        *cmdPtr++ = 0;
    }
    *(__OSContEepromFormat *)cmdPtr = readCmd;
    cmdPtr += sizeof(__OSContEepromFormat);
    *cmdPtr = 0xFE;
}
