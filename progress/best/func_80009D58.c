typedef struct {
    u32 w0;
    u32 w1;
} Gfx;

typedef struct {
    s32 len;
    void *addr;
} Desc;

typedef struct {
    u8 pad0[0x68];
    Gfx *dl;
    s32 dl_len;
    u8 pad70[8];
} Task;

#define PKT(a, b) { Gfx *g = D_8010FFC8++; g->w0 = (u32)(a); g->w1 = (u32)(b); }

void func_80009110(void);
u32 osVirtualToPhysical(void *);
void func_80008734(void *, s32, s32, s32, s32);
void func_8000A350(s32);
void func_8000A570(s32);
void func_8000A7DC(void);

extern Task D_800F5830[];
extern u16 D_800F5D58;
extern Gfx *D_8010FFC8;
extern Desc D_8010FFD0[];
extern s32 D_80114580;
extern s32 D_80114584;
extern u16 D_8011A620;
extern u8 D_8011A624[4];
extern s32 D_8011A628;
extern s32 D_8011A648;
extern s32 D_8011BA38;

void func_80009D58(void) {
    Gfx *p8010FFC8;
    Task *task;
    Desc *d;

    D_80114584 = D_80114580;
    if (D_80114580 != 0) {
        task = &D_800F5830[D_800F5D58];
        D_800F5D58 = (D_800F5D58 + 1);
        D_800F5D58 = D_800F5D58 % 8;
        p8010FFC8 = D_8010FFC8;
        task->dl = p8010FFC8;
        func_80009110();
        d = D_8010FFD0;
        if (d->len > 0) {
            s32 len = d->len;
            do {
                do { PKT((((u16)(len * 4)) << 8) | 0xBC000000 | 6, osVirtualToPhysical(d->addr)); } while (0);
                d++;
                len = d->len;
            } while (len > 0);
        }
        func_8000A7DC();
        PKT(0xBA000C02, 0x2000);
        PKT(0xBA000903, 0xC00);
        PKT(0xBA000E02, 0x8000);
        PKT(0xBA000602, 0);
        PKT(0xBA001301, 0x80000);
        PKT(0xBA001102, 0);
        PKT(0xBA001001, 0);
        PKT(0xBB000001, -1);
        PKT(0xE7000000, 0);
        if (D_8011A620 != 0x84) {
            PKT(0xBA001402, 0);
            PKT(0xB7000000, 0x22005);
            PKT(0xB900031D, 0x553078);
            PKT(0xFC127E24, -0xC07);
            PKT(0xE7000000, 0);
        } else {
            PKT(0xBA001402, 0x100000);
            PKT(0xB7000000, 0x32205);
            PKT(0xB900031D, 0x08D13078);
            PKT(0xFC127FFF, -0xDC8);
            PKT(0xE7000000, 0);
            PKT(0xBC000008, (((0x1F400 / (D_8011A628 - 0x3E8)) & 0xFFFF) << 16) | (((-0x1F400) / (D_8011A628 - 0x3E8)) & 0xFFFF));
            PKT(0xF8000000, ((D_8011A624[0] & 0xFF) << 24) | ((D_8011A624[1] & 0xFF) << 16) | ((D_8011A624[2] & 0xFF) << 8) | (D_8011A624[3] & 0xFF));
            PKT(0xE7000000, 0);
        }
        func_8000A350(D_80114584);
        D_8011BA38 = D_8011A648;
        func_8000A570(D_8011BA38);
        PKT(0xE9000000, 0);
        PKT(0xB8000000, 0);
        D_8010FFC8 = (Gfx *)(((u32)D_8010FFC8 + 0xF) & ~0xF);
        p8010FFC8 = D_8010FFC8;
        task->dl_len = (p8010FFC8 - task->dl) * 8;
        { func_80008734(task, (s32)task->dl, task->dl_len, 0, 0); }
    }
}
