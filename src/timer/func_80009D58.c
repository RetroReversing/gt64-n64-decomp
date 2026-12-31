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

#define PKT(a, b) { Gfx *g = gGfxDlWritePtr++; g->w0 = (u32)(a); g->w1 = (u32)(b); }

void gfxSetupSceneState(void);
u32 osVirtualToPhysical(void *);
void submitGfxTask(void *, s32, s32, s32, s32);
void buildCourseDrawNodes(s32);
void gfxDrawNodeList(s32);
void gfxEmitViewState(void);

extern Task gGfxTasks[];
extern u16 gGfxTaskIndex;
extern Gfx *gGfxDlWritePtr;
extern Desc gGfxSegDescs[];
extern s32 gTrackNodeTable;
extern s32 gDrawTrackNodes;
extern u16 gScreenMode;
extern u8 gFogColor[4];
extern s32 gFogRange;
extern s32 gDrawNodeBuffer;
extern s32 gDrawNodeWritePtr;

/* Builds this frame's display list into the next gGfxTasks slot and submits it. */
void func_80009D58(void) {
    Task *task;
    Desc *desc;

    gDrawTrackNodes = gTrackNodeTable;
    if (gDrawTrackNodes != 0) {
        task = &gGfxTasks[gGfxTaskIndex];
        gGfxTaskIndex = (gGfxTaskIndex + 1);
        gGfxTaskIndex = gGfxTaskIndex % 8;
        task->dl = gGfxDlWritePtr;
        gfxSetupSceneState();
        {
            s32 segIdx = 0;
            while (gGfxSegDescs[segIdx].len > 0) {
                PKT((((u16)(gGfxSegDescs[segIdx].len * 4)) << 8) | 0xBC000000 | 6, osVirtualToPhysical(gGfxSegDescs[segIdx].addr));
                segIdx++;
            }
        }
        gfxEmitViewState();
        PKT(0xBA000C02, 0x2000);
        PKT(0xBA000903, 0xC00);
        PKT(0xBA000E02, 0x8000);
        PKT(0xBA000602, 0);
        PKT(0xBA001301, 0x80000);
        PKT(0xBA001102, 0);
        PKT(0xBA001001, 0);
        PKT(0xBB000001, -1);
        PKT(0xE7000000, 0);
        if (gScreenMode != 0x84) {
            PKT(0xBA001402, 0);
            PKT(0xB7000000, 0x22005);
            PKT(0xB900031D, 0x553078);
            PKT(0xFC127E24, -0xC07);
            PKT(0xE7000000, 0);
        } else {
            PKT(0xBA001402, 0x100000);
            PKT(0xB7000000, 0x32205);
            PKT(0xB900031D, 0x08D13078);
            PKT(0xFC127FFF, -0xDC8);
            PKT(0xE7000000, 0);
            PKT(0xBC000008, (((0x1F400 / (gFogRange - 0x3E8)) & 0xFFFF) << 16) | (((-0x1F400) / (gFogRange - 0x3E8)) & 0xFFFF));
            PKT(0xF8000000, ((gFogColor[0] & 0xFF) << 24) | ((gFogColor[1] & 0xFF) << 16) | ((gFogColor[2] & 0xFF) << 8) | (gFogColor[3] & 0xFF));
            PKT(0xE7000000, 0);
        }
        buildCourseDrawNodes(gDrawTrackNodes);
        gDrawNodeWritePtr = gDrawNodeBuffer;
        gfxDrawNodeList(gDrawNodeWritePtr);
        PKT(0xE9000000, 0);
        PKT(0xB8000000, 0);
        {
            u32 alignedPtr = (u32)gGfxDlWritePtr;
            alignedPtr = (alignedPtr + 0xF) & ~0xF;
            gGfxDlWritePtr = (Gfx *)alignedPtr;
            task->dl_len = (gGfxDlWritePtr - task->dl) * 8;
        }
        submitGfxTask(task, (s32)task->dl, task->dl_len, 0, 0);
    }
}

