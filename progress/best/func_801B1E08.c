typedef struct MenuOwner {
    void (*update)(void);
    u8 pad04[8];
    void *child;
    u8 pad10[0x12];
    u16 controller;
    u8 pad24[0x52];
    u16 selected;
    u8 pad78[0xa0];
    u8 flags;
    u8 pad119[7];
    s16 values[16];
    s16 row;
    u16 maxrow;
    s16 saved;
    s16 busy;
} MenuOwner;
typedef struct { u16 values[10]; } RowMap;
typedef struct { const char *text[4]; } TextMap;
extern MenuOwner *D_800DB5D0;
extern void *D_800DB5D4;
extern const RowMap D_801C12C8;
extern const TextMap D_801C12DC;
extern s32 D_800F1448;
extern s16 D_800E884C;
extern u32 D_800F1318;
extern u16 D_800F1410[];
void func_801A2668(s16 *, u8, u8);
void func_801A2520(s16 *, u8, u8);
s32 func_801A27B8(s32);
void func_801B1AB0(s32, s32);
void func_801B1850(s32);
void func_801B18F4(s32);
s16 func_80042480(s16, s16, s16);
void *func_800015C0(void (*)(void), u32, s32);
void func_8000CD84(const char *, s32, s32, u16, s16);
void func_801B2594(void);
void func_801B2470(void);
void func_801B28E4(void);
void func_801B20FC(void);
void func_801B1E08(void) {
    s32 controller = D_800DB5D0->controller;
    s32 action = 0;
    RowMap rows;
    TextMap text;
    MenuOwner *owner = D_800DB5D0;
    D_800DB5D4 = owner->child;
    if (*(u16 *)((u8 *)owner->child + 0x120) != 0xff) {
        func_801A2668(&owner->row, (u8)owner->maxrow, (u8)controller);
        owner = D_800DB5D0;
        if (owner->row == 0) {
            func_801A2520(&owner->values[0], 1, (u8)controller);
        }
        action = func_801A27B8(controller);
    }
    func_801B1AB0(D_800DB5D0->row, controller);
    if (action > 0) {
        owner = D_800DB5D0;
        if (owner->row == 0) {
            if (owner->values[0] != 0) owner->update = func_801B2594;
            else owner->update = func_801B2470;
        } else {
            rows = D_801C12C8;
            owner->selected = rows.values[owner->row - 1];
            D_800DB5D0->flags |= 0x80;
            func_800015C0(func_801B28E4, 0x483f, 1);
            D_800DB5D0->busy = 0xff;
            owner = D_800DB5D0;
            owner->saved = owner->values[owner->row];
            D_800DB5D0->update = func_801B20FC;
        }
    } else if (action < 0) {
        owner = D_800DB5D0;
        if (owner->row == 0 && owner->values[0] != 0) {
            owner->update = func_801B2594;
        } else {
            owner->row = 0;
            D_800DB5D0->values[0] = 1;
        }
    } else if (D_800F1448 >= 2 && D_800E884C == 4) {
        text = D_801C12DC;
        func_8000CD84(text.text[(D_800F1318 >> 6) & 3], 0x18, 0xd4, 0, 0);
        if ((D_800F1410[1] | D_800F1410[0]) & 0x1000) {
            if (D_800DB5D0->controller != 0) {
                func_801B1850(1);
                func_801B18F4(0);
            } else {
                func_801B1850(0);
                func_801B18F4(1);
            }
            func_80042480(4, 1, 0x80);
        }
    }
}
