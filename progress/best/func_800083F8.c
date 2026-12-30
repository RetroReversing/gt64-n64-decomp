/* its saved C fitted to the target by autopilot */
void waitForRumbleMessage(void);
void wakeRumbleThread(void);
s32 osContStartReadData(void *);
void osCreateMesgQueue(void *, s32, s32);
s16 dispatchAudioCommand(s16 *);
s32 pushListNodeLocked(void *, void *, s32);
s32 osContGetReadData(void *);
s32 osRecvMesg(void *, s16 **, s32);
extern u8 eventTimerMsgQueue[];
extern u8 eepromQueue[];
extern u8 gRawPadData[];

void func_800083F8(void) {
    u8 sp70[0x18];
    u8 sp50[0x20];
    u8 sp38[0x18];
    s16 *sp34;

    osCreateMesgQueue(sp70, (s32) sp50, 8);
    pushListNodeLocked(sp38, sp70, 0);
    while (1) {
        s16 temp;
        sp34 = NULL;
        waitForRumbleMessage();
        osContStartReadData(eepromQueue);
        osRecvMesg(eepromQueue, NULL, 1);
        osContGetReadData(gRawPadData);
        wakeRumbleThread();
        if (osRecvMesg(eventTimerMsgQueue, &sp34, 0) == -1) {
            continue;
        }
        *sp34 = dispatchAudioCommand(sp34);
        temp = *sp34;
        if (temp != 0) {

        }
    }
}
