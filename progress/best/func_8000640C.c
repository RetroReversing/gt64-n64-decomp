typedef struct {
    u8 byte0, byte1, byte2, zero;
    u32 word;
} SaveRow;

typedef struct {
    SaveRow first[6];
    SaveRow second[6];
    u32 wide[10];
    u16 narrow[2];
    u32 trailing;
} SaveRecord;

typedef union {
    u32 word[30];
    u8 byte[0x78];
} PackedRecord;

void func_8000640C(const PackedRecord *packed, SaveRecord *output) {
    const u32 *words = packed->word;
    SaveRow *row;
    SaveRow *second;
    const u8 *bytes;
    s32 i;
    u32 a, b;
    u32 mask24 = 0xFFFFFF;
    u32 upper_byte = 0xFF0000;
    u32 upper_two = 0xFFFF00;
    u8 byte2;

    i = 0;
    row = output->first;
    do {
        a = *words;
        i++;
        row++;
        words++;
        row[-1].word = a;
    } while (i < 6);
    second = output->second;
    row = second;
    i = 0;
    do {
        a = *words;
        i++;
        row++;
        words++;
        row[-1].word = a;
    } while (i < 6);

    a = words[0];
    output->wide[0] = (a >> 8) & mask24;
    b = words[1];
    a = (a << 16) & upper_byte;
    a |= (b >> 16) & 0xFFFF;
    output->wide[1] = a;
    a = words[2];
    b = (b << 8) & upper_two;
    b |= (a >> 24) & 0xFF;
    output->wide[2] = b;
    output->wide[3] = a & mask24;
    a = words[3];
    bytes = (const u8 *)((u32)words + 0x20U);
    output->wide[4] = (a >> 8) & mask24;
    b = words[4];
    a = (a << 16) & upper_byte;
    a |= (b >> 16) & 0xFFFF;
    output->wide[5] = a;
    a = words[5];
    b = (b << 8) & upper_two;
    b |= (a >> 24) & 0xFF;
    output->wide[6] = b;
    output->wide[7] = a & mask24;
    a = words[6];
    row = output->first;
    output->wide[8] = (a >> 8) & mask24;
    b = words[7];
    a = (a << 16) & upper_byte;
    a |= (b >> 16) & 0xFFFF;
    output->wide[9] = a;
    output->narrow[0] = (b >> 8) & 0xFF;
    output->narrow[1] = b & 0xFF;

    i = 0;
    do {
        row->byte0 = bytes[0];
        i++;
        row->byte1 = bytes[1];
        byte2 = bytes[2];
        bytes += 3;
        row->zero = 0;
        row++;
        row[-1].byte2 = byte2;
    } while (i < 6);
    i = 0;
    do {
        second->byte0 = bytes[0];
        i++;
        second->byte1 = bytes[1];
        byte2 = bytes[2];
        bytes += 3;
        second->zero = 0;
        second++;
        second[-1].byte2 = byte2;
    } while (i < 6);
    output->trailing = *(const u32 *)bytes;
}
