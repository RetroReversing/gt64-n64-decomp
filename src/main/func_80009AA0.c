#include "decompdecomp_sync_7c01c817098e0f44779c.h"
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

#define PKT(a, b) do { Gfx *_g = D_8010FFC8++; _g->words.w0 = (a); _g->words.w1 = (b); } while (0)

extern Gfx *D_8010FFC8;
void func_8004CAE4(Mtx *arg0, f32 a1, f32 a2, f32 a3, f32 a4);
u32 osVirtualToPhysical(void *vaddr);
void guMtxCatL(Mtx *, Mtx *, Mtx *);
void guTranslate(Mtx *, f32, f32, f32);
extern u32 D_8006695C[];
extern f32 D_800AA620;
extern void *D_80110050[];
extern void *D_80110090[];
extern Mtx *D_8011EA40;

void func_80009AA0(Actor *arg0) {
    Part *part;
    s32 *light;
    s32 count;
    s32 reg;
    u32 cur;
    u32 addr;
    Mtx sp90;
    Mtx sp50;
    Gfx *g1_1;
    Gfx *g2;
    Gfx *g1_2;
    Gfx *g1_3;
    s32 total;

    part = (Part *)arg0->part;
    if (part->idx > 0 && part->idx < 0xF) {
        g1_1 = D_8010FFC8++;
        g1_1->words.w0 = 0xBC001406;
        g1_1->words.w1 = osVirtualToPhysical(D_80110050[part->idx]);
        g2 = D_8010FFC8++;
        g2->words.w0 = 0xBC002406;
        g2->words.w1 = osVirtualToPhysical(D_80110090[part->idx]);
    }
    light = part->light;
    if (light != NULL) {
        addr = light[1];
        count = light[0];
        reg = 0x86;
        cur = addr + 8;
        total = count;

        do {
            Gfx *_g = D_8010FFC8++;
            _g->words.w1 = cur;
            _g->words.w0 = (((u32)(reg & 0xFF)) << 0x10) | 0x03000000 | 0x10;
            count--;
            cur += 0x10;
            reg += 2;
        } while (count > 0);
        PKT((((u32)(reg & 0xFF)) << 0x10) | 0x03000000 | 0x10, addr);
        PKT(0xBC000002, (D_8006695C[total] << 5) + 0x80000020U);
    }
    guTranslate(D_8011EA40, arg0->x, arg0->y, arg0->z);
    if (!(part->flags & 0x20)) {
        func_8004CAE4(&sp90, part->rz, 0.0f, 0.0f, D_800AA620);
        func_8004CAE4(&sp50, part->rx, 1.0f, 0.0f, 0.0f);
        guMtxCatL(&sp90, &sp50, &sp90);
        func_8004CAE4(&sp50, part->ry, 0.0f, 1.0f, 0.0f);
        guMtxCatL(&sp90, &sp50, &sp90);
        guMtxCatL(&sp90, D_8011EA40, D_8011EA40);
    } else {
        guMtxCatL((Mtx *)&part->rx, D_8011EA40, D_8011EA40);
    }
    g1_2 = D_8010FFC8++;
    g1_2->words.w0 = 0x01020040;
    g1_2->words.w1 = (u32)D_8011EA40 + 0x80000000U;
    g1_3 = D_8010FFC8++;
    g1_3->words.w0 = 0x06000000;
    g1_3->words.w1 = part->dl;
    D_8011EA40 += 1;
}

