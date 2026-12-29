extern s32 updateEventCamera(void);
extern s32 hudTickRaceStatus(void);
extern u8 *gEventTimer;
extern u8 *gTimerTarget;
extern s16 gTimerCompletedMask;
extern s16 D_8015FD50[2];
extern void selectEventTimerState(void);
extern void eventTimerRaceTick(void);
extern void setupEventTimerPathEntry(void);

/* Per-frame race-state step: updates the camera and the player's race progress, marks the race finished when the player is done, and switches to the race tick state once this player's completed bit is set. */ void eventTimerUpdateRaceState(void) {
    gTimerTarget = *(u8 **)(gEventTimer + 0xC);
    updateEventCamera();
    *(u16 *)(gEventTimer + 0x15A) = *(u16 *)(gTimerTarget + 0x16A);
    if (hudTickRaceStatus() != 0) {
        *(void (**)(void))(gTimerTarget + 0x18) = setupEventTimerPathEntry;
        gTimerCompletedMask |= 0x4000;
        *(void (**)(void))gEventTimer = selectEventTimerState;
    } else if (*(u8 *)(*(u8 **)(gTimerTarget + 0xC) + 0x123) != 0) {
        D_8015FD50[*(u16 *)(gEventTimer + 0x22) - 1] |= 0x8000;
        *(void (**)(void))(gTimerTarget + 0x18) = setupEventTimerPathEntry;
        gTimerCompletedMask |= 0x4000;
        *(void (**)(void))gEventTimer = selectEventTimerState;
    }
    {
        s32 playerDoneBit = gTimerCompletedMask >> (*(u16 *)(gEventTimer + 0x22) - 1);

        if (playerDoneBit & 1) {
            *(void (**)(void))gEventTimer = eventTimerRaceTick;
        }
    }
}
