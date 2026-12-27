/* its saved C fitted to the target by autopilot */
typedef struct Node {
    void (*fn)(void);      /* 0x00 */
    struct Node *next;     /* 0x04 */
    u8 pad08[8];
    u32 key;               /* 0x10 */
    u32 alt;               /* 0x14 */
    u8 pad18[8];
    u16 flags;             /* 0x20 */
    u8 pad22[4];
    char name[0x12];       /* 0x26 */
    u64 time;              /* 0x38 */
} Node;

extern Node *D_800DB5D0;
extern Node D_800DB5D8;
extern u16 D_800E87E2;
extern u16 D_800E87E4;
extern u16 D_800E87E8[];
extern u16 D_800E87F0[];
extern s16 *D_800E87F8;
extern u8 D_800F13F8[];
extern char D_800AA368[], D_800AA374[], D_800AA384[];
extern void func_800489BC();
extern u64 osGetTime();
extern u64 __ll_mul(u64, u64);
extern u64 __ull_div(u64, u64);
extern void func_8000172C(void);

#define END ((Node *)0xFFFF)

void func_80001280(void) {
    u64 start, end;
    Node *node;
    s32 i;
    u32 key;

    D_800DB5D0 = &D_800DB5D8;
    D_800E87F8 = NULL;
    node = D_800DB5D0;

    if (node != END) {
        do {
            key = node->key;
            if (!(((s32) D_800E87E2 >> ((u16)((s32)(key & 0xF000) >> 12))) & 1)) {
                if (*(u16 *)(D_800F13F8 + 0xC) & 0x20) {
                    func_800489BC(D_800AA368, node->name, key, (s32) node->fn);
                }
                start = osGetTime();
                D_800DB5D0->fn();
                end = osGetTime();
                D_800DB5D0->time = __ull_div(__ll_mul(end - start, 0x40), 0xBB8);
                if (*(u16 *)(D_800F13F8 + 0xC) & 0x20) {
                    if (D_800E87F8 != NULL) {
                        func_800489BC(D_800AA374, (s32) *D_800E87F8);
                    }
                    func_800489BC(D_800AA384, D_800DB5D0->name);
                }
            }
            node = D_800DB5D0->next;
            D_800DB5D0 = node;
        } while (node != END);
        D_800DB5D0 = &D_800DB5D8;
    }

    node = D_800DB5D0->next;
    D_800DB5D0 = node;
    if (node != END) {
        do {
            if (node->flags & 0x8000) {
                node->fn = (void (*)(void)) node->alt;
                D_800DB5D0->flags &= 0x7FFF;
                node = D_800DB5D0;
            }
            node = node->next;
            D_800DB5D0 = node;
        } while (node != END);
    }

    if (D_800E87E4 != 0) {
        D_800DB5D0 = &D_800DB5D8;
        node = D_800DB5D0->next;
        D_800DB5D0 = node;
        if (node != END) {
            do {
                for (i = 0; i < (s32) D_800E87E4; i++) {
                    key = node->key;
                    if (key >= (*(u16 *)((i << 1) + (u8 *)D_800E87E8)) && D_800E87F0[i] >= key) {
                        func_8000172C();
                        node = D_800DB5D0;
                        break;
                    }
                }
                node = node->next;
                D_800DB5D0 = node;
            } while (node != END);
        }
        D_800E87E4 = 0;
    }
}
