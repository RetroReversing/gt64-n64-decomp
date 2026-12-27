typedef struct {
    u8 pad00[0x124];
    s16 finalIndex;
    u8 pad126[2];
    u8 text[];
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
    MenuText *owner = D_800DB5D0;
    LinkedText *child;
    s32 limit;
    u8 *out;
    s32 count = 0;

    child = D_800DB5D4 = owner->child;
    limit = child->finalIndex;
    out = owner->text;
    if (limit >= 0) {
        const u8 *cursor = child->text;
        u8 *destination = out;

        do {
            s32 character = *cursor++;
            *destination = character;
            if ((character & 0xFF) == 0) {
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
        func_8000CF80((s32)(u32)out, 0xD8, 0x3E, 6, 8);
    } else {
        func_8000CF80((s32)(u32)out, 0xD8, 0x3E, 6, 5);
    }
    if (limit < 4) {
        D_800DB5D0->position = (f64)(limit * 16 + 0xD0);
        func_8000DEA8(1);
        func_8000BFFC();
    }
}
