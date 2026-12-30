typedef struct {
    u16 button;
    s8 stick_x;
    s8 stick_y;
    u8 err;
    u8 pad;
} OSContPad;

extern u16 D_800F13D0[];
extern u16 D_800F13D8[];
extern s16 D_800F13E0[];
extern OSContPad gPadInput[];
extern u16 D_800F1438[];
extern u16 D_800F1440[];

void func_80008128(s32 arg0) {
    u16 btn = gPadInput[arg0].button;
    D_800F1438[arg0] = ~D_800F13D0[arg0] & btn;
    D_800F1440[arg0] = 0;
    D_800F13D0[arg0] = gPadInput[arg0].button;
    if (btn != 0) {
        if (D_800F13D8[arg0] != btn) {
            D_800F1440[arg0] = (D_800F13D8[arg0] & btn) ^ btn;
            D_800F13D8[arg0] = btn;
            D_800F13E0[arg0] = 0x20;
            return;
        }
        if (D_800F13E0[arg0]-- < 0) {
            D_800F1440[arg0] = D_800F13D8[arg0];
            D_800F13E0[arg0] = 8;
        }
    }
}
