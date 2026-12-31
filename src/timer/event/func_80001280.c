#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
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
extern u16 gEventTimerStateFlags;
extern u16 gEventTimerRangeCount;
extern u16 gEventTimerRangeLow[];
extern u16 gEventTimerRangeHigh[];
extern s16 *gEventTimerDebugCheckPtr;
extern u8 gPadSnapshot[];
extern char sDebugEventTimerDumpFmt[], gDebugFmtCheckValue[], gDebugFmtTimerEnd[];
extern void debugPrintf();
extern u64 osGetTime();
extern u64 __ll_mul(u64, u64);
extern u64 __ull_div(u64, u64);
extern void eventTimerFree(void);

#define END ((Node *)0xFFFF)

/* Runs every event timer node's callback, timing it. Then applies the deferred fn swaps (flag 0x8000) and frees nodes whose key falls in a pending range. */
void func_80001280(void) {
    u64 startTime, endTime;
    u16 rangeIndex;
    u16 stateFlags;

    gEventTimer = &gEventTimerListHead;
    gEventTimerDebugCheckPtr = NULL;

    while (gEventTimer != END) {
        u32 key = gEventTimer->key;
        stateFlags = gEventTimerStateFlags;
        if (!((stateFlags >> (u16)((s32)(key & 0xF000) >> 12)) & 1)) {
            if (*(u16 *)(gPadSnapshot + 0xC) & 0x20) {
                debugPrintf(sDebugEventTimerDumpFmt, gEventTimer->name, gEventTimer->key, (s32) gEventTimer->fn);
            }
            startTime = osGetTime();
            gEventTimer->fn();
            endTime = osGetTime();
            gEventTimer->time = __ull_div(__ll_mul(endTime - startTime, 0x40), 0xBB8);
            if (*(u16 *)(gPadSnapshot + 0xC) & 0x20) {
                if (gEventTimerDebugCheckPtr != NULL) {
                    debugPrintf(gDebugFmtCheckValue, (s32) *gEventTimerDebugCheckPtr);
                }
                debugPrintf(gDebugFmtTimerEnd, gEventTimer->name);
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
            for (rangeIndex = 0; rangeIndex < gEventTimerRangeCount; rangeIndex++) {
                if (gEventTimer->key >= gEventTimerRangeLow[rangeIndex] && gEventTimer->key <= gEventTimerRangeHigh[rangeIndex]) {
                    eventTimerFree();
                    break;
                }
            }
        }
        gEventTimerRangeCount = 0;
    }
}
