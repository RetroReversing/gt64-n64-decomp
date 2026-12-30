#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef struct { u16 values[15]; } Table;
extern Table enemyMarkIconTable;
extern u8 sEventMapMarkLabel[];
extern u8 *gEventTimer;
extern u8 *eventTimerTarget;
extern u16 gEnemyMarkDisabled;
void eventTimerFree(void);
void placeEventTimerSprite(void);
void loadEventTimerLabel(void *);
int sprintf(char *, const char *, ...);
/* Sets up the enemy mark timer label and icon for the current target, or frees the timer when marks are disabled. */ void func_80021F84(void) {
    Table icons;
    if (!gEnemyMarkDisabled) {
        icons = enemyMarkIconTable;
        sprintf((char *)gEventTimer + 0x26, "ENEMY MARK");
        eventTimerTarget = *(u8 **)(gEventTimer + 0xc);
        loadEventTimerLabel(sEventMapMarkLabel);
        *(u16 *)(gEventTimer + 0x76) = icons.values[*(s16 *)(eventTimerTarget + 0x74)];
        gEventTimer[0x118] |= 0x80;
        *(void (**)(void))gEventTimer = placeEventTimerSprite;
        return;
    }
    *(void (**)(void))gEventTimer = eventTimerFree;
}


