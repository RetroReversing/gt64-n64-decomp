#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
void debugPrintf(char *, ...);

extern char sDebugTcbClearScreenFmt[];
extern char gDebugTcbViewHeader[];
extern char sDebugFmtTcbName[];
extern char gDebugFmtTcbAddress[];
extern char sDebugFmtTcbPriority[];
extern char gDebugFmtTcbPlayerId[];
extern char gDebugFmtTcbMotherTask[];
extern char gDebugFmtTcbType[];
extern char gDebugFmtTcbAction[];
extern char gDebugFmtPosX[];
extern char gDebugFmtPosY[];
extern char sDebugFmtPositionZ[];
extern char gDebugFmtPitchYawRoll[];
extern char sDebugBannerObjData[];
extern char sDebugTcbPriorityFmt[];
extern char gDebugFmtTcbFlagsPalPrim[];
extern char sDebugTcbJobTimeFmt[];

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
void func_80000E18(void) {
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
        debugPrintf(sDebugTcbClearScreenFmt, 0x1B, 0x5B, 0x48, 0x1B, 0x5B, 0x4A);
        debugPrintf(gDebugTcbViewHeader);
        debugPrintf(sDebugFmtTcbName, viewNode->m26);
        debugPrintf(gDebugFmtTcbAddress, viewNode);
        debugPrintf(sDebugFmtTcbPriority, viewNode->m10);
        debugPrintf(gDebugFmtTcbPlayerId, viewNode->m22);
        debugPrintf(gDebugFmtTcbMotherTask, viewNode->m0C);
        debugPrintf(gDebugFmtTcbType, viewNode->m74);
        debugPrintf(gDebugFmtTcbAction, viewNode->m76);
        debugPrintf(gDebugFmtPosX, viewNode->m40);
        debugPrintf(gDebugFmtPosY, viewNode->m48);
        debugPrintf(sDebugFmtPositionZ, viewNode->m50);
        debugPrintf(gDebugFmtPitchYawRoll, (s32)viewNode->m5C, (s32)viewNode->m64, (s32)viewNode->m60);
        debugPrintf(sDebugBannerObjData);
        debugPrintf(sDebugTcbPriorityFmt, viewNode->m80);
        debugPrintf(gDebugFmtTcbFlagsPalPrim, viewNode->m82, viewNode->m83, viewNode->m84, viewNode->m85);
        debugPrintf(sDebugTcbJobTimeFmt, viewNode->m38);
        gDebugViewMode = 1;
    }
}

