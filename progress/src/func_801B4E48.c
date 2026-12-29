typedef struct {
    u16 data[0x0B];
} ConfigEntry;

typedef struct {
    u8 pad00[0x02];
    union {
        u16 idx;
        struct {
            u8 hi;
            u8 flag;
        } b;
    } u;
} SubState;

typedef struct {
    void (*next)(void);     /* 0x000 */
    u8 pad04[0x70];
    u16 m74;                /* 0x074 */
    u8 pad76[0xAA];
    SubState sub;           /* 0x120 */
    u8 pad124[0x22];
    s16 m146;               /* 0x146 */
    s16 m148;               /* 0x148 */
    s16 m14A;               /* 0x14A */
} MenuState;

extern MenuState *D_800DB5D0;
extern u16 D_800E8850[];
extern ConfigEntry D_8015FD98[];
extern ConfigEntry D_801CB430;

void func_801A2668(s16 *, u8, u8);
s32 func_801A27B8(s32);
s32 func_801B2C8C(void);
void func_801B506C(void);
void func_801B50F4(void);
void func_801B55B0(void);
void func_801B5748(void);

void func_801B4E48(void) {
    SubState *sub = &D_800DB5D0->sub;
    s32 res;

    D_800DB5D0->m74 = D_800E8850[sub->u.idx];
    D_801CB430 = D_8015FD98[sub->u.idx];
    func_801A2668(&D_800DB5D0->m146, 2, sub->u.b.flag);
    if (D_800DB5D0->m146 == 0) {
        D_800DB5D0->m148 = 8;
    } else if (D_800DB5D0->m146 == 1) {
        D_800DB5D0->m148 = 9;
    } else if (D_800DB5D0->m146 == 2) {
        D_800DB5D0->m148 = 0xA;
    }
    res = func_801A27B8(sub->u.idx);
    if (res > 0) {
        if (D_800DB5D0->m148 == 8) {
            D_800DB5D0->m14A = 0;
            D_800DB5D0->next = func_801B50F4;
        }
        if (D_800DB5D0->m148 == 9) {
            D_800DB5D0->m14A = 0;
            D_800DB5D0->next = func_801B55B0;
        }
        if (D_800DB5D0->m148 == 0xA) {
            D_800DB5D0->next = func_801B5748;
        }
    } else if (res < 0) {
        if (D_800DB5D0->m148 == 0xA) {
            D_800DB5D0->next = func_801B5748;
        } else {
            D_800DB5D0->m146 = 2;
            D_800DB5D0->m148 = 0xA;
        }
    } else if (func_801B2C8C() != 0) {
        sub->u.idx ^= 1;
        D_800DB5D0->next = func_801B506C;
    }
}
