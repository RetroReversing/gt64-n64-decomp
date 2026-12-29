typedef struct { u16 id; s8 lo; s8 hi; u16 val; } Entry;
typedef struct { u16 w0; s8 lo; s8 hi; u16 w2; } Rec;
typedef struct { u8 b[4]; } Bytes4;

extern void *gPhysicalPad[];
extern Rec gPadSnapshot[];
extern u16 gPadHeld[];
extern u16 gPadRepeatButtons[];
extern s16 gPadRepeatTimer[];
extern s16 padButtonsPressed[];
extern s16 D_800F141C[];
extern u16 menuPadPressed[];
extern u16 gPadPressed[];
extern s32 gPadCount;
extern Rec D_800F1404[];

void updatePadInput(void) {
    s32 i;
    u16 flags;

    for (i = 0; i < gPadCount; i++) {
        Entry *ent;
        flags = 0;
        ent = (Entry *)gPhysicalPad[i];
        if (ent->lo >= 0x11) {
            flags = 0x100;
        }
        if (ent->lo < -0x10) {
            flags |= 0x200;
        }
        if (ent->hi >= 0x11) {
            flags |= 0x800;
        }
        if (ent->hi < -0x10) {
            flags |= 0x400;
        }

        gPadSnapshot[i] = *(Rec *)ent;
        gPadSnapshot[i].w0 |= flags;

        flags = flags | ent->id;
        padButtonsPressed[i] = ~gPadHeld[i] & flags;
        gPadHeld[i] = flags;
        menuPadPressed[i] = 0;
        if (flags) {
            if (flags != gPadRepeatButtons[i]) {
                menuPadPressed[i] = (gPadRepeatButtons[i] & flags) ^ flags;
                gPadRepeatButtons[i] = flags;
                gPadRepeatTimer[i] = 0x20;
            } else if (gPadRepeatTimer[i]-- < 0) {
                menuPadPressed[i] = gPadRepeatButtons[i];
                gPadRepeatTimer[i] = 8;
            }
        } else {
            gPadRepeatButtons[i] = 0;
            gPadRepeatTimer[i] = 0;
        }
    }

    for (i = 2; i < 4; i++) {
        gPadSnapshot[i].w0 = 0;
        menuPadPressed[i] = 0;
        padButtonsPressed[i] = 0;
    }
}
