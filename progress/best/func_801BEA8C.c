typedef struct {
    u8 pad00[4];
    s16 finalIndex;
    u8 pad06[2];
    u8 text[];
} ChildSub;

typedef struct {
    u8 pad00[0x120];
    ChildSub sub;
} LinkedText;

typedef struct {
    u8 pad00[0xC];
    LinkedText *child;
    u8 pad10[0x30];
    f64 position;
    u8 pad48[0xD8];
    u8 text[];
} MenuText;

extern MenuText *D_800DB5D0;
extern LinkedText *D_800DB5D4;
extern u16 D_80093790;
extern u32 D_800F1318;
void func_8000CF80(s32, s32, s32, u16, s16);
void func_8000DEA8(u8);
void func_8000BFFC(void);

void func_801BEA8C(void) {
    u8 *out;
    ChildSub *sub;
    s32 limit;
    s32 count = 0;

    out = D_800DB5D0->text;
    D_800DB5D4 = D_800DB5D0->child;
    sub = &D_800DB5D4->sub;
    limit = sub->finalIndex;
    if (limit >= 0) {
        const u8 *cursor = sub->text;
        u8 *destination = out;

        do {
            *destination = *cursor++;
            if (*destination == 0) {
                switch (D_80093790) {
                case 0:
                    *destination = 0x67;
                    break;
                case 1:
                    *destination = 0x68;
                    break;
                case 2:
                    *destination = 0x69;
                    break;
                }
                count++;
                break;
            }
            count++;
            destination++;
        } while (count <= limit);
    }
    out[count] = 0;
    if (limit >= 4 && (D_800F1318 & 4)) {
        func_8000CF80((s32)out, 0xD8, 0x3E, 6, 8);
    } else {
        func_8000CF80((s32)out, 0xD8, 0x3E, 6, 5);
    }
    if (limit < 4) {
        D_800DB5D0->position = (f64)(limit * 16 + 0xD0);
        func_8000DEA8(1);
        func_8000BFFC();
    }
}
