typedef struct {
    u16 pad;
    u16 idx;
} SubIdx;

typedef struct {
    union {
        SubIdx s;
        struct {
            u8 pad[3];
            u8 flag;
        } b;
    } u;
} SubState;

typedef struct {
    void (*fn)(void);
    u8 pad04[0x11C];
    SubState sub;
    u8 pad124[0x22];
    s16 m146;
    s16 m148;
    s16 m14A;
} ObjState;

extern ObjState *gEventTimer;
void func_801A2668(s16 *a0, u8 n, u8 c);
s32 pollEventMenuInput(s32 arg0);
void func_801B3850(void);
void func_801B3E34(void);

void func_801B3740(void) {
    SubState *sub = &gEventTimer->sub;
    s32 res;

    func_801A2668(&gEventTimer->m146, 1, sub->u.b.flag);
    if (gEventTimer->m146 == 0) {
        gEventTimer->m148 = 8;
    } else if (gEventTimer->m146 == 1) {
        gEventTimer->m148 = 0xA;
    }
    res = pollEventMenuInput(sub->u.s.idx);
    if (res > 0) {
        if (gEventTimer->m148 == 8) {
            gEventTimer->m14A = 0;
            gEventTimer->fn = func_801B3850;
        }
        if (gEventTimer->m148 == 0xA) {
            gEventTimer->fn = func_801B3E34;
        }
    } else if (res < 0) {
        if (gEventTimer->m148 == 0xA) {
            gEventTimer->fn = func_801B3E34;
        } else {
            gEventTimer->m146 = 1;
            gEventTimer->m148 = 0xA;
        }
    }
}
