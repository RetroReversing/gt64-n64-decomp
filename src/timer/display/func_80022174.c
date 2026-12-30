#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef struct MenuCoords22174 {
    s16 value[4];
} MenuCoords22174;

typedef struct MenuState22174 {
    void (*action)(void);
    u8 unk04[0x22];
    char text26[0x50];
    u16 option76;
    u8 unk78[0xA0];
    u8 flags118;
    u8 unk119[7];
    s16 coord120;
    s16 coord122;
} MenuState22174;

extern MenuState22174 *gEventTimer;
extern u16 gRankLookupResult;
extern u16 gEnemyMarkDisabled;
extern u16 eventTimerRankOptionIds[];
extern MenuCoords22174 eventTimerMarkXCoords;
extern MenuCoords22174 eventTimerScreenYCoords;
extern char sMapLabel[];
extern u8 eventTimerLabelTemplate[];

void loadEventTimerLabel(void *);
s32 sprintf(char *, const char *, ...);
void eventTimerFree(void);
void updateEventTimerScreenPos(void);

/* Sets up the event timer's display for the current slot: writes its label and screen position, then sets its action. Frees the timer when the flag is set. */ void func_80022174(void) {
    MenuCoords22174 xCoords;
    MenuCoords22174 yCoords;

    if (!gEnemyMarkDisabled) {
        xCoords = eventTimerMarkXCoords;
        yCoords = eventTimerScreenYCoords;

        sprintf(gEventTimer->text26, sMapLabel);
        loadEventTimerLabel(eventTimerLabelTemplate);
        gEventTimer->coord120 = xCoords.value[((gRankLookupResult - 1) & 0xE) >> 1];
        gEventTimer->coord122 = yCoords.value[((gRankLookupResult - 1) & 0xE) >> 1];
        gEventTimer->option76 = eventTimerRankOptionIds[gRankLookupResult];
        gEventTimer->flags118 |= 0x80;
        gEventTimer->action = updateEventTimerScreenPos;
    } else {
        gEventTimer->action = eventTimerFree;
    }
}

