typedef struct {
    char *text;
    s16 x;
    s16 y;
} LabelItem;

typedef struct {
    u8 pad00[0x74];
    s16 m74;
    u8 pad76[0xAA];
    char name[0x20];
} Owner;

extern u16 D_80093790;
extern struct {
    u8 pad00[0x7B0];
    LabelItem items[1];
} D_80093850;
extern Owner *D_800DB5D0;
extern char D_801CB038[];
extern char D_801CB03C[];
extern char D_801CB040[];

void func_8000CD84(const char *, s32, s32, u16, s16);
void func_8000DEA8(u8);
void func_8000BFFC(void);

void func_801BC528(void) {
    func_8000CD84(D_80093850.items[D_80093790].text, D_80093850.items[D_80093790].x, D_80093850.items[D_80093790].y, 6, 6);
    switch (D_80093790) {
    case 0:
        func_8000CD84(D_801CB038, 0x20, 0xA7, 0, 0);
        break;
    case 1:
        func_8000CD84(D_801CB03C, 0x20, 0xA7, 0, 0);
        break;
    case 2:
        func_8000CD84(D_801CB040, 0x1C, 0xA7, 0, 0);
        break;
    }
    func_8000CD84(D_800DB5D0->name, 0x38, 0xA0, 7, 3);
    if (D_800DB5D0->m74 != -1) {
        func_8000DEA8(1);
        func_8000BFFC();
    }
}
