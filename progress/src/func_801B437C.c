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
    u8 pad04[0x11C];
    SubState sub;           /* 0x120 */
    u8 pad124[0x22];
    s16 m146;               /* 0x146 */
    s16 m148;               /* 0x148 */
    s16 m14A;               /* 0x14A */
} MenuState;

extern MenuState *D_800DB5D0;

void func_801A2668(s16 *, u8, u8);
s32 func_801A27B8(s32);
void func_801B448C(void);
void func_801B4778(void);

void func_801B437C(void) {
    SubState *sub = &D_800DB5D0->sub;
    s32 res;

    func_801A2668(&D_800DB5D0->m146, 1, sub->u.b.flag);
    if (D_800DB5D0->m146 == 0) {
        D_800DB5D0->m148 = 9;
    } else if (D_800DB5D0->m146 == 1) {
        D_800DB5D0->m148 = 0xA;
    }
    res = func_801A27B8(sub->u.idx);
    if (res > 0) {
        if (D_800DB5D0->m148 == 9) {
            D_800DB5D0->m14A = 0;
            D_800DB5D0->next = func_801B448C;
        }
        if (D_800DB5D0->m148 == 0xA) {
            D_800DB5D0->next = func_801B4778;
        }
    } else if (res < 0) {
        if (D_800DB5D0->m148 == 0xA) {
            D_800DB5D0->next = func_801B4778;
        } else {
            D_800DB5D0->m146 = 1;
            D_800DB5D0->m148 = 0xA;
        }
    }
}
