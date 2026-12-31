void osMotorInit(void *, s32, s16, void *);
extern s32 gControllerPakPfs;
extern s32 gEepromMesgQueue;
extern s16 gPadPortMap[];

/* Initializes the rumble pak for a controller channel, using the channel index stored in the audio command. */ void initRumblePakFromCommand(void *command) {
    osMotorInit(&gEepromMesgQueue, gControllerPakPfs, gPadPortMap[((u16 *)command)[1]], command);
}
