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

extern Ctl gSfxVoices;
s32 func_80045A1C(s32, s32);

s16 func_800434D8(s16 shift) {
    u16 count = 0;
    u16 index;

    for (index = 0; ; ) {
        if (gSfxVoices.status[index] == 0xFF) {
            u8 old_value;
            u8 new_value;
            count++;
            old_value = gSfxVoices.f[index].byte[0];
            new_value = (old_value & 0xFF80) | (old_value & ~(1 << shift) & 0x7F);
            {
                gSfxVoices.f[index].byte[0] = new_value;
            }
            if ((new_value & 0x7F) == 0) {
                gSfxVoices.f[index].word = 0;
                gSfxVoices.status[index] = 0;
                if (gSfxVoices.handles[index] != 0) {
                    func_80045A1C(gSfxVoices.handles[index], 0);
                    gSfxVoices.handles[index] = 0;
                }
            }
        }
        index++;
        if (index >= 8) break;
    }
    return count;
}
