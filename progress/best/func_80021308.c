/* its saved C fitted to the target by autopilot */
/* its saved C fitted to the target by autopilot */
/* its saved C fitted to the target by autopilot */
typedef struct { s32 a[10]; } Arr40;
typedef struct { s32 a[5]; } Arr20;

extern s32 D_8008F1D0[];
extern s32 D_8008F1F8[];
extern s32 D_8008F20C;
s32 func_8000D018();
extern u16 D_800F1410[];
extern u16 D_80093790;
extern u8 D_80093850[];
extern u8 *D_800DB5D0;
extern s16 D_8015FD50[];
extern u8 D_8015FDC8[];
extern void func_8000172C(void);

void func_80021308(void) {
    Arr40 spA8;
    Arr20 sp94;
    u8 sp90[4];
    s16 *menu;
    u16 *fl;
    s32 i, cnt, mode, fp, row, k, x, sum, c;
    s32 *p;
    u8 *ent;

    spA8 = *(Arr40 *)D_8008F1D0;
    sp94 = *(Arr20 *)D_8008F1F8;
    *(s32 *)sp90 = D_8008F20C;

    i = *(u16 *)(D_800DB5D0 + 0x22) - 1;
    fl = &D_800F1410[i];
    sum = *fl;
    menu = (s16 *)(D_800DB5D0 + 0x120);
    if (sum & 0x800) {
        menu[0] -= 1;
        if (menu[0] < 0) {
            menu[0] = 3;
        }
    }
 else if (sum & 0x400) {
        menu[0] += 1;
        if (menu[0] >= 4) {
            menu[0] = 0;
        }
    }
    mode = menu[0];
    cnt = (mode == 3) ? menu[7] : 4;
    if (cnt != 0) {
        if (sum & 0x100) {
            menu[mode + 1] += 1;
            if (cnt < menu[mode + 1]) {
if ((*(short *) ((char *) ((*(int *) ((char *) &D_800DB5D0 + 0x0)) + (mode * 2)) + 0x2)) < 0) {
menu[mode + 1] = 0;
}
            }
        }

    }
    fp = (s32) *(f64 *)(D_800DB5D0 + 0x48);
    for (row = 0; row < 3; row++) {
        c = (row == mode) ? 0xFF : 0x80;
        p = (s32 *)(D_80093850 + sp90[row] * 0x18 + D_80093790 * 8);
        func_8000D018(*p, 0x8C, fp - 2, 0, 0, c & 0xFFFF);
        x = 0x8C;
        for (k = 0; k < 5; k++) {
            if (k == menu[row + 1]) {
                func_8000D018(sp94.a[k], x, fp + 8, 0xD, 3, c & 0xFFFF);
            }
 else {
                func_8000D018(sp94.a[k], x, fp + 8, 0xD, 2, c & 0xFFFF);
            }
            x += 8;
        }
        fp += 0x18;
    }
    c = (3 == mode) ? 0xFF : 0x80;
    p = (s32 *)(D_80093850 + sp90[3] * 0x18 + D_80093790 * 8);
    func_8000D018(p[0], *(s16 *)((u8 *)p + 4), fp - 2, 0, 0, c & 0xFFFF);
    func_8000D018(spA8.a[menu[6] + menu[1]], 0x80, fp + 2, 0xD, 2, c & 0xFFFF);

    if (*fl & 0x8000) {
        ent = D_8015FDC8 + i * 22;
        *(s16 *)(ent + 6) = menu[1];
        D_8015FD50[i] = (*(short *) ((char *) (*(int *) ((char *) &D_800DB5D0 + 0x0)) + 0x128)) + (*(int *) ((char *) (*(int *) ((char *) &D_800DB5D0 + 0x0)) + 0x5C));
        if (D_8015FD50[i] != 0) {
            *(u16 *)(ent + 0x12) = menu[5] + *(s32 *)(D_800DB5D0 + 0x1C) + menu[4];
        }
 else {
            *(u16 *)(ent + 0x12) = menu[5] + 1;
        }
        if (*(u16 *)(ent + 0x12) >= 10) {
            *(u16 *)(ent + 0x12) = 0;
        }
        if (menu[2] != *(u16 *)(ent + 8) || menu[3] != *(u16 *)(ent + 0xA)) {
            if (menu[2] != *(u16 *)(ent + 8)) {

                D_8015FD50[i] = D_8015FD50[i] | 0x300;
            }
            if (menu[3] != *(u16 *)(ent + 0xA)) {
                *(u16 *)(ent + 0xA) = menu[3];
                D_8015FD50[i] |= 0xC00;
            }
        }
        D_8015FD50[*(u16 *)(D_800DB5D0 + 0x22) - 1] |= 0x4000;
        *(void **)D_800DB5D0 = (void *)D_8015FD50;
        return;
    }
    if (D_8015FD50[i] & 0x8000) {
        *(void **)D_800DB5D0 = (void *)func_8000172C;
    }
}
