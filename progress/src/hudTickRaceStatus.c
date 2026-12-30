extern u16 gTextLanguage;
extern u8 *gEventTimer;
extern u8 *eventTimerTarget;
extern s16 gTimerCompletedMask;
extern s16 gRaceLapCount;
extern s16 gLeaderLap;
extern char D_800AA990[], D_800AA994[], D_800AA998[], D_800AA9BC[], D_800AA9C4[];
extern char D_800AA9AC[], D_800AA9B4[], D_800AA99C[], D_800AA9A4[];
void queueTextDraw(const char *, s32, s32, u16, s16);
void queueDrawRecord(s32, s32, s32, u16, s16);
void tickEventTimerLines(s16);
s32 updateEventCamera(void);
void checkEventCheckpoint(void);
void updateRacePosition(s32, s32);
void formatRaceTime(s32, s32);
s32 sprintf(char *, const char *, ...);

typedef struct {
    u8 pad0[0x22];
    u16 racerSlot;
    u8 pad24[0x108];
    f32 hudY;
    s32 raceTime;
    u8 pad134[0x1C];
    s16 lap;
    u8 pad152[0x8];
    u16 copiedProgress;
    u8 pad15C[0x6];
    s16 rank;
} RaceTimer;

typedef struct {
    u8 pad0[0xC];
    void *owner;
    u8 pad10[0x15A];
    u16 trackProgress;
} RaceCar;

/* Per-frame race HUD: updates the event camera, then draws position, lap and race time while the racer is still on track. Once the racer has used up the laps it marks them done. Returns 1 when the race is over. */
s32 hudTickRaceStatus(void) {
    s32 finished;
    s32 lapOrColor;

    finished = 0;
    updateEventCamera();
    ((RaceTimer *) gEventTimer)->copiedProgress = ((RaceCar *) eventTimerTarget)->trackProgress;
    checkEventCheckpoint();
    if (((RaceTimer *) gEventTimer)->lap < gRaceLapCount) {
        struct {
            char time[16];
            char label[8];
        } buffers;

        updateRacePosition(((RaceTimer *) gEventTimer)->racerSlot - 1, ((RaceCar *) eventTimerTarget)->trackProgress);
        if (((RaceTimer *) gEventTimer)->rank == 1) {
            gLeaderLap = ((RaceTimer *) gEventTimer)->lap;
        }
        sprintf(buffers.label, D_800AA990, ((RaceTimer *) gEventTimer)->rank);
        if (((RaceTimer *) gEventTimer)->rank == 1) {
            lapOrColor = 8;
        } else {
            lapOrColor = 9;
        }
        queueTextDraw(buffers.label, 0xF8, 0x20, 3, lapOrColor);
        queueDrawRecord((s32) D_800AA994, 0x100, 0x20, 3, 9);
        queueDrawRecord((s32) D_800AA998, 0xF2, 0x18, 0, 0);
        lapOrColor = ((RaceTimer *) gEventTimer)->lap;
        if (lapOrColor < 0) {
            lapOrColor = 0;
        }
        tickEventTimerLines(-1);
        switch (gTextLanguage) {
        case 0:
            sprintf(buffers.label, D_800AA99C, lapOrColor + 1);
            queueTextDraw(buffers.label, 0x18, 0x18, 0, 3);
            sprintf(buffers.label, D_800AA9A4, gRaceLapCount);
            queueTextDraw(buffers.label, 0x40, 0x18, 0, 6);
            break;
        case 1:
            sprintf(buffers.label, D_800AA9AC, lapOrColor + 1);
            queueTextDraw(buffers.label, 0x18, 0x18, 0, 3);
            sprintf(buffers.label, D_800AA9B4, gRaceLapCount);
            queueTextDraw(buffers.label, 0x46, 0x18, 0, 6);
            break;
        case 2:
            sprintf(buffers.label, D_800AA9BC, lapOrColor + 1);
            queueTextDraw(buffers.label, 0x18, 0x18, 0, 3);
            sprintf(buffers.label, D_800AA9C4, gRaceLapCount);
            queueTextDraw(buffers.label, 0x4C, 0x18, 0, 6);
            break;
        }
        formatRaceTime(((RaceTimer *) gEventTimer)->raceTime / 10, (s32) buffers.time);
        queueTextDraw(buffers.time, 0x18, 0x20, 7, 3);
    } else {
        void *owner;

        owner = ((RaceCar *) eventTimerTarget)->owner;
        *(u8 *) ((u8 *) owner + 0x121) |= ((RaceTimer *) gEventTimer)->racerSlot;
        gTimerCompletedMask &= ~((RaceTimer *) gEventTimer)->racerSlot;
        finished = 1;
    }
    return finished;
}
