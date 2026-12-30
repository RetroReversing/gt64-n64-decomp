typedef struct {
    u16 f2 : 6;
    u16 f0 : 10;
    u8 f3 : 4;
    u8 f1 : 4;
    u8 pad03[9];
    f32 unk0C;
    f32 unk10;
    f32 unk14;
    u8 pad18[8];
} SubItem;

typedef struct {
    s16 count;
    s16 pad02;
    s32 unk04;
    SubItem *items;
} SubData;

typedef struct {
    s16 count;
    s16 pad02;
    SubData *sub;
    void *items;
} ObjArg0;

typedef struct {
    union {
        struct {
            u32 b0 : 1;
            u32 b1 : 1;
            u32 b2 : 1;
            u32 b3_6 : 4;
            u32 idx : 11;
            u32 b18_21 : 4;
            u32 b22_31 : 10;
        };
        u8 flags0;
    };
    u32 unk04_pad;
    f32 unk08;
    f32 unk0C;
    f32 unk10;
    f32 unk14;
    u8 pad18[8];
    f64 unk20;
    f64 unk28;
    f64 unk30;
    u8 pad38[8];
    f64 unk40;
} Item48;

typedef struct {
    u8 pad00[8];
} Entry8;

s32 probeTrackPoly(s32, void *, void *);
extern Entry8 D_80094C80[];
extern SubData *gRankSubDataTable[];
extern s16 gTrackProbeSlotEntry[16];
extern u16 gRankLookupResult;
extern void *eventRecordTable;

void func_8003F110(ObjArg0 *arg0, Item48 *arg1, s16 arg2, s16 arg3) {
    s32 i;
    s32 j;
    s32 offset;
    Item48 *item;
    void *p;

    arg0->count = arg2;
    arg0->sub = gRankSubDataTable[gRankLookupResult];
    arg0->items = arg1;
    eventRecordTable = &D_80094C80[gRankLookupResult - 1];
    i = 0;
    if (arg2 > 0) {
        offset = 0;
        item = arg1;
        do {
            item->b1 = 0;
            item->b2 = 0;
            item->unk30 = item->unk20;
            item->unk40 = item->unk28;
            p = (void *)(offset + (u32)arg1);
            for (j = 0; j < arg0->sub->count; j++) {
                    if (probeTrackPoly(arg0->sub->unk04, &arg0->sub->items[j], p) == 0) {
                        item->b0 = 0;
                        item->idx = j;
                        item->b22_31 = arg0->sub->items[j].f0;
                        item->b18_21 = arg0->sub->items[j].f1;
                        item->flags0 = ((arg3 << 1) & 0x1E) | (item->flags0 & ~0x1E);
                        item->unk08 = 0.0f;
                        item->unk0C = arg0->sub->items[j].unk0C;
                        item->unk10 = arg0->sub->items[j].unk10;
                        item->unk14 = arg0->sub->items[j].unk14;
                        gTrackProbeSlotEntry[arg1->b3_6] = arg0->sub->items[j].f3;
                        goto next_i;
                    }
                }
        next_i:
            offset += 0x48;
            item++;
        } while (++i != arg2);
    }
}
