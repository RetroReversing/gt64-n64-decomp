void applyEventPhaseDisplay(void *);
extern u8 *gEventTimer;
extern u16 D_800E884E;
extern s16 D_8015FC38;
extern s16 gRaceStage;
extern u16 gEventPhase;
extern s16 gEventType;
extern u8 D_8015FD68;
extern u8 D_8015FD6B;
extern s32 gEventPhaseList;
extern void eventTimerFree(void);
extern void updateEventPhaseSelector(void);
extern void func_80011D94(void);

/* Chooses the event timer's next state callback and phase from the event type and stage, then runs that phase's setup. */
void updateEventTimerPhase(void) {
    s16 *eventSub = (s16 *)(gEventTimer + 0x120);

    if (gEventType == 1) {
        if (D_8015FC38 == 0x18) {
            eventSub[0] = 0;
            eventSub[6] = 0;
            if (D_800E884E == 3) {
                gEventPhase = D_8015FD68;
                *(void (**)(void))gEventTimer = func_80011D94;
            } else if (D_800E884E == 2 || D_800E884E == 1) {
                gEventPhase = D_8015FD6B;
                *(void (**)(void))gEventTimer = updateEventPhaseSelector;
            } else if (D_800E884E == 4) {
                gEventPhase = D_8015FD68;
                *(void (**)(void))gEventTimer = updateEventPhaseSelector;
            }
        } else {
            if (D_800E884E == 2 || D_800E884E == 1) {
                gEventPhase = D_8015FD6B;
            } else {
                gEventPhase = D_8015FD68;
            }
            *(void (**)(void))gEventTimer = updateEventPhaseSelector;
        }
    } else if (gEventType == 4 || gEventType == 5) {
        gEventPhase = D_8015FD68;
        if (D_8015FC38 == 0x18) {
            *(void (**)(void))gEventTimer = func_80011D94;
        } else {
            *(void (**)(void))gEventTimer = eventTimerFree;
        }
    } else if (gEventType < 8) {
        gEventPhase = 0;
        *(void (**)(void))gEventTimer = updateEventPhaseSelector;
    } else if (D_8015FC38 == 0x18) {
        *(void (**)(void))gEventTimer = func_80011D94;
    } else {
        *(void (**)(void))gEventTimer = eventTimerFree;
    }
    if (gEventPhase == 7) {
        gRaceStage = 7;
    }
    applyEventPhaseDisplay(*(void **)((u8 *)gEventPhaseList + gEventPhase * 4));
}
