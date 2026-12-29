#include "decompdecomp_sync_7c01c817098e0f44779c.h"
#line 1 "func.c"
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
extern u8 *D_800DB5D4;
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
    s32 unused;
    s32 action = 0;
    s32 controller = D_800DB5D0->controller;

    D_800DB5D4 = D_800DB5D0->child;
    if (*(u16 *)(D_800DB5D4 + 0x120) != 0xff) {
        func_801A2668(&D_800DB5D0->row, (u8)D_800DB5D0->maxrow, (u8)controller);
        if (D_800DB5D0->row == 0) {
            func_801A2520(&D_800DB5D0->values[0], 1, (u8)controller);
        }
        action = func_801A27B8(controller);
    }
    func_801B1AB0(D_800DB5D0->row, controller);
    if (action > 0) {
        if (D_800DB5D0->row == 0) {
            if (D_800DB5D0->values[0] != 0) D_800DB5D0->update = func_801B2594;
            else D_800DB5D0->update = func_801B2470;
        } else {
            RowMap rows = D_801C12C8;
            D_800DB5D0->selected = rows.values[D_800DB5D0->row - 1];
            D_800DB5D0->flags |= 0x80;
            func_800015C0(func_801B28E4, 0x483f, 1);
            D_800DB5D0->busy = 0xff;
            D_800DB5D0->saved = D_800DB5D0->values[D_800DB5D0->row];
            D_800DB5D0->update = func_801B20FC;
        }
    } else if (action < 0) {
        if (D_800DB5D0->row == 0 && D_800DB5D0->values[0] != 0) {
            D_800DB5D0->update = func_801B2594;
        } else {
            D_800DB5D0->row = 0;
            D_800DB5D0->values[0] = 1;
        }
    } else if (D_800F1448 >= 2 && D_800E884C == 4) {
        TextMap text = D_801C12DC;
        s32 idx = (D_800F1318 >> 6) & 3;
        func_8000CD84(text.text[idx], 0x18, 0xd4, 0, 0);
        if ((D_800F1410[0] | D_800F1410[1]) & 0x1000) {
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

