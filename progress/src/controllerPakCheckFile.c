s32 initControllerPakSlot(s16, s32 *);
s32 osPfsFindFile(s32, u16, s32, void *, void *, void *);
s32 osPfsFreeBlocks(s32, void *);
s32 osPfsNumFiles(s32, void *, void *);
extern s32 gControllerPakPfs;

/* Checks the controller pak for a save file: initializes the pak slot, confirms free blocks, counts files, and looks up the file described by the request. */ s32 controllerPakCheckFile(u8 *request) {
    u8 *fileInfo;
    s32 result;

    result = initControllerPakSlot(*(s16 *)(request + 2), &gControllerPakPfs);
    if (result != 0) {
        return result;
    }
    result = osPfsFreeBlocks(gControllerPakPfs, request + 4);
    if (result != 0) {
        return result;
    }
    fileInfo = *(u8 **)(request + 0x20);
    result = osPfsNumFiles(gControllerPakPfs, request + 8, request + 0xC);
    if (result != 0) {
        return result;
    }
    result = osPfsFindFile(gControllerPakPfs, *(u16 *)(fileInfo + 8), *(s32 *)(fileInfo + 4), fileInfo + 0xE, fileInfo + 0xA, request + 0x10);
    if (result != 0) {
        return result;
    }
    return 0;
}
