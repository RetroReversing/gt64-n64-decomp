#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef union {
    struct {
        u32 w0;
        u32 w1;
    } words;
    s64 force_structure_alignment;
} Gfx;

typedef struct {
    s32 mode;
    s32 ulx;
    s32 uly;
    s32 lrx;
    s32 lry;
} Scissor;

typedef struct {
    s32 w[6];
} Block24;

typedef struct {
    u8 pad00[0x6];
    u16 w06;
    u8 pad08[0x6];
    u16 w0E;
} Sub30;

typedef struct Node {
    struct Node *next;
    u8 pad04[0x4];
    u8 *flags;
    u8 pad0C[0x4];
    Scissor **scissor;
    Block24 *src;
    Block24 dst;
    Sub30 *sub;
} Node;

typedef struct {
    u8 pad00[0x68];
    Gfx *dlStart;
    s32 dlSize;
    Node *head;
} Task;

#define PKT(a, b) { Gfx *_g = gGfxDlWritePtr++; _g->words.w0 = (a); _g->words.w1 = (b); }

void submitGfxTask(Task *, s32, s32, s32, s32);
void emitGfxSegmentSetup(void);

extern u8 gEventTimerDlBuf[];
extern Gfx *gGfxDlWritePtr;
extern u8 gEventTimerActiveBank;

/* Builds the display list for the timer's visible entries: for each enabled entry with a size, it sets the scissor, copies the source rectangle, emits the sprite commands (with the extra setup when flag 0x10 is set) and submits the list as a task. */ void func_8000AA98(Task *gfxTask) {
    Node *listNode;
    Scissor *scissorRect;
    Sub30 *sub;

    gGfxDlWritePtr = (Gfx *)(gEventTimerDlBuf + (gEventTimerActiveBank << 11));
    listNode = gfxTask->head;
    if (listNode != NULL) {
        gfxTask->dlStart = gGfxDlWritePtr;
        emitGfxSegmentSetup();
        do {
            if (*listNode->flags & 1) {
                sub = listNode->sub;
                if ((sub->w06 != 0) && (sub->w0E != 0)) {
                    scissorRect = *listNode->scissor;
                    if (scissorRect != NULL) {
                        PKT(0xED000000 | (((s32)((f32)scissorRect->ulx * 4.0f) & 0xFFF) << 12) | ((s32)((f32)scissorRect->uly * 4.0f) & 0xFFF),
                            ((scissorRect->mode & 0x3) << 24) | (((s32)((f32)scissorRect->lrx * 4.0f) & 0xFFF) << 12) | ((s32)((f32)scissorRect->lry * 4.0f) & 0xFFF));
                    }
                    listNode->dst = *listNode->src;
                    PKT(0xBA000E02, 0x8000);
                    PKT(0xC1000017, (u32)&listNode->dst);
                    if (*listNode->flags & 0x10) {
                        PKT(0xB900031D, 0x0F0A4000);
                        PKT(0xBA001402, 0);
                        PKT(0xBA000C02, 0);
                        PKT(0xB1000000, 0);
                        PKT(0x01000000, (u32)listNode->sub);
                    } else {
                        PKT(0xB900031D, 0);
                        PKT(0xBA001402, 0x200000);
                        PKT(0x02000000, (u32)listNode->sub);
                    }
                }
            }
            listNode = listNode->next;
        } while (listNode != NULL);
        PKT(0xE9000000, 0);
        PKT(0xB8000000, 0);
        gfxTask->dlSize = (gGfxDlWritePtr - gfxTask->dlStart) * sizeof(Gfx);
        submitGfxTask(gfxTask, (s32)gfxTask->dlStart, 0, 6, 1);
    }
}

