void func_80042118(u8 *, u8 *, u32);
typedef struct {
    u8 *romStart;
    u32 romEnd;
    s32 firstMetadata;
    s32 secondMetadata;
} TransferRange;
extern TransferRange D_80095840[];
extern s16 D_800958BE[];
extern s16 D_800958C2;
extern u8 D_80191490[0x53C0];
extern u16 D_80199FF2;
extern s32 D_8019A094;
extern u8 D_00B3CFC0[];
extern u8 D_00B3B3F0[];
extern s32 D_8019A098;

s32 func_800421E4(s16 arg0) {
    s16 mode;
    TransferRange *range;

    mode = arg0;
    if (arg0 == D_80199FF2) {
        return 1;
    }
    if ((D_80199FF2 != 4) || (mode != 2)) {
        range = (TransferRange *)((u32)D_80095840 + (u32)(mode - 1) * sizeof(TransferRange));
        func_80042118(range->romStart, (u8 *)((u32)D_80191490 + (u32)(s32)*(s16 *)((u32)D_800958BE + (u32)mode * sizeof(s16)) * 4U), (u32)range->romEnd - (u32)range->romStart);
        if (mode == 4) {
            u8 *start = D_00B3B3F0;
            u8 *destination = &D_80191490[D_800958C2 * 4];

            func_80042118(start, destination, (u32)D_00B3CFC0 - (u32)start);
        }
    }
    D_80199FF2 = mode;
    range = (TransferRange *)((u32)D_80095840 + (u32)(mode - 1) * sizeof(TransferRange));
    D_8019A094 = range->firstMetadata;
    D_8019A098 = range->secondMetadata;
    return 0;
}
