#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
extern char eventTimerMsgQueue[];
extern char gEventTimerMsgBuf[];
extern char gEepromMesgQueue[];
extern char gEepromMesgBuf[];
extern s32 gEepromEventMesg;
typedef struct { u16 type; u8 status; u8 errnum; } ContStatus;
typedef struct { s16 value; u8 flag0; u8 flag1; u8 pad[2]; } Output;
extern ContStatus gContStatusArray[];
extern s16 gPadPortMap[];
extern s16 gPadHeld[];
extern s16 gPadRepeatButtons[];
extern s16 gPadRepeatTimer[];
extern s16 padButtonsPressed[];
extern s16 gMenuPadPressed[];
extern s8 *gPhysicalPad[];
extern u8 gRawPadData[][6];
extern Output gPadSnapshot[];
extern s32 gPadCount;
extern char gInputThread[];
extern char D_800F3608[];
extern void func_800083F8(void);
void osCreateMesgQueue(void *, void *, s32);
void osSetEventMesg(s32, void *, s32);
void osContInit(void *, u8 *, void *);
void initRumbleSystem(void *, u8, void *, s32);
void osCreateThread(void *, s32, void *, void *, void *, s32);
void osStartThread(void *);

/* Sets up the controller message queues and SI event, initialises the pads, fills the player slot table for each connected pad, and starts the input polling thread. */ void func_80008500(void) {
    s32 port;
    u8 connectedMask;

    osCreateMesgQueue(eventTimerMsgQueue, gEventTimerMsgBuf, 8);
    osCreateMesgQueue(gEepromMesgQueue, gEepromMesgBuf, 1);
    osSetEventMesg(5, gEepromMesgQueue, gEepromEventMesg);
    osContInit(gEepromMesgQueue, &connectedMask, (ContStatus *) gContStatusArray);
    gPadCount = 0;
    for (port = 0; port != 4; port++) {
        if ((connectedMask & (1 << port)) && !(gContStatusArray[port].errnum & 8)) {
            gPadPortMap[gPadCount] = port;
            gPhysicalPad[gPadCount] = (s8 *) &gRawPadData[port];
            gPadHeld[gPadCount] = 0;
            gPadRepeatButtons[gPadCount] = 0;
            gPadRepeatTimer[gPadCount] = 0;
            gPadCount = gPadCount + 1;
        }
        gPadSnapshot[port].value = 0;
        gPadSnapshot[port].flag0 = 0;
        gPadSnapshot[port].flag1 = 0;
        padButtonsPressed[port] = 0;
        gMenuPadPressed[port] = 0;
    }
    initRumbleSystem(gEepromMesgQueue, connectedMask, (ContStatus *) gContStatusArray, 0x75);
    osCreateThread(gInputThread, 6, func_800083F8, 0, D_800F3608, 0x5A);
    osStartThread(gInputThread);
}

