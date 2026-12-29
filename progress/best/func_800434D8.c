typedef struct {
    u8 pad00[0x10];
    union {
        u32 word;
        struct {
            unsigned flags : 7;
            unsigned rest : 25;
        } bf;
        u8 byte[4];
    } f[8];
    s16 status[8];
    s32 handles[8];
} Ctl;

extern Ctl D_80199FF0;
s32 func_80045A1C(s32, s32);

s16 func_800434D8(s16 shift) {
    u16 count = 0;
    u16 index;

    for (index = 0; ; ) {
        if (D_80199FF0.status[index] == 0xFF) {
            u8 old_value;
            u8 new_value;
            count++;
            old_value = D_80199FF0.f[index].byte[0];
            new_value = (old_value & ~(1 << shift) & 0x7F) | (old_value & 0xFF80);
            {
                D_80199FF0.f[index].byte[0] = new_value;
            }
            if ((new_value & 0x7F) == 0) {
                D_80199FF0.f[index].word = 0;
                D_80199FF0.status[index] = 0;
                if (D_80199FF0.handles[index] != 0) {
                    func_80045A1C(D_80199FF0.handles[index], 0);
                    D_80199FF0.handles[index] = 0;
                }
            }
        }
        index++;
        if (index >= 8) break;
    }
    return count;
}
