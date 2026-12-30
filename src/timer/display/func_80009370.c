#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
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

typedef struct DrawNode {
    u8 pad0[8];
    f64 z;
    struct DrawNode *next;
    s32 flags;
    u8 pad18[0x10];
} DrawNode;

typedef struct {
    u16 count;
    u8 pad2[6];
    u8 data[0x1E00];
} Bank;

#define PKT(a, b) { Gfx *g = gGfxDlPtr++; g->w0 = (u32)(a); g->w1 = (u32)(b); }

void gfxSetupSceneState(void);
u32 osVirtualToPhysical(void *);
void submitGfxTask(void *, s32, s32, s32, s32);
void func_80009698(void *, u16);
void drawActorPart(DrawNode *);
void gfxEmitViewState(void);

extern Task gGfxTasks[];
extern u16 gGfxTaskIndex;
extern Gfx *gGfxDlPtr;
extern Desc gGfxSegDescs[];
extern Bank eventTimerBanks[];
extern u16 D_80114538;
extern u8 gEventTimerActiveBank;
extern u8 gFogColor[4];
extern DrawNode gDrawListHeadNode;
extern DrawNode *gDrawListHead;

/* Builds the display list for the current event timer bank (segments, view state, fog, draw list) and submits it as a graphics task. */ void func_80009370(void) {
    Task *bankTask;

    if (eventTimerBanks[gEventTimerActiveBank].count != 0) {
        bankTask = &gGfxTasks[gGfxTaskIndex];
        gGfxTaskIndex = gGfxTaskIndex + 1;
        gGfxTaskIndex = gGfxTaskIndex % 8;
        bankTask->dl = gGfxDlPtr;
        gfxSetupSceneState();
        {
            s32 segIndex = 0;
            while (gGfxSegDescs[segIndex].len > 0) {
                PKT((((u16)(gGfxSegDescs[segIndex].len * 4)) << 8) | 0xBC000000 | 6, osVirtualToPhysical(gGfxSegDescs[segIndex].addr));
                segIndex++;
            }
        }
        gfxEmitViewState();
        PKT(0xBA001402, 0x100000);
        PKT(0xB900031D, 0x08D13078);
        PKT(0xE7000000, 0);
        PKT(0xBC000008, 0xE94616BA);
        PKT(0xF8000000, ((gFogColor[0] & 0xFF) << 24) | ((gFogColor[1] & 0xFF) << 16) | ((gFogColor[2] & 0xFF) << 8) | (gFogColor[3] & 0xFF));
        PKT(0xE7000000, 0);
        gDrawListHead = &gDrawListHeadNode;
        gDrawListHead->z = 0.0;
        gDrawListHead->next = NULL;
        gDrawListHead->flags = 0;
        gDrawListHead++;
        func_80009698(eventTimerBanks[gEventTimerActiveBank].data, eventTimerBanks[gEventTimerActiveBank].count);
        gDrawListHead = gDrawListHeadNode.next;
        while (gDrawListHead != NULL) {
            drawActorPart(gDrawListHead);
            gDrawListHead = gDrawListHead->next;
        }
        PKT(0xE9000000, 0);
        PKT(0xB8000000, 0);
        {
            u32 dlAligned = (u32)gGfxDlPtr;
            dlAligned = (dlAligned + 0xF) & ~0xF;
            gGfxDlPtr = (Gfx *)dlAligned;
            bankTask->dl_len = (gGfxDlPtr - bankTask->dl) * 8;
        }
        submitGfxTask(bankTask, (s32)bankTask->dl, bankTask->dl_len, D_80114538, 0);
    }
}

