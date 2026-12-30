/* its saved C fitted to the target by autopilot */
typedef struct Ent {
    u16 idx;
    u16 flag;
    void *ptr;
    s32 val;
    s16 dir;
} Ent;

extern u8 *gEventTimer;
extern u8 gEventPaletteSet[];
extern char D_8008EE00[];
extern char D_8008EE08[];
extern char D_8008EE10[];
extern char D_8008EE18[];
extern void eventTimerTransitionUpdate(void);
extern void tickEventTimerCallback(void);

void func_80011D94(void) {
    Ent *e = (Ent *)(gEventTimer + 0x120);
    u16 n;
    u8 *p;
    u8 t;

    n = e->idx;
    e->flag = 0xFFFF;
    e->idx = n + 1;
    p = gEventPaletteSet + n;
    *(void (**)(void))gEventTimer = tickEventTimerCallback;
    t = p[0];
    switch (t) {
    case 0:
        if (p[1] == 4) {
            e->ptr = D_8008EE00;
            *(void (**)(void))gEventTimer = eventTimerTransitionUpdate;
        }
        break;
    case 4:
        if (p[1] == 0) {
            e->ptr = D_8008EE08;
            *(void (**)(void))gEventTimer = eventTimerTransitionUpdate;
        }
        if (p[1] == 7) {
            e->val = 0x186A0;
            e->dir = 1;
            e->ptr = D_8008EE10;
            *(void (**)(void))gEventTimer = eventTimerTransitionUpdate;
        }
        break;
    case 7:
        if (p[1] == 4) {
            e->val = 0x186A0;
            e->dir = -1;
            e->ptr = D_8008EE18;
            *(void (**)(void))gEventTimer = eventTimerTransitionUpdate;
        }
        break;
    }
}
