#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
void osMotorInit(void *, s32, s16, void *);
extern s32 gControllerPakPfs;
extern s32 gEepromMesgQueue;
extern s16 gPadPortMap[];

/* Initializes the rumble pak for a controller channel, using the channel index stored in the audio command. */ void func_80006B5C(void *command) {
    osMotorInit(&gEepromMesgQueue, gControllerPakPfs, gPadPortMap[((u16 *)command)[1]], command);
}

