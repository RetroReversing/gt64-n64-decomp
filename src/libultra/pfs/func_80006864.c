#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
s32 initControllerPakSlot(s16, s32 *);
s32 osPfsFileState(s32, s32, void *);
s32 osPfsFreeBlocks(s32, u8 *);
s32 osPfsNumFiles(s32, u8 *, u8 *);
extern s32 gControllerPakPfs;
extern s32 gControllerPakFileInfo;
extern s32 gControllerPakFileResults;

/* Scans the controller pak in the request's slot: fills the file count and free-block outputs, then records each file's state and result. */ s32 func_80006864(u8 *request) {
    u8 *infoPtr;
    u8 *resultPtr;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 fileState;
    s32 fileIndex;

    temp_v0_2 = initControllerPakSlot(*(s16 *)(request + 2), &gControllerPakPfs);
    if (temp_v0_2 != 0) {
        return temp_v0_2;
    }
    temp_v0 = osPfsNumFiles(gControllerPakPfs, request + 8, request + 0xC);
    fileIndex = 0;
    if (temp_v0 != 0) {
        return temp_v0;
    }
    infoPtr = (u8 *)&gControllerPakFileInfo; resultPtr = (u8 *)&gControllerPakFileResults;
    do {
        fileState = osPfsFileState(gControllerPakPfs, fileIndex, infoPtr);
        fileIndex += 1;
        infoPtr += 0x20;
        resultPtr += 4;
        *(s32 *)(resultPtr - 4) = fileState;
    } while (fileIndex != 0x10);
    return osPfsFreeBlocks(gControllerPakPfs, request + 4);
}

