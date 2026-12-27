typedef union {
    s16 word;
    u8 bytes[2];
} ResetFlags;

typedef struct {
    u8 pad00[0xA];
    ResetFlags flags;
    s32 handle;
} ResetState;

s32 func_80045AE4(s32, s32);
s32 func_80045A1C(s32, s32);
void func_80045D18(s32, s32);
extern u8 D_800953A8[];
extern u8 D_800953F8[];
extern ResetState D_80199FF0;

s32 func_800423F0(void) {
    s32 flags;
    if (D_80199FF0.flags.word >= 0) {
        return 1;
    }
    if (D_80199FF0.handle != 0) {
        func_80045AE4(D_80199FF0.handle, 0);
        func_80045A1C(D_80199FF0.handle, 1);
        D_80199FF0.handle = 0;
    }
    flags = D_80199FF0.flags.bytes[0] & 0xFF7F;
    D_80199FF0.flags.bytes[1] = 0;
    D_80199FF0.flags.bytes[0] = flags;
    func_80045D18((s32)D_800953A8, (s32)D_800953F8);
    return 0;
}
