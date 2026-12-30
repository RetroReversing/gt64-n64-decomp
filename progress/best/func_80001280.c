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

extern Node *gEventTimer;
extern Node gEventTimerListHead;
extern u16 D_800E87E2;
extern u16 gEventTimerRangeCount;
extern u16 gEventTimerRangeLow[];
extern u16 gEventTimerRangeHigh[];
extern s16 *D_800E87F8;
extern u8 gPadSnapshot[];
extern char D_800AA368[], D_800AA374[], D_800AA384[];
extern void debugPrintf();
extern u64 osGetTime();
extern u64 __ll_mul(u64, u64);
extern u64 __ull_div(u64, u64);
extern void eventTimerFree(void);

#define END ((Node *)0xFFFF)

void func_80001280(void) {
    u64 start, end;
    u16 i;
    u16 shift;
    u32 tmp;

    gEventTimer = &gEventTimerListHead;
    D_800E87F8 = NULL;

    while (gEventTimer != END) {
        tmp = gEventTimer->key & 0xF000;
        shift = (s32)tmp >> 12;
        if (!((D_800E87E2 >> shift) & 1)) {
            if (*(u16 *)(gPadSnapshot + 0xC) & 0x20) {
                debugPrintf(D_800AA368, gEventTimer->name, gEventTimer->key, (s32) gEventTimer->fn);
            }
            start = osGetTime();
            gEventTimer->fn();
            end = osGetTime();
            gEventTimer->time = __ull_div(__ll_mul(end - start, 0x40), 0xBB8);
            if (*(u16 *)(gPadSnapshot + 0xC) & 0x20) {
                if (D_800E87F8 != NULL) {
                    debugPrintf(D_800AA374, (s32) *D_800E87F8);
                }
                debugPrintf(D_800AA384, gEventTimer->name);
            }
        }
        gEventTimer = gEventTimer->next;
    }

    gEventTimer = &gEventTimerListHead;
    while (END != (gEventTimer = gEventTimer->next)) {
        if (gEventTimer->flags & 0x8000) {
            gEventTimer->fn = (void (*)(void)) gEventTimer->alt;
            gEventTimer->flags &= 0x7FFF;
        }
    }

    if (gEventTimerRangeCount != 0) {
        gEventTimer = &gEventTimerListHead;
        while (END != (gEventTimer = gEventTimer->next)) {
            for (i = 0; i < gEventTimerRangeCount; i++) {
                if (gEventTimer->key >= gEventTimerRangeLow[i] && gEventTimer->key <= gEventTimerRangeHigh[i]) {
                    eventTimerFree();
                    break;
                }
            }
        }
        gEventTimerRangeCount = 0;
    }
}
