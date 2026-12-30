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
extern void func_801ABDF0(void);
extern void queueDrawRecord(s32, s32, s32, u16, s16);
extern MenuDraw gEventLabelTable[];

void func_801AC6CC(void) {
    MenuOwner *owner = gEventTimer;
    MenuDraw *entry;

    if (owner->selection == 0) {
        gEepromRevOn = 0;
        if (D_80162D78 != 0x1234) {
            D_80162CA8 = D_80162CE8 = 3;
        }
        owner->update = func_801ABDF0;
    }
    entry = &gEventLabelTable[gTextLanguage];
    queueDrawRecord(entry[525].image, entry[525].x, entry[525].y, 6, 9);
}
