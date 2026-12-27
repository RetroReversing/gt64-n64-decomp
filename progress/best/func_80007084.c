typedef struct MenuSelection {
    u8 pad00[2];
    s16 index;
} MenuSelection;

typedef struct MenuPayload {
    u8 pad00[0xC];
    s32 display;
    u8 pad10[0x14];
    MenuSelection selection;
} MenuPayload;

typedef struct MenuState {
    void (*step)(void);
    u8 pad04[0x11C];
    MenuPayload payload;
} MenuState;

typedef struct MenuTextEntry {
    const char *text;
    u8 pad04[4];
} MenuTextEntry;

void func_801A2668(s16 *, u8, u8);
void func_80006D34(s16);
void func_8000CF80(const char *, s32, s32, u16, s16);
void func_800071C8(void);
void func_80007400(void);
extern MenuState *D_800DB5D0;
extern u16 D_80093790;
extern MenuTextEntry D_80094180[];
extern MenuTextEntry D_80094198[];
extern u16 D_800E8884;
extern u8 D_800E8885;
extern u16 D_800F1410[];
extern s32 D_800EADA8[];

void func_80007084(void) {
    MenuPayload *payload = &D_800DB5D0->payload;
    MenuSelection *selection;
    u16 buttons;
    s32 back;

    selection = &payload->selection;
    func_801A2668(&selection->index, 15, D_800E8885);
    func_80006D34(selection->index);
    if (payload->display > 0) {
        func_8000CF80(D_80094180[D_80093790].text, 0x38, 0xCC, 0, 0);
        func_8000CF80(D_80094198[D_80093790].text, 0x58, 0xD6, 0, 0);
    }

    buttons = D_800F1410[D_800E8884];
    back = buttons & 0x5000;
    if (buttons & 0x8000) {
        if (D_800EADA8[selection->index] == 0) {
            D_800DB5D0->step = func_800071C8;
            buttons = D_800F1410[D_800E8884];
        }
        back = buttons & 0x5000;
    }
    if (back != 0) {
        D_800DB5D0->step = func_80007400;
    }
}
