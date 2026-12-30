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
s16 func_80006818();
s16 scanControllerPak();
s16 func_80006934();
s16 controllerPakCheckFile();
s16 func_80006A34();
s16 func_80006A88();
s16 writeControllerPakFile();
s16 aitable_free();
s16 func_80006B5C();
extern u16 D_800E886C;

/* Dispatches an audio command by its code: runs the matching handler and returns its status
 * (0 for commands that have no result). */
s16 dispatchAudioCommand(s16 *arg0) {
    s32 var_v1;

    var_v1 = 0;
    switch (*arg0) {
    case 1:
        checkEepromHeader();
        break;
    case 3:
        loadEventRecord(D_800E886C);
        break;
    case 4:
        eepromSaveEventRecord(D_800E886C);
        break;
    case 2:
        eepromSaveSlot(D_800E886C);
        break;
    case 5:
        writeEepromRevMarker();
        break;
    case 6:
        eepromWriteSaveImage();
        break;
    case 10:
        var_v1 = func_80006818();
        break;
    case 11:
        var_v1 = scanControllerPak();
        break;
    case 12:
        var_v1 = func_80006934();
        break;
    case 13:
        var_v1 = controllerPakCheckFile();
        break;
    case 14:
        var_v1 = func_80006A34();
        break;
    case 15:
        var_v1 = func_80006A88();
        break;
    case 16:
        var_v1 = writeControllerPakFile();
        break;
    case 17:
        var_v1 = aitable_free();
        break;
    case 18:
        var_v1 = func_80006B5C();
        break;
    }
    return (s16) var_v1;
}
