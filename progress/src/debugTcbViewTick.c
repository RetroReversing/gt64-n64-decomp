void debugPrintf(char *, ...);

extern char D_800AA180[];
extern char D_800AA190[];
extern char D_800AA1B4[];
extern char D_800AA1CC[];
extern char D_800AA1E4[];
extern char D_800AA1FC[];
extern char D_800AA214[];
extern char D_800AA22C[];
extern char D_800AA244[];
extern char D_800AA25C[];
extern char D_800AA274[];
extern char D_800AA28C[];
extern char D_800AA2A4[];
extern char D_800AA2C4[];
extern char D_800AA2E8[];
extern char D_800AA300[];
extern char D_800AA324[];

typedef struct Node {
    u8 pad00[4];
    struct Node *prev;
    struct Node *next;
    void *m0C;
    s32 m10;
    u8 pad14[0xE];
    u16 m22;
    u8 pad24[2];
    char m26[0x12];
    f64 m38;
    f64 m40;
    f64 m48;
    f64 m50;
    u8 pad58[4];
    f32 m5C;
    f32 m60;
    f32 m64;
    u8 pad68[0xC];
    s16 m74;
    u16 m76;
    u8 pad78[8];
    u16 m80;
    u8 m82;
    u8 m83;
    u8 m84;
    u8 m85;
} Node;

extern u8 gDebugViewMode;
extern Node gEventTimerListHead;
extern u16 gPadPressed;

/* Debug viewer: L/R (0x20/0x10) step through the timer object list, and the
 * current object's fields are printed again whenever the selection changes. */
void debugTcbViewTick(void) {
    static Node *viewNode;
    if (gDebugViewMode == 0) {
        viewNode = &gEventTimerListHead;
        gDebugViewMode = 2;
    } else if ((gPadPressed & 0x10) || (gPadPressed & 0x20)) {
        if (gPadPressed & 0x10) {
            if (viewNode->prev != (Node *)0xFFFF) {
                viewNode = viewNode->prev;
                gDebugViewMode = 2;
            }
        } else {
            if (viewNode->next != (Node *)0xFFFF) {
                viewNode = viewNode->next;
                gDebugViewMode = 2;
            }
        }
    }
    if (gDebugViewMode == 2) {
        debugPrintf(D_800AA180, 0x1B, 0x5B, 0x48, 0x1B, 0x5B, 0x4A);
        debugPrintf(D_800AA190);
        debugPrintf(D_800AA1B4, viewNode->m26);
        debugPrintf(D_800AA1CC, viewNode);
        debugPrintf(D_800AA1E4, viewNode->m10);
        debugPrintf(D_800AA1FC, viewNode->m22);
        debugPrintf(D_800AA214, viewNode->m0C);
        debugPrintf(D_800AA22C, viewNode->m74);
        debugPrintf(D_800AA244, viewNode->m76);
        debugPrintf(D_800AA25C, viewNode->m40);
        debugPrintf(D_800AA274, viewNode->m48);
        debugPrintf(D_800AA28C, viewNode->m50);
        debugPrintf(D_800AA2A4, (s32)viewNode->m5C, (s32)viewNode->m64, (s32)viewNode->m60);
        debugPrintf(D_800AA2C4);
        debugPrintf(D_800AA2E8, viewNode->m80);
        debugPrintf(D_800AA300, viewNode->m82, viewNode->m83, viewNode->m84, viewNode->m85);
        debugPrintf(D_800AA324, viewNode->m38);
        gDebugViewMode = 1;
    }
}
