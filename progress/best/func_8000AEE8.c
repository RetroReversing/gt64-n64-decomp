typedef union {
    struct {
        u32 w0;
        s32 w1;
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
    u16 w;
    u16 h;
    s32 img;
} SubTile;

typedef struct {
    u8 cols;
    u8 rows;
    u8 pad2[2];
    SubTile *tiles;
    u8 pad8[4];
    s16 ox;
    s16 oy;
    u8 pad10[2];
    u16 pal;
    u8 fmt;
} SpriteDef;

typedef struct {
    u8 pad00[0x58];
    f32 scale;
    u8 pad5C[0x22];
    u8 flags7E;
    u8 pad7F[3];
    u8 flags82;
    u8 palOff;
    u8 colorA;
    u8 colorR;
    u8 pad86[2];
    Scissor *scissor;
    SpriteDef *sprite;
} ObjInfo;

typedef struct Node {
    struct Node *next;
    ObjInfo *info;
} Node;

typedef struct {
    u8 pad00[0x68];
    Gfx *dlStart;
    s32 dlSize;
    Node *head;
} Task;

typedef struct {
    s32 w0;
    s32 img;
    s16 s0;
    s16 s1;
    s16 t1;
    s16 t0;
    s32 mask;
    s32 img2;
    s16 x;
    s16 sx;
    s16 imgW;
    s16 pad1E;
    s16 y;
    s16 sy;
    s16 imgH;
    s16 pad26;
    s16 tileW;
    s16 tileH;
    s8 type;
    u8 siz;
    s8 pal;
    s8 flip;
} SpriteCmd;

#define PKT(a, b) { Gfx *_g = gGfxDlWritePtr++; _g->words.w0 = (a); _g->words.w1 = (b); }

void emitGfxSegmentSetup(void);
void submitGfxTask(void *, s32, s32, s32, s32);

extern Gfx *gGfxDlWritePtr;
extern SpriteCmd *gSpriteCmdWritePtr;
extern SpriteCmd gSpriteCmdRing[512];

void func_8000AEE8(Task *arg0) {
    Node *node;
    ObjInfo *info;
    SpriteDef *spr;
    SubTile *tile;
    s16 baseX;
    s16 curX;
    s16 curY;
    s16 stepX;
    s16 stepY;
    s16 colsLeft;
    s16 rowsLeft;
    u8 flags;
    s32 blend;
    s32 flip;
    s32 scaleInv;
    f32 scale;
    f32 ftmp;

    node = arg0->head;
    if (node != NULL) {
        gGfxDlWritePtr = arg0->dlStart;
        emitGfxSegmentSetup();
        PKT(0xBA000C02, 0x2000);
        { Gfx *_g = gGfxDlWritePtr++; _g->words.w0 = 0xBA001402; _g->words.w1 = 0; _g = gGfxDlWritePtr++; _g->words.w0 = 0xE7000000; _g->words.w1 = 0; }
        do {
            flip = 0;
            info = node->info;
            blend = 0x48;
            flags = info->flags82;
            flags ^= info->flags7E & 0x30;
            spr = info->sprite;
            if (info->scissor != NULL) {
                PKT((((s32)((f32)info->scissor->ulx * 4.0f) & 0xFFF) << 12) | 0xED000000 | ((s32)((f32)info->scissor->uly * 4.0f) & 0xFFF),
                    ((info->scissor->mode & 3) << 24) | (((s32)((f32)info->scissor->lrx * 4.0f) & 0xFFF) << 12) | ((s32)((f32)info->scissor->lry * 4.0f) & 0xFFF));
            }
            PKT(0xBA000E02, 0x8000);
            if (!(info->flags82 & 1)) {
                PKT(0xC1000017, (u32)((u8 *)node + 0x10));
            } else {
                PKT(0xC1000017, (u32)((u8 *)info + 0x90));
            }
            if (flags & 0x80) {
                PKT(0xB900031D, 0x5041C8);
                PKT(0xFC119623, 0xFF2FFFFF);
                if (flags & 8) {
                    PKT(0xFA000000, (((u32)(info->colorR) & 0xFF) << 24) | (((u32)(info->colorR) & 0xFF) << 16) | (((u32)(info->colorR) & 0xFF) << 8) | ((u32)(info->colorA) & 0xFF));
                } else {
                    PKT(0xFA000000, 0xFFFFFF00 | ((u32)(info->colorA) & 0xFF));
                }
                blend = 0xA;
            } else {
                PKT(0xB900031D, 0x0F0A4000);
                PKT(0xFC119623, 0xFF2FFFFF);
                if (flags & 8) {
                    PKT(0xFA000000, (((u32)(info->colorR) & 0xFF) << 24) | (((u32)(info->colorR) & 0xFF) << 16) | (((u32)(info->colorR) & 0xFF) << 8) | 0xFF);
                } else {
                    PKT(0xFA000000, -1);
                }
            }
            PKT(0xB1000000, blend);
            scale = info->scale;
            if (scale == 1.0) {
                scaleInv = 0x400;
            } else {
                scaleInv = (u32)((1.0f / scale) * 1024.0f) & 0xFFFF;
            }
            baseX = -(spr->ox * 4);
            curY = -(spr->oy * 4);
            if (flags & 0x20) {
                flip = 1;
                baseX = -baseX;
            }
            if (flags & 0x10) {
                flip |= 0x10;
                flip &= 0xFF;
                curY = -curY;
            }
            if (!(info->flags82 & 1)) {
                PKT(0x05170000, (u32)((u8 *)node + 0x28));
            } else {
                PKT(0x05170000, (u32)((u8 *)info + 0xA8));
            }
            rowsLeft = spr->rows;
            tile = spr->tiles;
            if (rowsLeft > 0) {
                do {
                    curX = baseX;
                    colsLeft = spr->cols;
                    if (scale == 1.0) {
                        stepY = tile->h * 4;
                    } else {
                        ftmp = tile->h;
                        ftmp *= scale;
                        stepY = (s16)ftmp * 4;
                    }
                    if (flags & 0x10) {
                        curY -= stepY;
                    }
                    if (colsLeft > 0) {
                        do {
                            if (scale == 1.0) {
                                stepX = tile->w * 4;
                            } else {
                                ftmp = tile->w;
                                ftmp *= scale;
                                stepX = (s16)ftmp * 4;
                            }
                            if (flags & 0x20) {
                                curX -= stepX;
                            }
                            gSpriteCmdWritePtr->w0 = 0xFC1034;
                            gSpriteCmdWritePtr->s0 = 0 >> (4 - spr->fmt);
                            gSpriteCmdWritePtr->t0 = 0;
                            gSpriteCmdWritePtr->mask = -1;
                            gSpriteCmdWritePtr->pad1E = 0;
                            gSpriteCmdWritePtr->pad26 = 0;
                            gSpriteCmdWritePtr->type = 2;
                            gSpriteCmdWritePtr->siz = spr->fmt;
                            gSpriteCmdWritePtr->pal = spr->pal + info->palOff;
                            gSpriteCmdWritePtr->flip = flip;
                            gSpriteCmdWritePtr->img = tile->img;
                            gSpriteCmdWritePtr->img2 = tile->img;
                            gSpriteCmdWritePtr->s1 = ((tile->w >> (4 - spr->fmt)) * 4) - 1;
                            gSpriteCmdWritePtr->t1 = (tile->h * 4) - 1;
                            gSpriteCmdWritePtr->sx = scaleInv;
                            gSpriteCmdWritePtr->sy = scaleInv;
                            gSpriteCmdWritePtr->imgW = tile->w << 5;
                            gSpriteCmdWritePtr->imgH = tile->h << 5;
                            gSpriteCmdWritePtr->tileW = tile->w >> (4 - spr->fmt);
                            gSpriteCmdWritePtr->tileH = 0 >> (4 - spr->fmt);
                            if (flags & 0x40) {
                                gSpriteCmdWritePtr->x = curX;
                                gSpriteCmdWritePtr->y = curY;
                                PKT(0xC200002F, (u32)gSpriteCmdWritePtr);
                            } else {
                                gSpriteCmdWritePtr->x = curX;
                                gSpriteCmdWritePtr->y = curY;
                                PKT(0xC400002F, (u32)gSpriteCmdWritePtr);
                            }
                            if (!(flags & 0x20)) {
                                curX += stepX;
                            }
                            tile++;
                            gSpriteCmdWritePtr++;
                            if (gSpriteCmdWritePtr > &gSpriteCmdRing[511]) {
                                gSpriteCmdWritePtr = gSpriteCmdRing;
                            }
                            colsLeft--;
                        } while (colsLeft > 0);
                    }
                    if (!(flags & 0x10)) {
                        curY += stepY;
                    }
                } while (--rowsLeft > 0);
            }
            info->flags82 |= 2;
            node = node->next;
        } while (node != NULL);
        PKT(0xE9000000, 0);
        PKT(0xB8000000, 0);
        arg0->dlSize = (gGfxDlWritePtr - arg0->dlStart) * sizeof(Gfx);
        submitGfxTask(arg0, (s32)arg0->dlStart, 0, 6, 1);
    }
}


