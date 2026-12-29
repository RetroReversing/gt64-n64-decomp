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
extern void func_8004CD4C(Mtx *mtx, f32 x, f32 y, f32 z);
extern void guMtxCatL(Mtx *m, Mtx *n, Mtx *res);
extern void guTranslate(Mtx *m, s32 x, s32 y, s32 z);

extern Gfx *D_8010FFC8;
extern Mtx D_80114540;
extern Mtx *D_8011A62C;
extern u16 D_8011A630;
extern Mtx *D_8012AF48;
extern SegEntry D_80160950[];

void func_8000A570(Node *arg0) {
    u32 prevSeg;
    Mtx sp98;
    Mtx *mtxPtr;
    Mtx sp50;
    SubEntry *entry;
    Gfx *gfx;

    prevSeg = -1;
    while (arg0 != NULL) {
            if (prevSeg != arg0->seg) {
                SegEntry *seg = &D_80160950[arg0->seg];
                void *vaddr = (void *)(seg->base - seg->offset);
                prevSeg = arg0->seg;
                gfx = D_8010FFC8++;
                gfx->w0 = 0xBC002C06;
                gfx->w1 = osVirtualToPhysical(vaddr);
            }
            entry = arg0->entries;
            guTranslate(&sp98, arg0->x, arg0->y, arg0->z);
            guMtxCatL(&D_80114540, &sp98, &sp98);
            if (D_8011A630 == 0xFF) {
                mtxPtr = &D_8011A62C[arg0->mtxIdx];
            }
            while (entry->dl != 0) {
                if (D_8011A630 == 0xFF) {
                    guMtxCatL(mtxPtr, &sp98, D_8012AF48);
                    mtxPtr++;
                } else {
                    guTranslate(D_8012AF48, entry->x, entry->y, entry->z);
                    func_8004CD4C(&sp50, entry->rx, entry->ry, entry->rz);
                    guMtxCatL(D_8012AF48, &sp98, D_8012AF48);
                    guMtxCatL(&sp50, D_8012AF48, D_8012AF48);
                    guMtxCatL(D_8012AF48, &D_80114540, D_8012AF48);
                }
                gfx = D_8010FFC8++;
                gfx->w0 = 0x01020040;
                gfx->w1 = (u32)D_8012AF48 + 0x80000000;
                gfx = D_8010FFC8++;
                gfx->w0 = 0x06000000;
                gfx->w1 = entry->dl;
                entry++;
                D_8012AF48++;
            }
            arg0 = arg0->next;
    }
}
