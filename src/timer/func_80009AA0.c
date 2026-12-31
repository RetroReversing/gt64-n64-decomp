#include "decompdecomp_sync_32f7f080e46f15a0bff4.h"
#line 1 "func.c"
typedef union {
    struct {
        unsigned int w0;
        unsigned int w1;
    } words;
    long long force_structure_alignment;
} Gfx;
typedef long Mtx_t[4][4];
typedef union {
    Mtx_t m;
    long long int force_structure_alignment;
} Mtx;

typedef struct {
    u8 pad00[0x14];
    u8 *part;
    f32 x;
    f32 y;
    f32 z;
} Actor;

typedef struct {
    u8 pad00[2];
    s16 idx;
    u8 flags;
    u8 pad05[0x2B];
    f32 rx;
    f32 ry;
    f32 rz;
    u8 pad3C[0x34];
    u32 dl;
    s32 *light;
} Part;

#define PKT(a, b) do { Gfx *_g = gGfxDlWritePtr++; _g->words.w0 = (a); _g->words.w1 = (b); } while (0)

extern Gfx *gGfxDlWritePtr;
void guRotate(Mtx *arg0, f32 a1, f32 a2, f32 a3, f32 a4);
u32 osVirtualToPhysical(void *vaddr);
void guMtxCatL(Mtx *, Mtx *, Mtx *);
void guTranslate(Mtx *, f32, f32, f32);
extern u32 gLightBankIndex[];
extern f32 sRollAxisZ;
extern void *gSegmentRamAddrs[];
extern void *gLevelSegmentDmaAddrs[];
extern Mtx *gActorMtxScratch;

/* Draws one part of an actor: binds its textures and light data, builds its transform, and pushes its display list. */ void func_80009AA0(Actor *actor) {
    Part *part;
    s32 *light;
    s32 lightCount;
    s32 lightReg;
    u32 lightAddr;
    u32 lightData;
    Mtx rotMtx;
    Mtx tmpMtx;
    Gfx *texGfx;
    Gfx *texGfx2;
    Gfx *matGfx;
    Gfx *dlGfx;
    s32 lightTotal;

    part = (Part *)actor->part;
    if (part->idx > 0 && part->idx < 0xF) {
        texGfx = gGfxDlWritePtr++;
        texGfx->words.w0 = 0xBC001406;
        texGfx->words.w1 = osVirtualToPhysical(gSegmentRamAddrs[part->idx]);
        texGfx2 = gGfxDlWritePtr++;
        texGfx2->words.w0 = 0xBC002406;
        texGfx2->words.w1 = osVirtualToPhysical(gLevelSegmentDmaAddrs[part->idx]);
    }
    light = part->light;
    if (light != NULL) {
        lightData = light[1];
        lightCount = light[0];
        lightReg = 0x86;
        lightAddr = lightData + 8;
        lightTotal = lightCount;

        do {
            Gfx *_g = gGfxDlWritePtr++;
            _g->words.w1 = lightAddr;
            _g->words.w0 = (((u32)(lightReg & 0xFF)) << 0x10) | 0x03000000 | 0x10;
            lightCount--;
            lightAddr += 0x10;
            lightReg += 2;
        } while (lightCount > 0);
        PKT((((u32)(lightReg & 0xFF)) << 0x10) | 0x03000000 | 0x10, lightData);
        PKT(0xBC000002, (gLightBankIndex[lightTotal] << 5) + 0x80000020U);
    }
    guTranslate(gActorMtxScratch, actor->x, actor->y, actor->z);
    if (!(part->flags & 0x20)) {
        guRotate(&rotMtx, part->rz, 0.0f, 0.0f, sRollAxisZ);
        guRotate(&tmpMtx, part->rx, 1.0f, 0.0f, 0.0f);
        guMtxCatL(&rotMtx, &tmpMtx, &rotMtx);
        guRotate(&tmpMtx, part->ry, 0.0f, 1.0f, 0.0f);
        guMtxCatL(&rotMtx, &tmpMtx, &rotMtx);
        guMtxCatL(&rotMtx, gActorMtxScratch, gActorMtxScratch);
    } else {
        guMtxCatL((Mtx *)&part->rx, gActorMtxScratch, gActorMtxScratch);
    }
    matGfx = gGfxDlWritePtr++;
    matGfx->words.w0 = 0x01020040;
    matGfx->words.w1 = (u32)gActorMtxScratch + 0x80000000U;
    dlGfx = gGfxDlWritePtr++;
    dlGfx->words.w0 = 0x06000000;
    dlGfx->words.w1 = part->dl;
    gActorMtxScratch += 1;
}
