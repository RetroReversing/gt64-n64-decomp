#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef union {
    s32 m[4][4];
    long long force_structure_alignment;
} Mtx;

typedef struct {
    u32 w0;
    u32 w1;
} Gfx;

typedef struct {
    s32 base;
    s32 pad4[2];
    s32 offset;
    s32 pad10;
} SegEntry;

typedef struct {
    u32 dl;
    s32 x;
    s32 y;
    s32 z;
    f32 rx;
    f32 ry;
    f32 rz;
} SubEntry;

typedef struct Node {
    u16 seg;
    u16 mtxIdx;
    u32 pad4[3];
    struct Node *next;
    SubEntry *entries;
    s32 x;
    s32 y;
    s32 z;
} Node;

extern u32 osVirtualToPhysical(void *vaddr);
extern void setRotationMatrixRPY(Mtx *mtx, f32 x, f32 y, f32 z);
extern void guMtxCatL(Mtx *m, Mtx *n, Mtx *res);
extern void guTranslate(Mtx *m, s32 x, s32 y, s32 z);

extern Gfx *gGfxDlWritePtr;
extern Mtx gDrawNodeRootMtx;
extern Mtx *gPrebakedMtxBase;
extern u16 gPrebakedMtxMode;
extern Mtx *gMtxWriteCursor;
extern SegEntry gTrackSlots[];

/* Emits the display list for a linked list of nodes: a segment switch when the segment changes, then one transform and draw per sub-entry. */ void func_8000A570(Node *node) {
    s32 unused0;
    u32 prevSeg;
    s32 unused1;
    Mtx nodeMtx;
    Mtx *nodeMtxPtr;
    Mtx rotMtx;
    SubEntry *entry;
    Gfx *gfx;

    prevSeg = -1;
    while (node != NULL) {
        if (prevSeg != node->seg) {
            void *vaddr = (void *)(gTrackSlots[node->seg].base - gTrackSlots[node->seg].offset);
            prevSeg = node->seg;
            gfx = gGfxDlWritePtr++;
            gfx->w0 = 0xBC002C06;
            gfx->w1 = osVirtualToPhysical(vaddr);
        }
        entry = node->entries;
        guTranslate(&nodeMtx, node->x, node->y, node->z);
        guMtxCatL(&gDrawNodeRootMtx, &nodeMtx, &nodeMtx);
        if (gPrebakedMtxMode == 0xFF) {
            nodeMtxPtr = &gPrebakedMtxBase[node->mtxIdx];
        }
        while (entry->dl != 0) {
            if (gPrebakedMtxMode == 0xFF) {
                guMtxCatL(nodeMtxPtr, &nodeMtx, gMtxWriteCursor);
                nodeMtxPtr++;
            } else {
                guTranslate(gMtxWriteCursor, entry->x, entry->y, entry->z);
                setRotationMatrixRPY(&rotMtx, entry->rx, entry->ry, entry->rz);
                guMtxCatL(gMtxWriteCursor, &nodeMtx, gMtxWriteCursor);
                guMtxCatL(&rotMtx, gMtxWriteCursor, gMtxWriteCursor);
                guMtxCatL(gMtxWriteCursor, &gDrawNodeRootMtx, gMtxWriteCursor);
            }
            gfx = gGfxDlWritePtr++;
            gfx->w0 = 0x01020040;
            gfx->w1 = (u32)gMtxWriteCursor + 0x80000000;
            gfx = gGfxDlWritePtr++;
            gfx->w0 = 0x06000000;
            gfx->w1 = entry->dl;
            entry++;
            gMtxWriteCursor++;
        }
        node = node->next;
    }
}

