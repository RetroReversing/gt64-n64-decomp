#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef struct {
    void (*update)(void);
    u8 pad04[0x11C];
    s16 selection;
} MenuOwner;
typedef struct {
    s32 image;
    s16 x;
    s16 y;
} MenuDraw;
extern MenuOwner *gEventTimer;
extern u16 gEepromRevOn;
extern u16 D_80162D78;
extern u16 D_80162CE8;
extern s16 D_80162CA8;
extern u16 gTextLanguage;
extern void updateEventMenuScreen(void);
extern void queueDrawRecord(s32, s32, s32, u16, s16);
extern MenuDraw gEventTimerLabels[];

/* Per-frame update for the event intro screen: draws its title label and, when the first option is chosen, resets the EEPROM flags and switches to the event menu. */ void func_801AC6CC(void) {
    MenuOwner *timer = gEventTimer;
    MenuDraw *labelEntry;

    if (timer->selection == 0) {
        gEepromRevOn = 0;
        if (D_80162D78 != 0x1234) {
            D_80162CA8 = D_80162CE8 = 3;
        }
        timer->update = updateEventMenuScreen;
    }
    labelEntry = &gEventTimerLabels[gTextLanguage];
    queueDrawRecord(labelEntry[525].image, labelEntry[525].x, labelEntry[525].y, 6, 9);
}

