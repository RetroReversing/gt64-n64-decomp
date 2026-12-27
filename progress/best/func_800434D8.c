typedef union {
    u32 word;
    u8 byte[4];
} HandleFlags;

typedef struct Ctl Ctl;
extern Ctl D_80199FF0;
s32 func_80045A1C(s32, s32);

s16 func_800434D8(s16 shift) {
    u16 count = 0;
    u16 index = 0;
    u32 words;
    u32 status;
    HandleFlags *flags;
    s32 *handle_slot;
    s32 handle;
    u8 old_value;
    u8 new_value;
    u32 bit;
    u16 shift_count = (u16)shift & 31;

    do {
        status = (u32)&D_80199FF0 + index * 2U;
        words = (u32)&D_80199FF0 + index * 4U;
        if (*(s16 *)(status + 0x30) == 0xFF) {
            flags = (HandleFlags *)(words + 0x10);
            old_value = flags->byte[0];
            bit = 1U << shift_count;
            count++;
            new_value = (old_value & ~bit & 0x7F) | (old_value & 0xFF80);
            flags->byte[0] = new_value;
            if ((new_value & 0x7F) == 0) {
                flags->word = 0;
                *(s16 *)(status + 0x30) = 0;
                handle_slot = (s32 *)(words + 0x40);
                handle = *handle_slot;
                if (handle != 0) {
                    func_80045A1C(handle, 0);
                    *handle_slot = 0;
                }
            }
        }
        index++;
    } while (index < 8);
    return (s16)count;
}
