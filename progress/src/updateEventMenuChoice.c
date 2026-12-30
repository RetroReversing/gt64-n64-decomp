typedef struct { void (*unk0)(void); u8 pad4[0x154]; s16 unk158; s16 unk15A; } S0;
typedef struct { s16 unk0; u8 pad2[4]; s16 unk6; u8 pad8[0xA]; s16 unk12; } Q;
extern S0 *gEventTimer;
extern Q gEventMenuSel;
extern u8 D_80162CB2[];
extern u16 gEepromRevOn;
extern u16 D_80162D78;
extern void (*eventMenuDoneCallback)(void);
extern void (*D_80162D14)(void);
void func_801A2610(void *, u8);
s32 pollEventMenuInput(s32);
void func_801A45C8(void);
void func_801A6118(void);
void func_801A5884(void);
void func_801A5B10(void);

void updateEventMenuChoice(void) {
    s32 n;
    s32 r;

    if (gEventMenuSel.unk0 == 1 && (gEepromRevOn == 0x1234 || D_80162D78 == 0x1234)) {
        n = 0xB;
    } else {
        n = 5;
    }
    if (n < gEventMenuSel.unk12) {
        gEventMenuSel.unk12 = 0;
    }
    func_801A2610(D_80162CB2, n);
    r = pollEventMenuInput(0);
    if (r != 0) {
        gEventTimer->unk158 = 0x4900;
        gEventTimer->unk15A = 0x49FF;
        if (r > 0) {
            switch (gEventMenuSel.unk0) {
            case 1:
                eventMenuDoneCallback = func_801A45C8;
                gEventTimer->unk0 = func_801A6118;
                break;
            case 2:
                if (gEventMenuSel.unk6 == 0) {
                    gEventTimer->unk0 = func_801A5884;
                } else {
                    gEventTimer->unk0 = func_801A5B10;
                }
                break;
            }
        } else {
            gEventTimer->unk0 = D_80162D14;
        }
    }
}
