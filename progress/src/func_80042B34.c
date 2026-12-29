typedef struct {
    unsigned flag : 1;
    unsigned pad : 20;
    unsigned id : 10;
    unsigned pad0 : 1;
} EntryBits;

typedef struct {
    u8 pad00[0x10];
    EntryBits bits[8];
    u8 pad30[0x10];
    s32 ptr[8];
} Table;

extern Table D_80199FF0;
s32 func_80042B34(s16 arg0) {
    u16 i;
    for (i = 0; i < 8; i++) {
        if (D_80199FF0.bits[i].id == arg0 && D_80199FF0.ptr[i] != 0) {
            if (D_80199FF0.bits[i].flag) {
                return 0;
            }
            return 2;
        }
    }
    return 1;
}
