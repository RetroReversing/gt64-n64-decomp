
void func_800489BC(char *, ...);

extern char D_800AA180[];
extern char D_800AA190[];
extern char D_800AA1B4[];
extern char D_800AA1CC[];
extern char D_800AA1E4[];
extern char D_800AA1FC[];
extern char D_800AA214[];
extern char D_800AA22C[];
extern char D_800AA244[];
extern char D_800AA25C[];
extern char D_800AA274[];
extern char D_800AA28C[];
extern char D_800AA2A4[];
extern char D_800AA2C4[];
extern char D_800AA2E8[];
extern char D_800AA300[];
extern char D_800AA324[];

typedef struct Node {
    u8 pad00[4];
    struct Node *prev;
    struct Node *next;
    void *m0C;
    s32 m10;
    u8 pad14[0xE];
    u16 m22;
    u8 pad24[2];
    char m26[0x12];
    f64 m38;
    f64 m40;
    f64 m48;
    f64 m50;
    u8 pad58[4];
    f32 m5C;
    f32 m60;
    f32 m64;
    u8 pad68[0xC];
    s16 m74;
    u16 m76;
    u8 pad78[8];
    u16 m80;
    u8 m82;
    u8 m83;
    u8 m84;
    u8 m85;
} Node;

extern u8 D_800DB418;
extern Node *D_800DB5C0;
extern Node D_800DB5D8;
extern u16 D_800F1414;

void func_80000E18(void) {
    if (D_800DB418 == 0) {
        D_800DB5C0 = &D_800DB5D8;
        D_800DB418 = 2;
    } else if ((D_800F1414 & 0x10) || (D_800F1414 & 0x20)) {
        if (D_800F1414 & 0x10) {
            if (D_800DB5C0->prev != (Node *)0xFFFF) {
                D_800DB5C0 = D_800DB5C0->prev;
                D_800DB418 = 2;
            }
        } else {
            if (D_800DB5C0->next != (Node *)0xFFFF) {
                D_800DB5C0 = D_800DB5C0->next;
                D_800DB418 = 2;
            }
        }
    }
    if (D_800DB418 == 2) {
        func_800489BC(D_800AA180, 0x1B, 0x5B, 0x48, 0x1B, 0x5B, 0x4A);
        func_800489BC(D_800AA190);
        func_800489BC(D_800AA1B4, D_800DB5C0->m26);
        func_800489BC(D_800AA1CC, D_800DB5C0);
        func_800489BC(D_800AA1E4, D_800DB5C0->m10);
        func_800489BC(D_800AA1FC, D_800DB5C0->m22);
        func_800489BC(D_800AA214, D_800DB5C0->m0C);
        func_800489BC(D_800AA22C, D_800DB5C0->m74);
        func_800489BC(D_800AA244, D_800DB5C0->m76);
        func_800489BC(D_800AA25C, D_800DB5C0->m40);
        func_800489BC(D_800AA274, D_800DB5C0->m48);
        func_800489BC(D_800AA28C, D_800DB5C0->m50);
        func_800489BC(D_800AA2A4, (s32)D_800DB5C0->m5C, (s32)D_800DB5C0->m64, (s32)D_800DB5C0->m60);
        func_800489BC(D_800AA2C4);
        func_800489BC(D_800AA2E8, D_800DB5C0->m80);
        func_800489BC(D_800AA300, D_800DB5C0->m82, D_800DB5C0->m83, D_800DB5C0->m84, D_800DB5C0->m85);
        func_800489BC(D_800AA324, D_800DB5C0->m38);
        D_800DB418 = 1;
    }
}
