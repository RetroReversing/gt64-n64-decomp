#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif

M2C_UNK eepromWriteSaveImage();
M2C_UNK checkEepromHeader();
M2C_UNK loadEventRecord(u16);
M2C_UNK eepromSaveEventRecord(u16);
M2C_UNK eepromSaveSlot(u16);
M2C_UNK writeEepromRevMarker();
s16 getControllerPakFreeBlocks();
s16 scanControllerPak();
s16 deleteControllerPakFile();
s16 controllerPakCheckFile();
s16 allocateControllerPakFile();
s16 runControllerPakFileRequest();
s16 writeControllerPakFile();
s16 reloadControllerPakHeader();
s16 initRumblePakFromCommand();
extern u16 gEventRecordId;

/* Dispatches an audio command by its code: runs the matching handler and returns its status
 * (0 for commands that have no result). */
s16 func_80005B80(s16 *arg0) {
    s32 var_v1;

    var_v1 = 0;
    switch (*arg0) {
    case 1:
        checkEepromHeader();
        break;
    case 3:
        loadEventRecord(gEventRecordId);
        break;
    case 4:
        eepromSaveEventRecord(gEventRecordId);
        break;
    case 2:
        eepromSaveSlot(gEventRecordId);
        break;
    case 5:
        writeEepromRevMarker();
        break;
    case 6:
        eepromWriteSaveImage();
        break;
    case 10:
        var_v1 = getControllerPakFreeBlocks();
        break;
    case 11:
        var_v1 = scanControllerPak();
        break;
    case 12:
        var_v1 = deleteControllerPakFile();
        break;
    case 13:
        var_v1 = controllerPakCheckFile();
        break;
    case 14:
        var_v1 = allocateControllerPakFile();
        break;
    case 15:
        var_v1 = runControllerPakFileRequest();
        break;
    case 16:
        var_v1 = writeControllerPakFile();
        break;
    case 17:
        var_v1 = reloadControllerPakHeader();
        break;
    case 18:
        var_v1 = initRumblePakFromCommand();
        break;
    }
    return (s16) var_v1;
}

